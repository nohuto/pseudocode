/*
 * XREFs of AcquireMutex @ 0x1C0006110
 * Callers:
 *     DisableIdleTimer @ 0x1C0002B20 (DisableIdleTimer.c)
 *     DispatchFdoQueryPower @ 0x1C00033B0 (DispatchFdoQueryPower.c)
 *     ParentSetD0 @ 0x1C00036F0 (ParentSetD0.c)
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x1C0003DF0 (UnblockWorkBlockedOnPendingParentD0.c)
 *     UnblockAllPendedPdoD0Irps @ 0x1C0004EB0 (UnblockAllPendedPdoD0Irps.c)
 *     CancelFdoIdleIrp @ 0x1C0005170 (CancelFdoIdleIrp.c)
 *     DispatchPdoSetPower @ 0x1C00055A0 (DispatchPdoSetPower.c)
 *     EnableIdleTimer @ 0x1C0007900 (EnableIdleTimer.c)
 *     DispatchPdoPnp @ 0x1C0022710 (DispatchPdoPnp.c)
 *     PauseIdleTimer @ 0x1C0022F00 (PauseIdleTimer.c)
 *     CheckParentIdle @ 0x1C00259F8 (CheckParentIdle.c)
 *     ResumeIdleTimerWorker @ 0x1C0029F10 (ResumeIdleTimerWorker.c)
 *     ChangeParentD3ColdStateLocked @ 0x1C002AA18 (ChangeParentD3ColdStateLocked.c)
 *     D3ColdSupportInterfaceFunctionSetD3ColdSupport @ 0x1C002B5B0 (D3ColdSupportInterfaceFunctionSetD3ColdSupport.c)
 *     TerminateIdleTimer @ 0x1C002C5E0 (TerminateIdleTimer.c)
 * Callees:
 *     WPP_RECORDER_SF_dqs @ 0x1C0014158 (WPP_RECORDER_SF_dqs.c)
 *     WPP_RECORDER_SF_qds @ 0x1C00142D0 (WPP_RECORDER_SF_qds.c)
 */

NTSTATUS __fastcall AcquireMutex(PVOID Object, const char *a2, int a3)
{
  int v6; // ebx
  NTSTATUS result; // eax
  int v8; // edx
  int v9; // r8d
  int i; // r10d
  int v11; // edx
  int v12; // r8d
  int Timeout; // [rsp+20h] [rbp-38h]
  LARGE_INTEGER v14; // [rsp+78h] [rbp+20h] BYREF

  v14.QuadPart = -600000000LL;
  v6 = 0;
  result = KeWaitForSingleObject(Object, Executive, 0, 0, &v14);
  for ( i = result; result == 258; i = result )
  {
    DbgPrint(
      "\nUSBCCGP Watchdog: Thread 0x%p has waited %d minutes waiting to acquire %s\n",
      KeGetCurrentThread(),
      ++v6,
      a2);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qds(a3, v11, v12, 60, Timeout, (char)KeGetCurrentThread(), v6, (__int64)a2);
    result = KeWaitForSingleObject(Object, Executive, 0, 0, &v14);
  }
  if ( i < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    return WPP_RECORDER_SF_dqs(a3, v8, v9, 61, Timeout, i, (char)KeGetCurrentThread(), (__int64)a2);
  return result;
}
