/*
 * XREFs of WPP_RECORDER_SF_qd @ 0x1C0006580
 * Callers:
 *     DispatchPdoInternalDeviceControl @ 0x1C00017F0 (DispatchPdoInternalDeviceControl.c)
 *     DispatchPdoUrb @ 0x1C0001B10 (DispatchPdoUrb.c)
 *     CheckParentIdleWorker @ 0x1C00044D0 (CheckParentIdleWorker.c)
 *     DispatchPdoSetPower @ 0x1C0005620 (DispatchPdoSetPower.c)
 *     DispatchPdoSetPower_SetParentD0Completion @ 0x1C0006A70 (DispatchPdoSetPower_SetParentD0Completion.c)
 *     CompleteAllFunctionIdleIrps @ 0x1C0007B60 (CompleteAllFunctionIdleIrps.c)
 *     ParentIdleNotificationRequestComplete @ 0x1C0009FB0 (ParentIdleNotificationRequestComplete.c)
 *     ParentIdleNotificationCallback @ 0x1C000A320 (ParentIdleNotificationCallback.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x1C000ACA0 (DispatchPdoUrbSelectConfiguration.c)
 *     CompleteFunctionIdleIrp @ 0x1C000D018 (CompleteFunctionIdleIrp.c)
 *     DispatchFdoDeviceControl @ 0x1C0010754 (DispatchFdoDeviceControl.c)
 *     DispatchFdoInternalDeviceControl @ 0x1C001085C (DispatchFdoInternalDeviceControl.c)
 *     CompletionPdoSelectInterface @ 0x1C0011470 (CompletionPdoSelectInterface.c)
 *     D3ColdSupportInterfaceFunctionGetLastTransitionStatus @ 0x1C00116C0 (D3ColdSupportInterfaceFunctionGetLastTransitionStatus.c)
 *     SendSelectInterfaceUrb @ 0x1C0011FE0 (SendSelectInterfaceUrb.c)
 *     GetMediaSerialNumber @ 0x1C001288C (GetMediaSerialNumber.c)
 *     CompletionFdoWaitWake @ 0x1C00141A0 (CompletionFdoWaitWake.c)
 *     CompletionForSuspendControlRequest @ 0x1C0014290 (CompletionForSuspendControlRequest.c)
 *     SyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C001521C (SyncSendSetFeatureControlRequestForFunctionSuspend.c)
 *     SubmitParentIdleIrp @ 0x1C0015640 (SubmitParentIdleIrp.c)
 *     PauseIdleTimer @ 0x1C0021A10 (PauseIdleTimer.c)
 *     GetIdleTimeoutPeriodFromRegistry @ 0x1C0024F40 (GetIdleTimeoutPeriodFromRegistry.c)
 *     CreateStaticFunctionPDOs @ 0x1C0025030 (CreateStaticFunctionPDOs.c)
 *     InstallExtPropDesc @ 0x1C0025940 (InstallExtPropDesc.c)
 *     GetDeviceText @ 0x1C0027400 (GetDeviceText.c)
 *     AllocateDeviceIFRLog @ 0x1C00286B0 (AllocateDeviceIFRLog.c)
 *     ResumeIdleTimerWorker @ 0x1C0028AA0 (ResumeIdleTimerWorker.c)
 *     FreeFunctionPDOResources @ 0x1C002A350 (FreeFunctionPDOResources.c)
 *     IsFunctionRemoteWakeCapable @ 0x1C002A828 (IsFunctionRemoteWakeCapable.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F070 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_qd(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
{
  unsigned __int64 v9; // rdi
  unsigned __int16 v10; // r8
  int v11; // eax
  char *v13; // rcx
  int v14; // [rsp+20h] [rbp-38h]
  __int64 v15; // [rsp+88h] [rbp+30h] BYREF
  va_list va; // [rsp+88h] [rbp+30h]
  va_list va1; // [rsp+90h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v15 = va_arg(va1, _QWORD);
  v9 = (unsigned __int64)a3 >> 16;
  v10 = a3 - 1;
  v11 = *((_DWORD *)&WPP_GLOBAL_Control->Timer + 20 * v9 + (v10 >> 5) + 1);
  if ( _bittest(&v11, v10 & 0x1F) )
  {
    v13 = (char *)WPP_GLOBAL_Control + 80 * v9;
    if ( (unsigned __int8)v13[41] >= a2 )
      ((void (__fastcall *)(_QWORD, __int64, __int64, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))WPP_MAIN_CB.Queue.Wcb.CurrentIrp)(
        *((_QWORD *)v13 + 3),
        43LL,
        a5,
        a4,
        (__int64 *)va,
        8LL,
        va1,
        4LL,
        0LL);
  }
  LOWORD(v14) = a4;
  return WppAutoLogTrace(a1, a2, a3, a5, v14, (__int64 *)va, 8LL, va1, 4LL, 0LL);
}
