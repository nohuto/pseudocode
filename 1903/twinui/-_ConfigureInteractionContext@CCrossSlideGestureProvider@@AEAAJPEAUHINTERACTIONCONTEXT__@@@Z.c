/*
 * XREFs of ?_ConfigureInteractionContext@CCrossSlideGestureProvider@@AEAAJPEAUHINTERACTIONCONTEXT__@@@Z @ 0x1802AF4AC
 * Callers:
 *     ?_InitializeInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ @ 0x1802AF980 (-_InitializeInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::_ConfigureInteractionContext(
        CCrossSlideGestureProvider *this,
        HINTERACTIONCONTEXT__ *hInteractionContext)
{
  GESTURE_PROVIDER_DIRECTION determinentDirection; // r8d
  int v5; // edx
  bool v6; // zf
  int nShortThreshold; // r8d
  int v8; // ecx
  int nSpeedBumpThreshold; // edx
  int v10; // eax
  __int64 result; // rax
  int v12; // eax
  float v13; // xmm0_4
  float v14; // xmm1_4
  int v15; // eax
  float v16; // xmm1_4
  int nSpeedBumpEndThreshold; // eax
  float v18; // xmm1_4
  int nLongThreshold; // eax
  INTERACTION_CONTEXT_CONFIGURATION rgInteractionContextConfiguration[2]; // [rsp+20h] [rbp-40h] BYREF
  CROSS_SLIDE_PARAMETER crossSlideParameters[4]; // [rsp+30h] [rbp-30h] BYREF

  rgInteractionContextConfiguration[1] = 0LL;
  rgInteractionContextConfiguration[0] = 0LL;
  determinentDirection = this->_determinentDirection;
  rgInteractionContextConfiguration[0].interactionId = INTERACTION_ID_MANIPULATION;
  rgInteractionContextConfiguration[1].interactionId = INTERACTION_ID_CROSS_SLIDE;
  rgInteractionContextConfiguration[1].enable = INTERACTION_CONFIGURATION_FLAG_MANIPULATION;
  if ( determinentDirection == GPD_Y )
    rgInteractionContextConfiguration[1].enable = INTERACTION_CONFIGURATION_FLAG_DRAG|INTERACTION_CONFIGURATION_FLAG_HOLD_MOUSE;
  v5 = 3;
  v6 = determinentDirection == GPD_Y;
  nShortThreshold = this->_nShortThreshold;
  if ( !v6 )
    v5 = 1;
  if ( nShortThreshold >= 0 )
    rgInteractionContextConfiguration[1].enable = v5 | 4;
  v8 = v5 | 4;
  if ( nShortThreshold < 0 )
    v8 = v5;
  nSpeedBumpThreshold = this->_nSpeedBumpThreshold;
  if ( nSpeedBumpThreshold >= 0 )
    rgInteractionContextConfiguration[1].enable = v8 | 8;
  v10 = v8 | 8;
  if ( nSpeedBumpThreshold < 0 )
    v10 = v8;
  if ( this->_nLongThreshold >= 0 )
    rgInteractionContextConfiguration[1].enable = v10 | 0x10;
  result = SetInteractionConfigurationInteractionContext(hInteractionContext, 2LL, rgInteractionContextConfiguration);
  if ( (int)result >= 0 )
  {
    result = SetPropertyInteractionContext(hInteractionContext, 3LL);
    if ( (int)result >= 0 )
    {
      result = SetPropertyInteractionContext(hInteractionContext, 1LL);
      if ( (int)result >= 0 )
      {
        crossSlideParameters[0].threshold = CROSS_SLIDE_THRESHOLD_SELECT_START;
        v12 = this->_nShortThreshold;
        v13 = FLOAT_3_4028235e38;
        if ( v12 <= 0 )
          v14 = FLOAT_3_4028235e38;
        else
          v14 = (float)v12;
        v15 = this->_nSpeedBumpThreshold;
        crossSlideParameters[0].distance = v14;
        crossSlideParameters[1].threshold = CROSS_SLIDE_THRESHOLD_SPEED_BUMP_START;
        if ( v15 <= 0 )
          v16 = FLOAT_3_4028235e38;
        else
          v16 = (float)v15;
        nSpeedBumpEndThreshold = this->_nSpeedBumpEndThreshold;
        crossSlideParameters[1].distance = v16;
        crossSlideParameters[2].threshold = CROSS_SLIDE_THRESHOLD_SPEED_BUMP_END;
        if ( nSpeedBumpEndThreshold <= 0 )
          v18 = FLOAT_3_4028235e38;
        else
          v18 = (float)nSpeedBumpEndThreshold;
        nLongThreshold = this->_nLongThreshold;
        crossSlideParameters[2].distance = v18;
        crossSlideParameters[3].threshold = CROSS_SLIDE_THRESHOLD_REARRANGE_START;
        if ( nLongThreshold > 0 )
          v13 = (float)nLongThreshold;
        crossSlideParameters[3].distance = v13;
        return SetCrossSlideParametersInteractionContext(hInteractionContext, 4LL, crossSlideParameters);
      }
    }
  }
  return result;
}
