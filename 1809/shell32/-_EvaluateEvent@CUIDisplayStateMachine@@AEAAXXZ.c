/*
 * XREFs of ?_EvaluateEvent@CUIDisplayStateMachine@@AEAAXXZ @ 0x180480494
 * Callers:
 *     ?_ChangeState@CUICommandStateMachine@@AEAAXW4UI_VISIBLE_STATE@@@Z @ 0x18044BC70 (-_ChangeState@CUICommandStateMachine@@AEAAXW4UI_VISIBLE_STATE@@@Z.c)
 *     ?SetOnTimerEvent@CUIDisplayStateMachine@@QEAAXXZ @ 0x180480354 (-SetOnTimerEvent@CUIDisplayStateMachine@@QEAAXXZ.c)
 *     ?UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QEAAJXZ @ 0x1804803F4 (-UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QEAAJXZ.c)
 * Callees:
 *     ?MillisecondsElapsed@CTimeCounter@@QEAA_KXZ @ 0x180480324 (-MillisecondsElapsed@CTimeCounter@@QEAA_KXZ.c)
 *     ?_ChangeState@CUIDisplayStateMachine@@AEAAXW4UI_VISIBLE_STATE@@@Z @ 0x18048042C (-_ChangeState@CUIDisplayStateMachine@@AEAAXW4UI_VISIBLE_STATE@@@Z.c)
 */

void __fastcall CUIDisplayStateMachine::_EvaluateEvent(CUIDisplayStateMachine *this)
{
  __int64 v2; // rdi
  ULONGLONG v3; // r8
  CTimeCounter *v4; // rcx
  __int64 v5; // [rsp+20h] [rbp-18h]

  v2 = *((int *)&unk_180618650 + 48 * *(int *)this + 3 * *((int *)this + 2) + 2);
  v5 = *(_QWORD *)((char *)&unk_180618650 + 192 * *(int *)this + 12 * *((int *)this + 2));
  if ( (_DWORD)v5 != 14 )
  {
    v3 = 0LL;
    if ( HIDWORD(v5) )
    {
      if ( HIDWORD(v5) == 1 )
      {
        v4 = (CUIDisplayStateMachine *)((char *)this + 40);
      }
      else
      {
        if ( HIDWORD(v5) != 2 )
          goto LABEL_9;
        v4 = (CUIDisplayStateMachine *)((char *)this + 64);
      }
    }
    else
    {
      v4 = (CUIDisplayStateMachine *)((char *)this + 16);
    }
    v3 = CTimeCounter::MillisecondsElapsed(v4);
LABEL_9:
    if ( v3 >= 9 * v2 / 0xAuLL )
      CUIDisplayStateMachine::_ChangeState((__int64)this, v5);
  }
}
