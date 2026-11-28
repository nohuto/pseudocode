/*
 * XREFs of AcquireMutex @ 0x1C0021D90
 * Callers:
 *     DisableIdleTimer @ 0x1C0002B90 (DisableIdleTimer.c)
 *     DispatchFdoQueryPower @ 0x1C0003420 (DispatchFdoQueryPower.c)
 *     ParentSetD0 @ 0x1C0003760 (ParentSetD0.c)
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x1C0003E70 (UnblockWorkBlockedOnPendingParentD0.c)
 *     UnblockAllPendedPdoD0Irps @ 0x1C0004F30 (UnblockAllPendedPdoD0Irps.c)
 *     CancelFdoIdleIrp @ 0x1C00051F0 (CancelFdoIdleIrp.c)
 *     DispatchPdoSetPower @ 0x1C0005620 (DispatchPdoSetPower.c)
 *     EnableIdleTimer @ 0x1C00078A0 (EnableIdleTimer.c)
 *     DispatchPdoPnp @ 0x1C00211E0 (DispatchPdoPnp.c)
 *     CheckParentIdle @ 0x1C002459C (CheckParentIdle.c)
 *     ResumeIdleTimerWorker @ 0x1C0028AA0 (ResumeIdleTimerWorker.c)
 *     ChangeParentD3ColdStateLocked @ 0x1C0029718 (ChangeParentD3ColdStateLocked.c)
 *     D3ColdSupportInterfaceFunctionSetD3ColdSupport @ 0x1C002A2E0 (D3ColdSupportInterfaceFunctionSetD3ColdSupport.c)
 *     TerminateIdleTimer @ 0x1C002B300 (TerminateIdleTimer.c)
 * Callees:
 *     WPP_RECORDER_SF_dqs @ 0x1C00136BC (WPP_RECORDER_SF_dqs.c)
 *     WPP_RECORDER_SF_qds @ 0x1C0013834 (WPP_RECORDER_SF_qds.c)
 */

NTSTATUS __fastcall AcquireMutex(PVOID Object, const char *a2, __int64 a3)
{
  int v6; // ebx
  NTSTATUS result; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  int i; // r10d
  __int64 v11; // rdx
  __int64 v12; // r8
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
      WPP_RECORDER_SF_qds(a3, v11, v12, 0x3Cu, Timeout, (char)KeGetCurrentThread(), v6, a2);
    result = KeWaitForSingleObject(Object, Executive, 0, 0, &v14);
  }
  if ( i < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    return WPP_RECORDER_SF_dqs(a3, v8, v9, 0x3Du, Timeout, i, (char)KeGetCurrentThread(), a2);
  return result;
}
