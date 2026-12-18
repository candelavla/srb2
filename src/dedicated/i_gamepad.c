// SONIC ROBO BLAST 2
//-----------------------------------------------------------------------------
// Copyright (C) 1998-2000 by DooM Legacy Team.
// Copyright (C) 1999-2022 by Sonic Team Junior.
//
// This program is free software distributed under the
// terms of the GNU General Public License, version 2.
// See the 'LICENSE' file for more details.
//-----------------------------------------------------------------------------
/// \file  i_gamepad.c
/// \brief Gamepads

#include "../i_gamepad.h"

void I_InitGamepads(void)
{
}

INT32 I_NumGamepads(void)
{
	return 0;
}

// Changes a gamepad's device
void I_ChangeGamepad(UINT8 which)
{
	(void)which;
}

// Returns the name of a controller from its index
const char *I_GetGamepadName(INT32 joyindex)
{
	(void)joyindex;
	return NULL;
}

// Toggles a gamepad's digital axis setting
void I_SetGamepadDigital(UINT8 which, boolean enable)
{
	(void)which;
	(void)enable;
}

void I_ShutdownGamepads(void)
{
}

boolean I_RumbleSupported(void)
{
	return false;
}

boolean I_RumbleGamepad(UINT8 which, const haptic_t *effect)
{
	(void)which;
	(void)effect;
	return false;
}

boolean I_SetGamepadLargeMotorFreq(UINT8 which, fixed_t freq)
{
	(void)which;
	(void)freq;
	return false;
}

boolean I_SetGamepadSmallMotorFreq(UINT8 which, fixed_t freq)
{
	(void)which;
	(void)freq;
	return false;
}

void I_SetGamepadRumblePaused(UINT8 which, boolean pause)
{
	(void)which;
	(void)pause;
}

boolean I_GetGamepadRumbleSupported(UINT8 which)
{
	(void)which;
	return false;
}

boolean I_GetGamepadRumblePaused(UINT8 which)
{
	(void)which;
	return false;
}

void I_StopGamepadRumble(UINT8 which)
{
	(void)which;
}

