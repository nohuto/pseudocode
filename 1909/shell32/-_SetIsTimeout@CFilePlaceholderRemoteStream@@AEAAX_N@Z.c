/*
 * XREFs of ?_SetIsTimeout@CFilePlaceholderRemoteStream@@AEAAX_N@Z @ 0x180478D8C
 * Callers:
 *     ?Read@CFilePlaceholderRemoteStream@@UEAAJPEAXKPEAK@Z @ 0x180478790 (-Read@CFilePlaceholderRemoteStream@@UEAAJPEAXKPEAK@Z.c)
 *     ?WaitOnComplete@CFilePlaceholderRemoteStream@@UEAAJK@Z @ 0x180478C90 (-WaitOnComplete@CFilePlaceholderRemoteStream@@UEAAJK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CFilePlaceholderRemoteStream::_SetIsTimeout(RTL_SRWLOCK *this, char a2)
{
  RTL_SRWLOCK *v2; // rsi

  v2 = this + 26;
  AcquireSRWLockExclusive(this + 26);
  LOBYTE(this[19].Ptr) = a2;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
