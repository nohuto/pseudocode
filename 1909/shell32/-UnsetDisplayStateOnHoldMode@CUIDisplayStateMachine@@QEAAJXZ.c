/*
 * XREFs of ?UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QEAAJXZ @ 0x180481CD4
 * Callers:
 *     ?OnAnimationTerminated@COperationStatusTile@@UEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x1802D40A0 (-OnAnimationTerminated@COperationStatusTile@@UEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@.c)
 *     ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x1802E5094 (-_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z.c)
 *     ?SetOnTimerEvent@CUIDisplayStateMachine@@QEAAXXZ @ 0x180481C34 (-SetOnTimerEvent@CUIDisplayStateMachine@@QEAAXXZ.c)
 * Callees:
 *     ?_EvaluateEvent@CUIDisplayStateMachine@@AEAAXXZ @ 0x180481D6C (-_EvaluateEvent@CUIDisplayStateMachine@@AEAAXXZ.c)
 */

__int64 __fastcall CUIDisplayStateMachine::UnsetDisplayStateOnHoldMode(CUIDisplayStateMachine *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( *((_BYTE *)this + 96) )
  {
    *((_BYTE *)this + 120) = 0;
    *((_BYTE *)this + 96) = 0;
    CUIDisplayStateMachine::_EvaluateEvent(this);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v1;
}
