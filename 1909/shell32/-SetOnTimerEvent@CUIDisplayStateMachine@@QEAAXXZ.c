/*
 * XREFs of ?SetOnTimerEvent@CUIDisplayStateMachine@@QEAAXXZ @ 0x180481C34
 * Callers:
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z @ 0x1802E62B8 (-_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z.c)
 * Callees:
 *     ?MillisecondsElapsed@CTimeCounter@@QEAA_KXZ @ 0x180481C04 (-MillisecondsElapsed@CTimeCounter@@QEAA_KXZ.c)
 *     ?UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QEAAJXZ @ 0x180481CD4 (-UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QEAAJXZ.c)
 *     ?_EvaluateEvent@CUIDisplayStateMachine@@AEAAXXZ @ 0x180481D6C (-_EvaluateEvent@CUIDisplayStateMachine@@AEAAXXZ.c)
 *     ?_ExecuteEntryActionsIfNeeded@CUIDisplayStateMachine@@AEAAXXZ @ 0x180481E14 (-_ExecuteEntryActionsIfNeeded@CUIDisplayStateMachine@@AEAAXXZ.c)
 *     ?_ExecuteExitActionsIfNeeded@CUIDisplayStateMachine@@AEAAXXZ @ 0x180481F20 (-_ExecuteExitActionsIfNeeded@CUIDisplayStateMachine@@AEAAXXZ.c)
 */

void __fastcall CUIDisplayStateMachine::SetOnTimerEvent(CUIDisplayStateMachine *this)
{
  ULONGLONG v2; // rbx

  if ( *((_BYTE *)this + 96) )
  {
    v2 = 9LL * *((_QWORD *)this + 16) / 0xAuLL;
    if ( CTimeCounter::MillisecondsElapsed((CUIDisplayStateMachine *)((char *)this + 104)) >= v2 )
      CUIDisplayStateMachine::UnsetDisplayStateOnHoldMode(this);
  }
  if ( *((_BYTE *)this + 97) && !*((_BYTE *)this + 96) )
    CUIDisplayStateMachine::_ExecuteEntryActionsIfNeeded(this);
  CUIDisplayStateMachine::_EvaluateEvent(this);
  if ( *((_BYTE *)this + 98) && !*((_BYTE *)this + 96) )
    CUIDisplayStateMachine::_ExecuteExitActionsIfNeeded(this);
  if ( *((_BYTE *)this + 97) )
  {
    if ( !*((_BYTE *)this + 96) )
      CUIDisplayStateMachine::_ExecuteEntryActionsIfNeeded(this);
  }
}
