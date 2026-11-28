/*
 * XREFs of memset @ 0x1C0022E80
 * Callers:
 *     USBPORT_QueuePowerWorker @ 0x1C0001EDC (USBPORT_QueuePowerWorker.c)
 *     USBPORT_TurnUsbControllerOn @ 0x1C0001FCC (USBPORT_TurnUsbControllerOn.c)
 *     USBPORT_Core_AllocateAbortRequest @ 0x1C000518C (USBPORT_Core_AllocateAbortRequest.c)
 *     USBPORT_ResumeUsbController @ 0x1C000536C (USBPORT_ResumeUsbController.c)
 *     USBPORT_CloneDevice @ 0x1C0005EFC (USBPORT_CloneDevice.c)
 *     USBPORT_FreeBandwidthUSB20 @ 0x1C0006B4C (USBPORT_FreeBandwidthUSB20.c)
 *     USBPORT_AllocDeviceHandle @ 0x1C0007D74 (USBPORT_AllocDeviceHandle.c)
 *     USBPORT_NeoCreateDevice @ 0x1C0007EEC (USBPORT_NeoCreateDevice.c)
 *     USBPORT_AllocateUsbAddress @ 0x1C0008424 (USBPORT_AllocateUsbAddress.c)
 *     USBPORTSVC_RequestAsyncCallbackEx @ 0x1C0008550 (USBPORTSVC_RequestAsyncCallbackEx.c)
 *     USBPORT_FindCompanionControllers @ 0x1C0009260 (USBPORT_FindCompanionControllers.c)
 *     USBPORT_InitializeDevice @ 0x1C0009478 (USBPORT_InitializeDevice.c)
 *     MPx_InitializeHsbEndpoint @ 0x1C0009984 (MPx_InitializeHsbEndpoint.c)
 *     USBPORT_iReferenceEndpoint @ 0x1C000A114 (USBPORT_iReferenceEndpoint.c)
 *     USBPORT_ReferenceEndpoint @ 0x1C000A1F0 (USBPORT_ReferenceEndpoint.c)
 *     USBPORT_HalAllocateCommonBuffer @ 0x1C000A564 (USBPORT_HalAllocateCommonBuffer.c)
 *     USBPORT_SendCommand @ 0x1C000B9B0 (USBPORT_SendCommand.c)
 *     USBPORT_AllocateBandwidthUSB20 @ 0x1C000C244 (USBPORT_AllocateBandwidthUSB20.c)
 *     USBPORT_RootHub_Endpoint1_Peek @ 0x1C000C910 (USBPORT_RootHub_Endpoint1_Peek.c)
 *     USBPORT_Rh_IntrEp_Worker @ 0x1C000CCE4 (USBPORT_Rh_IntrEp_Worker.c)
 *     USBPORT_OpenEndpoint @ 0x1C000CF50 (USBPORT_OpenEndpoint.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1C000DB00 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C00114A0 (USBPORT_iSetGlobalEndpointStateTx.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C0012B30 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_Core_DecIoRequestCount @ 0x1C0013C00 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_FdoPnP @ 0x1C00141FC (USBPORT_FdoPnP.c)
 *     USBPORT_PdoPnP @ 0x1C00148D0 (USBPORT_PdoPnP.c)
 *     USBPORT_Core_AllocIoRequest @ 0x1C0014E60 (USBPORT_Core_AllocIoRequest.c)
 *     USBPORT_Core_FreeIoRequest @ 0x1C0014F9C (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_Dispatch @ 0x1C0015560 (USBPORT_Dispatch.c)
 *     USBPORT_Core_AllocTransferEx @ 0x1C0016A50 (USBPORT_Core_AllocTransferEx.c)
 *     USBPORT_ReadWriteConfigSpace @ 0x1C0018A8C (USBPORT_ReadWriteConfigSpace.c)
 *     USBPORT_AllocateWorkItem @ 0x1C0018C00 (USBPORT_AllocateWorkItem.c)
 *     USBPORT_NeoValidDeviceHandle @ 0x1C0018CA0 (USBPORT_NeoValidDeviceHandle.c)
 *     USBPORT_RootHub_Endpoint1 @ 0x1C0018F94 (USBPORT_RootHub_Endpoint1.c)
 *     USBPORT_GetIdString @ 0x1C0019BCC (USBPORT_GetIdString.c)
 *     USBPORT_InitStateVars @ 0x1C001A69C (USBPORT_InitStateVars.c)
 *     USBPORTRTPM_InitializeRtpmSm @ 0x1C001AB0C (USBPORTRTPM_InitializeRtpmSm.c)
 *     USBPORT_StartDevice @ 0x1C001AE4C (USBPORT_StartDevice.c)
 *     USBPORT_GetRegistryKeyValueForPdo @ 0x1C001B8A4 (USBPORT_GetRegistryKeyValueForPdo.c)
 *     USBPORT_QueryD3ColdInterface @ 0x1C001BD0C (USBPORT_QueryD3ColdInterface.c)
 *     USBPORT_AllocateControllerCommonBuffers @ 0x1C001BE40 (USBPORT_AllocateControllerCommonBuffers.c)
 *     USBPORT_QueryCapabilities @ 0x1C001C174 (USBPORT_QueryCapabilities.c)
 *     USBPORT_QueryPciBusInterface @ 0x1C001C3BC (USBPORT_QueryPciBusInterface.c)
 *     USBPORT_GetResources @ 0x1C001CB40 (USBPORT_GetResources.c)
 *     USBPORT_GetPhysicalDeviceObjectName @ 0x1C001CDEC (USBPORT_GetPhysicalDeviceObjectName.c)
 *     USBPORT_CreateRootHubPdo @ 0x1C001D370 (USBPORT_CreateRootHubPdo.c)
 *     USBPORT_MakeRootHubPdoName @ 0x1C001D894 (USBPORT_MakeRootHubPdoName.c)
 *     USBPORT_LogAlloc @ 0x1C001DCC0 (USBPORT_LogAlloc.c)
 *     MPx_InitializeHsbController @ 0x1C001DD50 (MPx_InitializeHsbController.c)
 *     USB2LIB_InitController @ 0x1C001DE28 (USB2LIB_InitController.c)
 *     USBPORT_InitializeTT @ 0x1C001E01C (USBPORT_InitializeTT.c)
 *     MPx_InitializeHsbTt @ 0x1C001E1AC (MPx_InitializeHsbTt.c)
 *     USBPORT_InternalOpenInterface @ 0x1C001F590 (USBPORT_InternalOpenInterface.c)
 *     USBPORT_InitializeConfigurationHandle @ 0x1C001FC90 (USBPORT_InitializeConfigurationHandle.c)
 *     USBPORT_GetBusContext @ 0x1C002086C (USBPORT_GetBusContext.c)
 *     USBPORTBUSIF_BusQueryDeviceInformation @ 0x1C00213F0 (USBPORTBUSIF_BusQueryDeviceInformation.c)
 *     USBPORT_Initialize @ 0x1C00216BC (USBPORT_Initialize.c)
 *     USBPORT_InitBugCheck @ 0x1C00218E8 (USBPORT_InitBugCheck.c)
 *     USBPORT_InitLookasideLists @ 0x1C0021A6C (USBPORT_InitLookasideLists.c)
 *     USBPORT_RegisterUSBPortDriver @ 0x1C0021FE0 (USBPORT_RegisterUSBPortDriver.c)
 *     USBPORT_WmiDriverEntry @ 0x1C002227C (USBPORT_WmiDriverEntry.c)
 *     USBPORT_WmiRegisterLog @ 0x1C00224EC (USBPORT_WmiRegisterLog.c)
 *     USBPORT_IoctlGetTopologyAddress @ 0x1C002279C (USBPORT_IoctlGetTopologyAddress.c)
 *     USBPORT_GetAcpiDeviceInfo @ 0x1C00332A4 (USBPORT_GetAcpiDeviceInfo.c)
 *     USBPORT_GetUrsDeviceInfo @ 0x1C00336B0 (USBPORT_GetUrsDeviceInfo.c)
 *     USBPORT_IsCompanionController @ 0x1C0033DA8 (USBPORT_IsCompanionController.c)
 *     USBPORT_StopDevice @ 0x1C0033F70 (USBPORT_StopDevice.c)
 *     USBPORT_ReferenceAllEndpoints @ 0x1C0034664 (USBPORT_ReferenceAllEndpoints.c)
 *     USBPORT_GetControllerNodeInfo @ 0x1C00352FC (USBPORT_GetControllerNodeInfo.c)
 *     USBPORT_GetControllerPerformanceInfo @ 0x1C003543C (USBPORT_GetControllerPerformanceInfo.c)
 *     USBPORT_WmiLogEvent @ 0x1C00356D4 (USBPORT_WmiLogEvent.c)
 *     USBPORTBUSIF_GetDevicePerformanceInfo @ 0x1C0035AF0 (USBPORTBUSIF_GetDevicePerformanceInfo.c)
 *     USBPORT_Split_iBulkInterruptTransfer @ 0x1C0036D6C (USBPORT_Split_iBulkInterruptTransfer.c)
 *     USBPORT_InitializeIsoTransfer @ 0x1C0037908 (USBPORT_InitializeIsoTransfer.c)
 *     USBPORTSVC_NotifyDoubleBuffer @ 0x1C0038E20 (USBPORTSVC_NotifyDoubleBuffer.c)
 *     USBPORT_AddCachedRegistryKey @ 0x1C00394A4 (USBPORT_AddCachedRegistryKey.c)
 *     USBPORT_ArmHcForWake @ 0x1C0039BCC (USBPORT_ArmHcForWake.c)
 *     USBPORT_AllocateEndpointForwardProgressContext @ 0x1C003CFB4 (USBPORT_AllocateEndpointForwardProgressContext.c)
 *     USBPORT_ClearTtBuffer @ 0x1C003D444 (USBPORT_ClearTtBuffer.c)
 *     USBPORT_ReferenceAllDeviceHandles @ 0x1C003DD20 (USBPORT_ReferenceAllDeviceHandles.c)
 *     USBPORT_SendCommandEx @ 0x1C003DF1C (USBPORT_SendCommandEx.c)
 *     USBPORT_RundownHostController @ 0x1C003F1B0 (USBPORT_RundownHostController.c)
 *     USBPORT_GetSymbolicName @ 0x1C003F968 (USBPORT_GetSymbolicName.c)
 *     USBPORT_IoctlGetDumpPointers @ 0x1C003FB8C (USBPORT_IoctlGetDumpPointers.c)
 *     USBPORT_IoctlRecordRhFailure @ 0x1C003FE60 (USBPORT_IoctlRecordRhFailure.c)
 *     USBPORT_LegacyGetUnicodeName @ 0x1C003FFA4 (USBPORT_LegacyGetUnicodeName.c)
 *     USBPORT_UsbFdoUserIoctl @ 0x1C00402E8 (USBPORT_UsbFdoUserIoctl.c)
 *     USBPORT_UserGetBandwidthInformation @ 0x1C00407F0 (USBPORT_UserGetBandwidthInformation.c)
 *     USBPORT_UserGetControllerKey @ 0x1C0040CD0 (USBPORT_UserGetControllerKey.c)
 *     USBPORT_UserGetRootHubName @ 0x1C0040E80 (USBPORT_UserGetRootHubName.c)
 *     USBPORT_AllocateIrpWorkItem @ 0x1C00425E4 (USBPORT_AllocateIrpWorkItem.c)
 *     USBPORT_InitializeEmergencyWorkerThread @ 0x1C0042830 (USBPORT_InitializeEmergencyWorkerThread.c)
 *     USBPORT_MakeHcdDeviceName @ 0x1C0052008 (USBPORT_MakeHcdDeviceName.c)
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
