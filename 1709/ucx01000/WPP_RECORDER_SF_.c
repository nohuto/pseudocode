/*
 * XREFs of WPP_RECORDER_SF_ @ 0x1C000129C
 * Callers:
 *     DriverEntry @ 0x1C0001890 (DriverEntry.c)
 *     Ucx_ClassInitialize @ 0x1C0001F40 (Ucx_ClassInitialize.c)
 *     Ucx_ClassDeinitialize @ 0x1C0001F80 (Ucx_ClassDeinitialize.c)
 *     Ucx_ClassBindClient @ 0x1C0002070 (Ucx_ClassBindClient.c)
 *     Ucx_ClassUnbindClient @ 0x1C0002190 (Ucx_ClassUnbindClient.c)
 *     RootHub_StaticPdoSetup @ 0x1C0002D7C (RootHub_StaticPdoSetup.c)
 *     RootHub_PortChanged @ 0x1C00044C0 (RootHub_PortChanged.c)
 *     RootHub_EvtInterruptTxHandler @ 0x1C00048F0 (RootHub_EvtInterruptTxHandler.c)
 *     RootHub_Pdo_GetLocationString @ 0x1C0006700 (RootHub_Pdo_GetLocationString.c)
 *     UsbDevice_Create @ 0x1C0007C40 (UsbDevice_Create.c)
 *     UsbDevice_RegisterCompositeDevice @ 0x1C000A4EC (UsbDevice_RegisterCompositeDevice.c)
 *     UsbDevice_UnregisterCompositeDevice @ 0x1C000A7F4 (UsbDevice_UnregisterCompositeDevice.c)
 *     Endpoint_StaticStreamsEnableUrb @ 0x1C000D3B8 (Endpoint_StaticStreamsEnableUrb.c)
 *     Endpoint_StaticStreamsDisableUrb @ 0x1C000D804 (Endpoint_StaticStreamsDisableUrb.c)
 *     _UcxControllerCreate @ 0x1C000E5B0 (_UcxControllerCreate.c)
 *     _UcxControllerSetIdStrings @ 0x1C000F7E0 (_UcxControllerSetIdStrings.c)
 *     Controller_SetIdStrings @ 0x1C000F880 (Controller_SetIdStrings.c)
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C000FDD0 (Controller_EvtDefaultIoInternalDeviceControl.c)
 *     Controller_AreSuperspeedStreamsSupported @ 0x1C00107B0 (Controller_AreSuperspeedStreamsSupported.c)
 *     Controller_QueryClearTtBufferOnAsyncTransferCancel @ 0x1C00108C4 (Controller_QueryClearTtBufferOnAsyncTransferCancel.c)
 *     Controller_QueryUsbCapability @ 0x1C00109E0 (Controller_QueryUsbCapability.c)
 *     Controller_GetDumpData @ 0x1C0011044 (Controller_GetDumpData.c)
 *     Controller_ForwardProgressWorkItemAllocate @ 0x1C00114A8 (Controller_ForwardProgressWorkItemAllocate.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_GetStatus @ 0x1C00145C0 (UrbHandler_USBPORTStyle_Legacy_SCT_GetStatus.c)
 *     Usbd_BusQueryBusInformation @ 0x1C0016C50 (Usbd_BusQueryBusInformation.c)
 *     Usbd_BusQueryBusTime @ 0x1C0016EE0 (Usbd_BusQueryBusTime.c)
 *     Usbd_BusQueryBusTimeEx @ 0x1C0016F70 (Usbd_BusQueryBusTimeEx.c)
 *     _UcxStaticStreamsSetStreamInfo @ 0x1C00172C0 (_UcxStaticStreamsSetStreamInfo.c)
 *     Xrb_SelectConfigAllocateAndBuild @ 0x1C00199C0 (Xrb_SelectConfigAllocateAndBuild.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001CEE0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_RECORDER_SF_(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5)
{
  unsigned __int64 v8; // rdi
  int v10; // eax
  int v12; // [rsp+20h] [rbp-28h]

  v8 = (unsigned __int64)a3 >> 16;
  v10 = *((_DWORD *)&WPP_GLOBAL_Control->Timer + 20 * v8 + (((a3 - 1) >> 5) & 0x7FF) + 1);
  if ( _bittest(&v10, ((_BYTE)a3 - 1) & 0x1F) && *((_BYTE *)&WPP_GLOBAL_Control->Timer + 80 * v8 + 1) >= a2 )
    ((void (__fastcall *)(_QWORD, __int64, __int64, _QWORD, _QWORD))pfnWppTraceMessage)(
      *((_QWORD *)&WPP_GLOBAL_Control->AttachedDevice + 10 * v8),
      43LL,
      a5,
      a4,
      0LL);
  LOWORD(v12) = a4;
  return WppAutoLogTrace(a1, a2, a3, a5, v12, 0LL);
}
