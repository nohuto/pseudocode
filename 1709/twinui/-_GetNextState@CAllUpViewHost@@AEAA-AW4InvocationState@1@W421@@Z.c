/*
 * XREFs of ?_GetNextState@CAllUpViewHost@@AEAA?AW4InvocationState@1@W421@@Z @ 0x1802EE8B8
 * Callers:
 *     ?DismissAnimationFinished@CAllUpViewHost@@UEAAXPEAUIUnknown@@@Z @ 0x1802EBBD0 (-DismissAnimationFinished@CAllUpViewHost@@UEAAXPEAUIUnknown@@@Z.c)
 *     ?_AnimateHideView@CAllUpViewHost@@AEAAXW4InvocationState@1@PEAUISwitchItem@@@Z @ 0x1802EDC24 (-_AnimateHideView@CAllUpViewHost@@AEAAXW4InvocationState@1@PEAUISwitchItem@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAllUpViewHost::_GetNextState(CAllUpViewHost *this, unsigned int state)
{
  if ( state == 1 )
    return 2LL;
  if ( state == 3 )
    return 4LL;
  return state;
}
