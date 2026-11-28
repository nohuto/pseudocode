/*
 * XREFs of WaitForSignal @ 0x1C00221E0
 * Callers:
 *     ParentSetD0 @ 0x1C0003730 (ParentSetD0.c)
 *     CheckParentIdleWorker @ 0x1C0004490 (CheckParentIdleWorker.c)
 *     CancelFdoIdleIrp @ 0x1C00051B0 (CancelFdoIdleIrp.c)
 *     UsbcGetTopologyAddress @ 0x1C0009340 (UsbcGetTopologyAddress.c)
 *     ParentIdleNotificationCallback @ 0x1C000A2E0 (ParentIdleNotificationCallback.c)
 *     PdoIdleCancelCompleteWorker @ 0x1C000CB90 (PdoIdleCancelCompleteWorker.c)
 *     HandleFdoStop @ 0x1C0011E0C (HandleFdoStop.c)
 *     ReportStartFailData @ 0x1C0012ED0 (ReportStartFailData.c)
 *     ResetDevice @ 0x1C0013018 (ResetDevice.c)
 *     QueryFunctionPdoID @ 0x1C0022310 (QueryFunctionPdoID.c)
 *     ParentQueryForInterface @ 0x1C0023740 (ParentQueryForInterface.c)
 *     CallDriverSync @ 0x1C0023B70 (CallDriverSync.c)
 *     CallNextDriverSync @ 0x1C0027DD0 (CallNextDriverSync.c)
 *     FreeFunctionPDOResources @ 0x1C002A4D4 (FreeFunctionPDOResources.c)
 *     HandleFdoDeviceUsageNotification @ 0x1C002AED4 (HandleFdoDeviceUsageNotification.c)
 * Callees:
 *     WPP_RECORDER_SF_dqs @ 0x1C0013770 (WPP_RECORDER_SF_dqs.c)
 *     WPP_RECORDER_SF_qds @ 0x1C00138E8 (WPP_RECORDER_SF_qds.c)
 */

NTSTATUS __fastcall WaitForSignal(PVOID Object, const char *a2, __int64 a3)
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
      "\nUSBCCGP Watchdog: Thread 0x%p has waited %d minutes for %s to be signalled\n",
      KeGetCurrentThread(),
      ++v6,
      a2);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qds(a3, v11, v12, 0x3Au, Timeout, (char)KeGetCurrentThread(), v6, a2);
    result = KeWaitForSingleObject(Object, Executive, 0, 0, &v14);
  }
  if ( i < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    return WPP_RECORDER_SF_dqs(a3, v8, v9, 0x3Bu, Timeout, i, (char)KeGetCurrentThread(), a2);
  return result;
}
