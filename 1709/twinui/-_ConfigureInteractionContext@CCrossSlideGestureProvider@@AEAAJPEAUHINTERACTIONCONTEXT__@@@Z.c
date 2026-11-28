/*
 * XREFs of ?_ConfigureInteractionContext@CCrossSlideGestureProvider@@AEAAJPEAUHINTERACTIONCONTEXT__@@@Z @ 0x1802BE9A8
 * Callers:
 *     ?_InitializeInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ @ 0x1802BEDF0 (-_InitializeInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::_ConfigureInteractionContext(
        CCrossSlideGestureProvider *this,
        HINTERACTIONCONTEXT__ *hInteractionContext)
{
  INTERACTION_CONFIGURATION_FLAGS v4; // eax
  __int64 result; // rax
  int nShortThreshold; // eax
  float v7; // xmm0_4
  float v8; // xmm1_4
  int nSpeedBumpThreshold; // eax
  float v10; // xmm1_4
  int nSpeedBumpEndThreshold; // eax
  float v12; // xmm1_4
  int nLongThreshold; // eax
  INTERACTION_CONTEXT_CONFIGURATION rgInteractionContextConfiguration[2]; // [rsp+20h] [rbp-40h] BYREF
  CROSS_SLIDE_PARAMETER crossSlideParameters[4]; // [rsp+30h] [rbp-30h] BYREF

  rgInteractionContextConfiguration[0].enable = INTERACTION_CONFIGURATION_FLAG_NONE;
  rgInteractionContextConfiguration[1].interactionId = INTERACTION_ID_CROSS_SLIDE;
  v4 = INTERACTION_CONFIGURATION_FLAG_MANIPULATION;
  rgInteractionContextConfiguration[0].interactionId = INTERACTION_ID_MANIPULATION;
  rgInteractionContextConfiguration[1].enable = INTERACTION_CONFIGURATION_FLAG_MANIPULATION;
  if ( this->_determinentDirection == GPD_Y )
  {
    v4 = INTERACTION_CONFIGURATION_FLAG_DRAG|INTERACTION_CONFIGURATION_FLAG_HOLD_MOUSE;
    rgInteractionContextConfiguration[1].enable = INTERACTION_CONFIGURATION_FLAG_DRAG|INTERACTION_CONFIGURATION_FLAG_HOLD_MOUSE;
  }
  if ( this->_nShortThreshold >= 0 )
  {
    v4 |= 4u;
    rgInteractionContextConfiguration[1].enable = v4;
  }
  if ( this->_nSpeedBumpThreshold >= 0 )
  {
    v4 |= 8u;
    rgInteractionContextConfiguration[1].enable = v4;
  }
  if ( this->_nLongThreshold >= 0 )
    rgInteractionContextConfiguration[1].enable = v4 | 0x10;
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
        nShortThreshold = this->_nShortThreshold;
        v7 = FLOAT_3_4028235e38;
        if ( nShortThreshold <= 0 )
          v8 = FLOAT_3_4028235e38;
        else
          v8 = (float)nShortThreshold;
        nSpeedBumpThreshold = this->_nSpeedBumpThreshold;
        crossSlideParameters[0].distance = v8;
        crossSlideParameters[1].threshold = CROSS_SLIDE_THRESHOLD_SPEED_BUMP_START;
        if ( nSpeedBumpThreshold <= 0 )
          v10 = FLOAT_3_4028235e38;
        else
          v10 = (float)nSpeedBumpThreshold;
        nSpeedBumpEndThreshold = this->_nSpeedBumpEndThreshold;
        crossSlideParameters[1].distance = v10;
        crossSlideParameters[2].threshold = CROSS_SLIDE_THRESHOLD_SPEED_BUMP_END;
        if ( nSpeedBumpEndThreshold <= 0 )
          v12 = FLOAT_3_4028235e38;
        else
          v12 = (float)nSpeedBumpEndThreshold;
        nLongThreshold = this->_nLongThreshold;
        crossSlideParameters[2].distance = v12;
        crossSlideParameters[3].threshold = CROSS_SLIDE_THRESHOLD_REARRANGE_START;
        if ( nLongThreshold > 0 )
          v7 = (float)nLongThreshold;
        crossSlideParameters[3].distance = v7;
        return SetCrossSlideParametersInteractionContext(hInteractionContext, 4LL, crossSlideParameters);
      }
    }
  }
  return result;
}
