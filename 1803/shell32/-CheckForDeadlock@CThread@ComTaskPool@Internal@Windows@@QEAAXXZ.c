/*
 * XREFs of ?CheckForDeadlock@CThread@ComTaskPool@Internal@Windows@@QEAAXXZ @ 0x1801B7594
 * Callers:
 *     ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x180009884 (-s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CThread::CheckForDeadlock(_BYTE *pv)
{
  _TP_TIMER *v2; // rcx
  PTP_TIMER ThreadpoolTimer; // rax
  _FILETIME pftDueTime; // [rsp+20h] [rbp-18h] BYREF

  pv[97] = 1;
  v2 = (_TP_TIMER *)*((_QWORD *)pv + 13);
  if ( v2
    || (ThreadpoolTimer = CreateThreadpoolTimer(
                            Windows::Internal::ComTaskPool::CThread::s_CheckForDeadlockTimerCallback,
                            pv,
                            0LL),
        *((_QWORD *)pv + 13) = ThreadpoolTimer,
        (v2 = ThreadpoolTimer) != 0LL) )
  {
    pftDueTime.dwHighDateTime = -1;
    pftDueTime.dwLowDateTime = -5000000;
    SetThreadpoolTimer(v2, &pftDueTime, 0, 0xFAu);
  }
}
