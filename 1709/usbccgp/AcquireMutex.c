/*
 * XREFs of AcquireMutex @ 0x1C001FAF0
 * Callers:
 *     ParentSetD0 @ 0x1C0002500 (ParentSetD0.c)
 *     DispatchFdoQueryPower @ 0x1C0002980 (DispatchFdoQueryPower.c)
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x1C0003120 (UnblockWorkBlockedOnPendingParentD0.c)
 *     UnblockAllPendedPdoD0Irps @ 0x1C0003D50 (UnblockAllPendedPdoD0Irps.c)
 *     CancelFdoIdleIrp @ 0x1C0003FF0 (CancelFdoIdleIrp.c)
 *     DispatchPdoSetPower @ 0x1C0004220 (DispatchPdoSetPower.c)
 *     EnableIdleTimer @ 0x1C0006370 (EnableIdleTimer.c)
 *     DisableIdleTimer @ 0x1C00134D8 (DisableIdleTimer.c)
 *     DispatchPdoPnp @ 0x1C001F200 (DispatchPdoPnp.c)
 *     CheckParentIdle @ 0x1C00200A8 (CheckParentIdle.c)
 *     ResumeIdleTimerWorker @ 0x1C0020590 (ResumeIdleTimerWorker.c)
 *     ChangeParentD3ColdStateLocked @ 0x1C002681C (ChangeParentD3ColdStateLocked.c)
 *     D3ColdSupportInterfaceFunctionSetD3ColdSupport @ 0x1C0027210 (D3ColdSupportInterfaceFunctionSetD3ColdSupport.c)
 *     TerminateIdleTimer @ 0x1C0028054 (TerminateIdleTimer.c)
 * Callees:
 *     WPP_RECORDER_SF_dqs @ 0x1C00118B4 (WPP_RECORDER_SF_dqs.c)
 *     WPP_RECORDER_SF_qds @ 0x1C0011A24 (WPP_RECORDER_SF_qds.c)
 */

NTSTATUS __fastcall AcquireMutex(PVOID Object, const char *a2, __int64 a3)
{
  int v6; // edi
  NTSTATUS result; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  int Timeout; // [rsp+20h] [rbp-28h]
  LARGE_INTEGER v13; // [rsp+68h] [rbp+20h] BYREF

  v13.QuadPart = -600000000LL;
  v6 = 0;
  for ( result = KeWaitForSingleObject(Object, Executive, 0, 0, &v13);
        result == 258;
        result = KeWaitForSingleObject(Object, Executive, 0, 0, &v13) )
  {
    DbgPrint(
      "\nUSBCCGP Watchdog: Thread 0x%p has waited %d minutes waiting to acquire %s\n",
      KeGetCurrentThread(),
      ++v6,
      a2);
    WPP_RECORDER_SF_qds(a3, v10, v11, 0x3Cu, Timeout, (char)KeGetCurrentThread(), v6, a2);
  }
  if ( result < 0 )
    return WPP_RECORDER_SF_dqs(a3, v8, v9, 0x3Du, Timeout, result, (char)KeGetCurrentThread(), a2);
  return result;
}
