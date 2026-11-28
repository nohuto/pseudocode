/*
 * XREFs of memset @ 0x1C0020800
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C00010C0 (McGenControlCallbackV2.c)
 *     DriverEntry @ 0x1C000189C (DriverEntry.c)
 *     RootHub_StaticPdoSetup @ 0x1C0002F9C (RootHub_StaticPdoSetup.c)
 *     RootHub_AddUsbDeviceContext @ 0x1C0003D00 (RootHub_AddUsbDeviceContext.c)
 *     RootHub_AddEndpoint @ 0x1C0003F5C (RootHub_AddEndpoint.c)
 *     _UcxRootHubCreate @ 0x1C00044E0 (_UcxRootHubCreate.c)
 *     RootHub_EvtInterruptTxHandler @ 0x1C0004F70 (RootHub_EvtInterruptTxHandler.c)
 *     RootHub_EvtControlTxHandler @ 0x1C0005330 (RootHub_EvtControlTxHandler.c)
 *     RootHub_Pdo_EvtPrepareHardware @ 0x1C00066A0 (RootHub_Pdo_EvtPrepareHardware.c)
 *     RootHub_EvtHubParentQueryInterfaceRequest @ 0x1C0006D80 (RootHub_EvtHubParentQueryInterfaceRequest.c)
 *     RootHub_Pdo_QueryInterfaceAdd @ 0x1C00071B0 (RootHub_Pdo_QueryInterfaceAdd.c)
 *     RootHub_EvtUSBDInterfaceRequest @ 0x1C0007550 (RootHub_EvtUSBDInterfaceRequest.c)
 *     UsbDevice_Create @ 0x1C00087F0 (UsbDevice_Create.c)
 *     _UcxUsbDeviceInitSetEventCallbacks @ 0x1C00092A0 (_UcxUsbDeviceInitSetEventCallbacks.c)
 *     UsbDevice_ResetFromHub @ 0x1C000A77C (UsbDevice_ResetFromHub.c)
 *     UsbDevice_EndpointsConfigureFromHub @ 0x1C000A944 (UsbDevice_EndpointsConfigureFromHub.c)
 *     UsbDevice_DisableFromHub @ 0x1C000B0FC (UsbDevice_DisableFromHub.c)
 *     UsbDevice_RegisterCompositeDevice @ 0x1C000B65C (UsbDevice_RegisterCompositeDevice.c)
 *     UsbDevice_EvtRemoteWakeRequestCancel @ 0x1C000BB00 (UsbDevice_EvtRemoteWakeRequestCancel.c)
 *     UsbDevice_EvtTreePurgeIoInternalDeviceControl @ 0x1C000BE90 (UsbDevice_EvtTreePurgeIoInternalDeviceControl.c)
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C000C0C0 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 *     UsbDevice_EvtFailMgmtIoInternalDeviceControl @ 0x1C000CB90 (UsbDevice_EvtFailMgmtIoInternalDeviceControl.c)
 *     DefaultEndpoint_Create @ 0x1C000D4F0 (DefaultEndpoint_Create.c)
 *     Endpoint_Create @ 0x1C000D6F0 (Endpoint_Create.c)
 *     _UcxEndpointCreate @ 0x1C000DDA0 (_UcxEndpointCreate.c)
 *     Endpoint_ProcessResetNotificationRequest @ 0x1C000F320 (Endpoint_ProcessResetNotificationRequest.c)
 *     UcxControllerGetDeviceCapabilities @ 0x1C0010224 (UcxControllerGetDeviceCapabilities.c)
 *     _UcxControllerCreate @ 0x1C0010410 (_UcxControllerCreate.c)
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C0011FD0 (Controller_EvtDefaultIoInternalDeviceControl.c)
 *     Controller_EvtAddress0OwnershipIoInternalDeviceControl @ 0x1C00127B0 (Controller_EvtAddress0OwnershipIoInternalDeviceControl.c)
 *     Controller_EnableForwardProgress @ 0x1C0013610 (Controller_EnableForwardProgress.c)
 *     Controller_ForwardProgressWorkItemAllocate @ 0x1C0013A58 (Controller_ForwardProgressWorkItemAllocate.c)
 *     Controller_GetInfo @ 0x1C00141F0 (Controller_GetInfo.c)
 *     Controller_NotifyOnTransportCharacteristicsChange @ 0x1C00146C0 (Controller_NotifyOnTransportCharacteristicsChange.c)
 *     Controller_RegisterTransportCharacteristicsChangeNotification @ 0x1C0014A18 (Controller_RegisterTransportCharacteristicsChangeNotification.c)
 *     Controller_UnregisterTransportCharacteristicsChangeNotification @ 0x1C0014DE0 (Controller_UnregisterTransportCharacteristicsChangeNotification.c)
 *     Controller_PurgeTransportChangeNotifications @ 0x1C00153BC (Controller_PurgeTransportChangeNotifications.c)
 *     StateMachineEngine_Init @ 0x1C0018228 (StateMachineEngine_Init.c)
 *     _UcxStaticStreamsCreate @ 0x1C001A0F0 (_UcxStaticStreamsCreate.c)
 *     USBPORTStyle_UserGetControllerKey @ 0x1C001AC0C (USBPORTStyle_UserGetControllerKey.c)
 *     USBPORTStyle_GetSymbolicName @ 0x1C001ACE0 (USBPORTStyle_GetSymbolicName.c)
 *     USBPORTStyle_UserGetRootHubName @ 0x1C001AF5C (USBPORTStyle_UserGetRootHubName.c)
 *     USBPORTStyle_LegacyGetUnicodeName @ 0x1C001B098 (USBPORTStyle_LegacyGetUnicodeName.c)
 *     USBPORTStyle_UsbFdoUserIoctl @ 0x1C001B2D4 (USBPORTStyle_UsbFdoUserIoctl.c)
 *     Xrb_Allocate @ 0x1C001BBF0 (Xrb_Allocate.c)
 *     Xrb_IsochAllocateInternal @ 0x1C001BF14 (Xrb_IsochAllocateInternal.c)
 *     Xrb_SelectInterfaceWithEndpointOffloadAllocate @ 0x1C001C1A0 (Xrb_SelectInterfaceWithEndpointOffloadAllocate.c)
 *     Xrb_AsyncNotificationRequestDuringEndpointOffloadAllocate @ 0x1C001C630 (Xrb_AsyncNotificationRequestDuringEndpointOffloadAllocate.c)
 *     Xrb_SelectConfigAllocateAndBuild @ 0x1C001CA20 (Xrb_SelectConfigAllocateAndBuild.c)
 *     Xrb_SelectInterfaceAllocateAndBuild @ 0x1C001CEF0 (Xrb_SelectInterfaceAllocateAndBuild.c)
 *     Etw_EnableCallback @ 0x1C001DFD0 (Etw_EnableCallback.c)
 *     Etw_UcxDeviceTreeRundown @ 0x1C001E458 (Etw_UcxDeviceTreeRundown.c)
 *     Wmi_Create @ 0x1C001FE20 (Wmi_Create.c)
 *     Wmi_WdfEvtWmiInstanceQueryInstance @ 0x1C001FF30 (Wmi_WdfEvtWmiInstanceQueryInstance.c)
 *     WppTraceCallback @ 0x1C002B150 (WppTraceCallback.c)
 * Callees:
 *     <none>
 */

void *__cdecl memset(void *a1, int Val, size_t Size)
{
  void *result; // rax
  __int64 v4; // rdx
  size_t v5; // r9
  char *v6; // rcx
  size_t v7; // r8
  __m128 v8; // xmm0
  char *v9; // r8
  __m128 *v10; // rcx
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // r9
  unsigned __int64 i; // r9
  __int64 v14; // r8

  result = a1;
  if ( Size < 8 )
  {
    for ( ; Size; --Size )
      *((char *)a1 + Size - 1) = Val;
  }
  else
  {
    v4 = 0x101010101010101LL * (unsigned __int8)Val;
    if ( Size >= 0x4F )
    {
      v8 = _mm_movelh_ps((__m128)(unsigned __int64)v4, (__m128)(unsigned __int64)v4);
      *(__m128 *)a1 = v8;
      v9 = (char *)a1 + Size;
      v10 = (__m128 *)(((unsigned __int64)a1 + 16) & 0xFFFFFFFFFFFFFFF0uLL);
      v11 = v9 - (char *)v10;
      v12 = v11 >> 7;
      if ( v11 >> 7 )
      {
        do
        {
          *v10 = v8;
          v10[1] = v8;
          v10 += 8;
          v10[-6] = v8;
          v10[-5] = v8;
          --v12;
          v10[-4] = v8;
          v10[-3] = v8;
          v10[-2] = v8;
          v10[-1] = v8;
        }
        while ( v12 );
        v11 &= 0x7Fu;
      }
      for ( i = v11 >> 4; i; --i )
        *v10++ = v8;
      v14 = v11 & 0xF;
      if ( v14 )
        *(__m128 *)((char *)v10 + v14 - 16) = v8;
    }
    else
    {
      v5 = Size & 0x78;
      v6 = (char *)a1 + (Size & 0xFFFFFFFFFFFFFFF8uLL);
      do
      {
        *(_QWORD *)((char *)result + v5 - 8) = v4;
        v5 -= 8LL;
      }
      while ( v5 );
      v7 = Size & 7;
      if ( v7 )
        *(_QWORD *)&v6[v7 - 8] = v4;
    }
  }
  return result;
}
