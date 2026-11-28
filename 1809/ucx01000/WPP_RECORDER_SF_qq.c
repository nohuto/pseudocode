/*
 * XREFs of WPP_RECORDER_SF_qq @ 0x1C0002B44
 * Callers:
 *     RootHub_AddUsbDeviceContext @ 0x1C0003994 (RootHub_AddUsbDeviceContext.c)
 *     RootHub_AddEndpoint @ 0x1C0003BCC (RootHub_AddEndpoint.c)
 *     RootHub_EvtUSBDInterfaceRequest @ 0x1C0006DD0 (RootHub_EvtUSBDInterfaceRequest.c)
 *     _UcxUsbDeviceCreate @ 0x1C0008A90 (_UcxUsbDeviceCreate.c)
 *     UsbDevice_PrepareForControllerResetCallback @ 0x1C0009240 (UsbDevice_PrepareForControllerResetCallback.c)
 *     UsbDevice_RemoteWakeNotificationRequest @ 0x1C000B018 (UsbDevice_RemoteWakeNotificationRequest.c)
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C000B430 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 *     UsbDevice_EnableForwardProgress @ 0x1C000C1AC (UsbDevice_EnableForwardProgress.c)
 *     Endpoint_ProcessResetNotificationRequest @ 0x1C000E3D0 (Endpoint_ProcessResetNotificationRequest.c)
 *     _UcxControllerCreate @ 0x1C000F420 (_UcxControllerCreate.c)
 *     Controller_EvtAddress0OwnershipIoInternalDeviceControl @ 0x1C00114B0 (Controller_EvtAddress0OwnershipIoInternalDeviceControl.c)
 *     Controller_Address0OwnershipRelease @ 0x1C0011640 (Controller_Address0OwnershipRelease.c)
 *     Xrb_SelectInterfaceWithEndpointOffloadAllocate @ 0x1C001A790 (Xrb_SelectInterfaceWithEndpointOffloadAllocate.c)
 *     Xrb_SelectConfigAllocateAndBuild @ 0x1C001AFB0 (Xrb_SelectConfigAllocateAndBuild.c)
 *     Xrb_SelectInterfaceAllocateAndBuild @ 0x1C001B3F0 (Xrb_SelectInterfaceAllocateAndBuild.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001E8A0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_qq(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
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
      8LL,
      0LL);
  LOWORD(v12) = a4;
  return WppAutoLogTrace(a1, a2, a3, a5, v12, (__int64 *)va);
}
