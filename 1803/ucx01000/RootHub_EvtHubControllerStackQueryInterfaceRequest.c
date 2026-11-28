/*
 * XREFs of RootHub_EvtHubControllerStackQueryInterfaceRequest @ 0x1C0006590
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001D2D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RootHub_EvtHubControllerStackQueryInterfaceRequest(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int16 v3; // di
  __int64 v5; // rdx
  __int64 v6; // rax
  PWDF_DRIVER_GLOBALS v7; // rcx
  _QWORD *v8; // rax

  v3 = *(_WORD *)(a3 + 2);
  if ( v3 >= 0x3E8u )
  {
    v5 = *(_QWORD *)(a3 + 32);
    *(_QWORD *)(a3 + 16) = guard_check_icall_nop;
    *(_QWORD *)(a3 + 24) = guard_check_icall_nop;
    *(_QWORD *)(a3 + 56) = UsbDevice_Create;
    *(_QWORD *)(a3 + 64) = UsbDevice_Delete;
    *(_QWORD *)(a3 + 72) = UsbDevice_Disconnect;
    *(_QWORD *)(a3 + 80) = UsbDevice_SetPdoInformation;
    *(_QWORD *)(a3 + 200) = UsbDevice_IsDeviceDisconnected;
    *(_QWORD *)(a3 + 240) = UsbDevice_GetLastTransferTimestamp;
    *(_QWORD *)(a3 + 88) = DefaultEndpoint_Create;
    *(_QWORD *)(a3 + 104) = Endpoint_Create;
    *(_QWORD *)(a3 + 112) = Endpoint_Delete;
    *(_QWORD *)(a3 + 120) = Endpoint_ExposedToClient;
    *(_QWORD *)(a3 + 128) = Endpoint_GetUsbdPipeHandle;
    *(_QWORD *)(a3 + 136) = Endpoint_GetMaximumTransferSize;
    *(_QWORD *)(a3 + 96) = Controller_Address0OwnershipRelease;
    *(_QWORD *)(a3 + 152) = Controller_ForwardProgressWorkItemAllocateFromHub;
    *(_QWORD *)(a3 + 160) = Controller_ForwardProgressWorkItemDelete;
    *(_QWORD *)(a3 + 168) = Controller_ForwardProgressWorkItemEnqueue;
    *(_QWORD *)(a3 + 176) = Controller_ForwardProgressWorkItemFlush;
    *(_QWORD *)(a3 + 184) = Endpoint_ClearTTBufferComplete;
    *(_QWORD *)(a3 + 208) = Controller_AreSuperspeedStreamsSupported;
    *(_QWORD *)(a3 + 216) = Controller_StopIdleSynchronous;
    *(_QWORD *)(a3 + 224) = Controller_ResumeIdle;
    *(_QWORD *)(a3 + 232) = &Controller_GetInfo;
    v6 = WdfFunctions_01015;
    *(_QWORD *)(a3 + 8) = a1;
    v7 = WdfDriverGlobals;
    *(_DWORD *)a3 = 65536248;
    v8 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(v6 + 1616))(v7, v5, off_1C00210F0);
    v8[52] = *(_QWORD *)(a3 + 40);
    v8[53] = *(_QWORD *)(a3 + 48);
    v8[54] = *(_QWORD *)(a3 + 192);
  }
  if ( v3 >= 0x7D0u )
  {
    *(_DWORD *)a3 = 131072256;
    *(_QWORD *)(a3 + 248) = Endpoint_SetPriority;
  }
  return 0LL;
}
