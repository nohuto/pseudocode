/*
 * XREFs of memset @ 0x1C001EC00
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C00010C0 (McGenControlCallbackV2.c)
 *     DriverEntry @ 0x1C000189C (DriverEntry.c)
 *     RootHub_StaticPdoSetup @ 0x1C0002E2C (RootHub_StaticPdoSetup.c)
 *     RootHub_AddUsbDeviceContext @ 0x1C0003994 (RootHub_AddUsbDeviceContext.c)
 *     RootHub_AddEndpoint @ 0x1C0003BCC (RootHub_AddEndpoint.c)
 *     _UcxRootHubCreate @ 0x1C00040B0 (_UcxRootHubCreate.c)
 *     RootHub_EvtInterruptTxHandler @ 0x1C0004A50 (RootHub_EvtInterruptTxHandler.c)
 *     RootHub_EvtControlTxHandler @ 0x1C0004DF0 (RootHub_EvtControlTxHandler.c)
 *     RootHub_Pdo_EvtPrepareHardware @ 0x1C0006060 (RootHub_Pdo_EvtPrepareHardware.c)
 *     RootHub_EvtHubParentQueryInterfaceRequest @ 0x1C00066C0 (RootHub_EvtHubParentQueryInterfaceRequest.c)
 *     RootHub_Pdo_QueryInterfaceAdd @ 0x1C0006AC0 (RootHub_Pdo_QueryInterfaceAdd.c)
 *     RootHub_EvtUSBDInterfaceRequest @ 0x1C0006DD0 (RootHub_EvtUSBDInterfaceRequest.c)
 *     UsbDevice_Create @ 0x1C0007FE0 (UsbDevice_Create.c)
 *     _UcxUsbDeviceInitSetEventCallbacks @ 0x1C0008A40 (_UcxUsbDeviceInitSetEventCallbacks.c)
 *     _UcxUsbDeviceCreate @ 0x1C0008A90 (_UcxUsbDeviceCreate.c)
 *     UsbDevice_ResetFromHub @ 0x1C0009D8C (UsbDevice_ResetFromHub.c)
 *     UsbDevice_EndpointsConfigureFromHub @ 0x1C0009F44 (UsbDevice_EndpointsConfigureFromHub.c)
 *     UsbDevice_DisableFromHub @ 0x1C000A664 (UsbDevice_DisableFromHub.c)
 *     UsbDevice_RegisterCompositeDevice @ 0x1C000AADC (UsbDevice_RegisterCompositeDevice.c)
 *     UsbDevice_EvtRemoteWakeRequestCancel @ 0x1C000AEF0 (UsbDevice_EvtRemoteWakeRequestCancel.c)
 *     UsbDevice_EvtTreePurgeIoInternalDeviceControl @ 0x1C000B220 (UsbDevice_EvtTreePurgeIoInternalDeviceControl.c)
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C000B430 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 *     UsbDevice_EvtFailMgmtIoInternalDeviceControl @ 0x1C000BED0 (UsbDevice_EvtFailMgmtIoInternalDeviceControl.c)
 *     DefaultEndpoint_Create @ 0x1C000C720 (DefaultEndpoint_Create.c)
 *     Endpoint_Create @ 0x1C000C8E0 (Endpoint_Create.c)
 *     _UcxEndpointCreate @ 0x1C000CF50 (_UcxEndpointCreate.c)
 *     Endpoint_ProcessResetNotificationRequest @ 0x1C000E3D0 (Endpoint_ProcessResetNotificationRequest.c)
 *     UcxControllerGetDeviceCapabilities @ 0x1C000F254 (UcxControllerGetDeviceCapabilities.c)
 *     _UcxControllerCreate @ 0x1C000F420 (_UcxControllerCreate.c)
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C0010D10 (Controller_EvtDefaultIoInternalDeviceControl.c)
 *     Controller_EvtAddress0OwnershipIoInternalDeviceControl @ 0x1C00114B0 (Controller_EvtAddress0OwnershipIoInternalDeviceControl.c)
 *     Controller_ForwardProgressWorkItemAllocate @ 0x1C0012488 (Controller_ForwardProgressWorkItemAllocate.c)
 *     Controller_GetInfo @ 0x1C0012BC0 (Controller_GetInfo.c)
 *     Controller_NotifyOnTransportCharacteristicsChange @ 0x1C0013050 (Controller_NotifyOnTransportCharacteristicsChange.c)
 *     Controller_RegisterTransportCharacteristicsChangeNotification @ 0x1C0013378 (Controller_RegisterTransportCharacteristicsChangeNotification.c)
 *     StateMachineEngine_Init @ 0x1C0016A58 (StateMachineEngine_Init.c)
 *     StaticStreams_Create @ 0x1C00183BC (StaticStreams_Create.c)
 *     _UcxStaticStreamsCreate @ 0x1C0018800 (_UcxStaticStreamsCreate.c)
 *     USBPORTStyle_UserGetControllerKey @ 0x1C00192B8 (USBPORTStyle_UserGetControllerKey.c)
 *     USBPORTStyle_GetSymbolicName @ 0x1C0019380 (USBPORTStyle_GetSymbolicName.c)
 *     USBPORTStyle_UserGetRootHubName @ 0x1C00195C8 (USBPORTStyle_UserGetRootHubName.c)
 *     USBPORTStyle_LegacyGetUnicodeName @ 0x1C0019704 (USBPORTStyle_LegacyGetUnicodeName.c)
 *     USBPORTStyle_UsbFdoUserIoctl @ 0x1C0019930 (USBPORTStyle_UsbFdoUserIoctl.c)
 *     Xrb_Allocate @ 0x1C001A220 (Xrb_Allocate.c)
 *     Xrb_IsochAllocateInternal @ 0x1C001A520 (Xrb_IsochAllocateInternal.c)
 *     Xrb_SelectInterfaceWithEndpointOffloadAllocate @ 0x1C001A790 (Xrb_SelectInterfaceWithEndpointOffloadAllocate.c)
 *     Xrb_AsyncNotificationRequestDuringEndpointOffloadAllocate @ 0x1C001ABD0 (Xrb_AsyncNotificationRequestDuringEndpointOffloadAllocate.c)
 *     Xrb_SelectConfigAllocateAndBuild @ 0x1C001AFB0 (Xrb_SelectConfigAllocateAndBuild.c)
 *     Xrb_SelectInterfaceAllocateAndBuild @ 0x1C001B3F0 (Xrb_SelectInterfaceAllocateAndBuild.c)
 *     Etw_EnableCallback @ 0x1C001C470 (Etw_EnableCallback.c)
 *     Etw_UcxDeviceTreeRundown @ 0x1C001C8EC (Etw_UcxDeviceTreeRundown.c)
 *     Wmi_Create @ 0x1C001E220 (Wmi_Create.c)
 *     Wmi_WdfEvtWmiInstanceQueryInstance @ 0x1C001E320 (Wmi_WdfEvtWmiInstanceQueryInstance.c)
 *     WppTraceCallback @ 0x1C0029150 (WppTraceCallback.c)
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
