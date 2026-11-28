/*
 * XREFs of WPP_RECORDER_SF_qq @ 0x1C00064A0
 * Callers:
 *     DispatchPdoUrb @ 0x1C0001B00 (DispatchPdoUrb.c)
 *     DispatchFdoSetPower @ 0x1C0004830 (DispatchFdoSetPower.c)
 *     DispatchPdoSetPower @ 0x1C00055A0 (DispatchPdoSetPower.c)
 *     DispatchPdoSetPower_SetParentD0Completion @ 0x1C0006B20 (DispatchPdoSetPower_SetParentD0Completion.c)
 *     ParentIdleNotificationCallback @ 0x1C000A350 (ParentIdleNotificationCallback.c)
 *     PdoIdleCancelComplete @ 0x1C000C2C0 (PdoIdleCancelComplete.c)
 *     AllocateWorker @ 0x1C000C3F0 (AllocateWorker.c)
 *     DispatchPdoIdleNotificationRequest @ 0x1C000C6B0 (DispatchPdoIdleNotificationRequest.c)
 *     LockSyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C000F8D0 (LockSyncSendSetFeatureControlRequestForFunctionSuspend.c)
 *     CancelRemoteWakeNotificationIrp @ 0x1C0014698 (CancelRemoteWakeNotificationIrp.c)
 *     CompletionForSuspendControlRequest @ 0x1C0014D40 (CompletionForSuspendControlRequest.c)
 *     CompletionRemoteWakeNotication @ 0x1C0014F50 (CompletionRemoteWakeNotication.c)
 *     DispatchFdoWaitWake @ 0x1C0015080 (DispatchFdoWaitWake.c)
 *     DispatchPdoWaitWake @ 0x1C00151CC (DispatchPdoWaitWake.c)
 *     PrepareRemoteWakeNotificationIrp @ 0x1C0015698 (PrepareRemoteWakeNotificationIrp.c)
 *     ProcessWakeNotificationWorker @ 0x1C0015810 (ProcessWakeNotificationWorker.c)
 *     SendSetFeatureControlRequestForFunctionSuspend @ 0x1C0015A50 (SendSetFeatureControlRequestForFunctionSuspend.c)
 *     SyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C0015CCC (SyncSendSetFeatureControlRequestForFunctionSuspend.c)
 *     WaitWakeCancelComplete @ 0x1C0016370 (WaitWakeCancelComplete.c)
 *     FdoRemoveDevice @ 0x1C002BF78 (FdoRemoveDevice.c)
 *     PdoInvokeIdleCallbackWorker @ 0x1C002C500 (PdoInvokeIdleCallbackWorker.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000FBD0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_qq(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
{
  unsigned __int64 v7; // rdi
  unsigned int v9; // esi
  int v10; // eax
  char *v12; // rcx
  int v13; // [rsp+20h] [rbp-38h]
  __int64 v14; // [rsp+88h] [rbp+30h] BYREF
  va_list va; // [rsp+88h] [rbp+30h]
  va_list va1; // [rsp+90h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v14 = va_arg(va1, _QWORD);
  v7 = (unsigned __int64)a3 >> 16;
  v9 = a2;
  v10 = *((_DWORD *)&WPP_GLOBAL_Control->Timer + 20 * v7 + (((a3 - 1) >> 5) & 0x7FF) + 1);
  if ( _bittest(&v10, ((_BYTE)a3 - 1) & 0x1F) )
  {
    v12 = (char *)WPP_GLOBAL_Control + 80 * v7;
    if ( (unsigned __int8)v12[41] >= a2 )
      ((void (__fastcall *)(_QWORD, __int64, __int64, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))WPP_MAIN_CB.SecurityDescriptor)(
        *((_QWORD *)v12 + 3),
        43LL,
        a5,
        a4,
        (__int64 *)va,
        8LL,
        va1,
        8LL,
        0LL);
  }
  LOWORD(v13) = a4;
  return WppAutoLogTrace(a1, v9, a3, a5, v13, (__int64 *)va, 8LL, va1, 8LL, 0LL);
}
