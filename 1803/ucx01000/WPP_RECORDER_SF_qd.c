/*
 * XREFs of WPP_RECORDER_SF_qd @ 0x1C0002958
 * Callers:
 *     RootHub_StaticPdoSetup @ 0x1C0002D6C (RootHub_StaticPdoSetup.c)
 *     RootHub_EvtInterruptTxHandler @ 0x1C00048E0 (RootHub_EvtInterruptTxHandler.c)
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1C00055C0 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 *     RootHub_Pdo_EvtPrepareHardware @ 0x1C0005E00 (RootHub_Pdo_EvtPrepareHardware.c)
 *     _UcxUsbDeviceCreate @ 0x1C00086E0 (_UcxUsbDeviceCreate.c)
 *     UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet @ 0x1C0009100 (UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet.c)
 *     UsbDevice_EndpointsConfigureCompleteFromHcd @ 0x1C0009CEC (UsbDevice_EndpointsConfigureCompleteFromHcd.c)
 *     UsbDevice_DefaultEndpointEnableCompleteFromHcd @ 0x1C0009E38 (UsbDevice_DefaultEndpointEnableCompleteFromHcd.c)
 *     UsbDevice_ResetCompleteFromHcd @ 0x1C0009F70 (UsbDevice_ResetCompleteFromHcd.c)
 *     UsbDevice_EnableForwardProgress @ 0x1C000BB6C (UsbDevice_EnableForwardProgress.c)
 *     _UcxEndpointCreate @ 0x1C000C910 (_UcxEndpointCreate.c)
 *     _UcxControllerCreate @ 0x1C000E5A0 (_UcxControllerCreate.c)
 *     Controller_AreSuperspeedStreamsSupported @ 0x1C00107D0 (Controller_AreSuperspeedStreamsSupported.c)
 *     Controller_GetDumpData @ 0x1C0011060 (Controller_GetDumpData.c)
 *     Controller_EnableForwardProgress @ 0x1C0011118 (Controller_EnableForwardProgress.c)
 *     Xrb_Allocate @ 0x1C0019270 (Xrb_Allocate.c)
 *     Xrb_IsochAllocateInternal @ 0x1C0019564 (Xrb_IsochAllocateInternal.c)
 *     Xrb_SelectInterfaceWithEndpointOffloadAllocate @ 0x1C00197D0 (Xrb_SelectInterfaceWithEndpointOffloadAllocate.c)
 *     Xrb_SelectConfigAllocateAndBuild @ 0x1C0019D60 (Xrb_SelectConfigAllocateAndBuild.c)
 *     Xrb_SelectInterfaceAllocateAndBuild @ 0x1C001A1A0 (Xrb_SelectInterfaceAllocateAndBuild.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001D2D0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_qd(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
{
  unsigned __int64 v8; // rdi
  int v10; // eax
  int v12; // [rsp+20h] [rbp-48h]
  __int64 v13; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  va_list va1; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v13 = va_arg(va1, _QWORD);
  v8 = (unsigned __int64)a3 >> 16;
  v10 = *((_DWORD *)&WPP_GLOBAL_Control->Timer + 20 * v8 + (((a3 - 1) >> 5) & 0x7FF) + 1);
  if ( _bittest(&v10, ((_BYTE)a3 - 1) & 0x1F) && *((_BYTE *)&WPP_GLOBAL_Control->Timer + 80 * v8 + 1) >= a2 )
    ((void (__fastcall *)(_QWORD, __int64, __int64, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      *((_QWORD *)&WPP_GLOBAL_Control->AttachedDevice + 10 * v8),
      43LL,
      a5,
      a4,
      (__int64 *)va,
      8LL,
      va1,
      4LL,
      0LL);
  LOWORD(v12) = a4;
  return WppAutoLogTrace(a1, a2, a3, a5, v12, (__int64 *)va);
}
