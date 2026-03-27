// Copyright Epic Games, Inc. All Rights Reserved.

#include "CPPProjectSkeletonsSGameMode.h"
#include "CPPProjectSkeletonsSCharacter.h"
#include "UObject/ConstructorHelpers.h"

ACPPProjectSkeletonsSGameMode::ACPPProjectSkeletonsSGameMode()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPerson/Blueprints/BP_ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}
