/*
 * XREFs of PdcCreateWatchdogAroundClientCall @ 0x1801EC864
 * Callers:
 *     Pdcv2ActivationClientActivate @ 0x1801EA7CC (Pdcv2ActivationClientActivate.c)
 *     Pdcv2ActivationClientDeactivate @ 0x1801EAB08 (Pdcv2ActivationClientDeactivate.c)
 *     Pdcv2ActivationClientRegister @ 0x1801EACB4 (Pdcv2ActivationClientRegister.c)
 *     Pdcv2ActivationClientUnregister @ 0x1801EAE8C (Pdcv2ActivationClientUnregister.c)
 *     Pdcv2pActivationClientCallback @ 0x1801EAFF0 (Pdcv2pActivationClientCallback.c)
 * Callees:
 *     memset_0 @ 0x18000C78E (memset_0.c)
 */

__int64 __fastcall PdcCreateWatchdogAroundClientCall(_TP_TIMER **pv, __int64 a2, int a3, _TP_TIMER *a4)
{
  unsigned int v4; // ebx
  DWORD CurrentThreadId; // eax
  _TP_TIMER *ThreadpoolTimer; // rax
  _FILETIME pftDueTime; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  if ( ClientCallWatchdogEnabled )
  {
    memset_0(pv, 0, 0x28uLL);
    *((_DWORD *)pv + 3) = a3;
    *((_DWORD *)pv + 6) = GetCurrentProcessId();
    CurrentThreadId = GetCurrentThreadId();
    pv[2] = a4;
    *((_DWORD *)pv + 7) = CurrentThreadId;
    *((_DWORD *)pv + 8) = 1200000;
    ThreadpoolTimer = CreateThreadpoolTimer(PdcpFireClientCallWatchdog, pv, 0LL);
    *pv = ThreadpoolTimer;
    if ( ThreadpoolTimer )
    {
      pftDueTime.dwHighDateTime = -3;
      pftDueTime.dwLowDateTime = 884901888;
      SetThreadpoolTimer(ThreadpoolTimer, &pftDueTime, 0, 0x3E8u);
    }
    else
    {
      return GetLastError();
    }
  }
  return v4;
}
