/*
 * XREFs of WPP_RECORDER_SF_qd @ 0x1C00054E0
 * Callers:
 *     DispatchPdoInternalDeviceControl @ 0x1C0001730 (DispatchPdoInternalDeviceControl.c)
 *     DispatchPdoUrb @ 0x1C0001820 (DispatchPdoUrb.c)
 *     CheckParentIdleWorker @ 0x1C00035C0 (CheckParentIdleWorker.c)
 *     DispatchPdoSetPower @ 0x1C0004220 (DispatchPdoSetPower.c)
 *     DispatchPdoSetPower_SetParentD0Completion @ 0x1C00058A0 (DispatchPdoSetPower_SetParentD0Completion.c)
 *     ParentIdleNotificationRequestComplete @ 0x1C0006650 (ParentIdleNotificationRequestComplete.c)
 *     ParentIdleNotificationCallback @ 0x1C00069A0 (ParentIdleNotificationCallback.c)
 *     CompleteAllFunctionIdleIrps @ 0x1C0008BA0 (CompleteAllFunctionIdleIrps.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x1C00098C0 (DispatchPdoUrbSelectConfiguration.c)
 *     CompleteFunctionIdleIrp @ 0x1C000AC10 (CompleteFunctionIdleIrp.c)
 *     DispatchFdoDeviceControl @ 0x1C000EBD0 (DispatchFdoDeviceControl.c)
 *     DispatchFdoInternalDeviceControl @ 0x1C000ECB4 (DispatchFdoInternalDeviceControl.c)
 *     CompletionPdoSelectInterface @ 0x1C000F7C0 (CompletionPdoSelectInterface.c)
 *     D3ColdSupportInterfaceFunctionGetLastTransitionStatus @ 0x1C000F9D0 (D3ColdSupportInterfaceFunctionGetLastTransitionStatus.c)
 *     SendSelectInterfaceUrb @ 0x1C00102C0 (SendSelectInterfaceUrb.c)
 *     GetMediaSerialNumber @ 0x1C0010AE4 (GetMediaSerialNumber.c)
 *     CompletionFdoWaitWake @ 0x1C0012350 (CompletionFdoWaitWake.c)
 *     CompletionForSuspendControlRequest @ 0x1C0012420 (CompletionForSuspendControlRequest.c)
 *     SyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C0013108 (SyncSendSetFeatureControlRequestForFunctionSuspend.c)
 *     SubmitParentIdleIrp @ 0x1C00136A4 (SubmitParentIdleIrp.c)
 *     PauseIdleTimer @ 0x1C001F930 (PauseIdleTimer.c)
 *     ResumeIdleTimerWorker @ 0x1C0020590 (ResumeIdleTimerWorker.c)
 *     InstallExtPropDesc @ 0x1C0020820 (InstallExtPropDesc.c)
 *     GetIdleTimeoutPeriodFromRegistry @ 0x1C0020DC4 (GetIdleTimeoutPeriodFromRegistry.c)
 *     CreateStaticFunctionPDOs @ 0x1C0020E80 (CreateStaticFunctionPDOs.c)
 *     GetDeviceText @ 0x1C0022510 (GetDeviceText.c)
 *     AllocateDeviceIFRLog @ 0x1C0023774 (AllocateDeviceIFRLog.c)
 *     FreeFunctionPDOResources @ 0x1C002727C (FreeFunctionPDOResources.c)
 *     IsFunctionRemoteWakeCapable @ 0x1C00276EC (IsFunctionRemoteWakeCapable.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C1E0 (_guard_dispatch_icall_nop.c)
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
