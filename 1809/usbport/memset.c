/*
 * XREFs of memset @ 0x1C0022DC0
 * Callers:
 *     USBPORT_QueuePowerWorker @ 0x1C0001E1C (USBPORT_QueuePowerWorker.c)
 *     USBPORT_TurnUsbControllerOn @ 0x1C0001F0C (USBPORT_TurnUsbControllerOn.c)
 *     USBPORT_Core_AllocateAbortRequest @ 0x1C0005070 (USBPORT_Core_AllocateAbortRequest.c)
 *     USBPORT_ResumeUsbController @ 0x1C0005250 (USBPORT_ResumeUsbController.c)
 *     USBPORT_CloneDevice @ 0x1C000580C (USBPORT_CloneDevice.c)
 *     USBPORT_FreeBandwidthUSB20 @ 0x1C0006440 (USBPORT_FreeBandwidthUSB20.c)
 *     USBPORT_AllocDeviceHandle @ 0x1C00080F4 (USBPORT_AllocDeviceHandle.c)
 *     USBPORT_NeoCreateDevice @ 0x1C000826C (USBPORT_NeoCreateDevice.c)
 *     USBPORT_AllocateUsbAddress @ 0x1C00087A4 (USBPORT_AllocateUsbAddress.c)
 *     USBPORTSVC_RequestAsyncCallbackEx @ 0x1C00088D0 (USBPORTSVC_RequestAsyncCallbackEx.c)
 *     USBPORT_FindCompanionControllers @ 0x1C00095CC (USBPORT_FindCompanionControllers.c)
 *     USBPORT_InitializeDevice @ 0x1C00097E4 (USBPORT_InitializeDevice.c)
 *     MPx_InitializeHsbEndpoint @ 0x1C0009CE4 (MPx_InitializeHsbEndpoint.c)
 *     USBPORT_iReferenceEndpoint @ 0x1C000A538 (USBPORT_iReferenceEndpoint.c)
 *     USBPORT_ReferenceEndpoint @ 0x1C000A610 (USBPORT_ReferenceEndpoint.c)
 *     USBPORT_HalAllocateCommonBuffer @ 0x1C000AAA8 (USBPORT_HalAllocateCommonBuffer.c)
 *     USBPORT_SendCommand @ 0x1C000BE30 (USBPORT_SendCommand.c)
 *     USBPORT_AllocateBandwidthUSB20 @ 0x1C000C79C (USBPORT_AllocateBandwidthUSB20.c)
 *     USBPORT_RootHub_Endpoint1_Peek @ 0x1C000CE84 (USBPORT_RootHub_Endpoint1_Peek.c)
 *     USBPORT_Rh_IntrEp_Worker @ 0x1C000D244 (USBPORT_Rh_IntrEp_Worker.c)
 *     USBPORT_OpenEndpoint @ 0x1C000D4B0 (USBPORT_OpenEndpoint.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1C000DF10 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C00118A0 (USBPORT_iSetGlobalEndpointStateTx.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C0012F30 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_Core_DecIoRequestCount @ 0x1C0014020 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_FdoPnP @ 0x1C00145AC (USBPORT_FdoPnP.c)
 *     USBPORT_PdoPnP @ 0x1C0014C60 (USBPORT_PdoPnP.c)
 *     USBPORT_Core_AllocIoRequest @ 0x1C00151F0 (USBPORT_Core_AllocIoRequest.c)
 *     USBPORT_Dispatch @ 0x1C0015720 (USBPORT_Dispatch.c)
 *     USBPORT_Core_AllocTransferEx @ 0x1C00166D0 (USBPORT_Core_AllocTransferEx.c)
 *     USBPORT_NeoReferenceDeviceHandle @ 0x1C0018590 (USBPORT_NeoReferenceDeviceHandle.c)
 *     USBPORT_ReadWriteConfigSpace @ 0x1C001893C (USBPORT_ReadWriteConfigSpace.c)
 *     USBPORT_AllocateWorkItem @ 0x1C0018AB0 (USBPORT_AllocateWorkItem.c)
 *     USBPORT_NeoValidDeviceHandle @ 0x1C0018B50 (USBPORT_NeoValidDeviceHandle.c)
 *     USBPORT_RootHub_Endpoint1 @ 0x1C0018F04 (USBPORT_RootHub_Endpoint1.c)
 *     USBPORT_GetIdString @ 0x1C0019BC0 (USBPORT_GetIdString.c)
 *     USBPORT_CreateLegacyFdoSymbolicLink @ 0x1C001A284 (USBPORT_CreateLegacyFdoSymbolicLink.c)
 *     USBPORT_InitStateVars @ 0x1C001A654 (USBPORT_InitStateVars.c)
 *     USBPORTRTPM_InitializeRtpmSm @ 0x1C001AAC4 (USBPORTRTPM_InitializeRtpmSm.c)
 *     USBPORT_StartDevice @ 0x1C001AE28 (USBPORT_StartDevice.c)
 *     USBPORT_GetRegistryKeyValueForPdo @ 0x1C001B890 (USBPORT_GetRegistryKeyValueForPdo.c)
 *     USBPORT_RuntimePMRegister @ 0x1C001BAAC (USBPORT_RuntimePMRegister.c)
 *     USBPORT_QueryD3ColdInterface @ 0x1C001BD10 (USBPORT_QueryD3ColdInterface.c)
 *     USBPORT_AllocateControllerCommonBuffers @ 0x1C001BE2C (USBPORT_AllocateControllerCommonBuffers.c)
 *     USBPORT_QueryCapabilities @ 0x1C001C154 (USBPORT_QueryCapabilities.c)
 *     USBPORT_QueryPciBusInterface @ 0x1C001C390 (USBPORT_QueryPciBusInterface.c)
 *     USBPORT_GetResources @ 0x1C001CAC8 (USBPORT_GetResources.c)
 *     USBPORT_GetPhysicalDeviceObjectName @ 0x1C001CD74 (USBPORT_GetPhysicalDeviceObjectName.c)
 *     USBPORT_CreateRootHubPdo @ 0x1C001D2F8 (USBPORT_CreateRootHubPdo.c)
 *     USBPORT_MakeRootHubPdoName @ 0x1C001D810 (USBPORT_MakeRootHubPdoName.c)
 *     USBPORT_LogAlloc @ 0x1C001DC34 (USBPORT_LogAlloc.c)
 *     MPx_InitializeHsbController @ 0x1C001DCC8 (MPx_InitializeHsbController.c)
 *     USB2LIB_InitController @ 0x1C001DDA4 (USB2LIB_InitController.c)
 *     USBPORT_InitializeTT @ 0x1C001DF9C (USBPORT_InitializeTT.c)
 *     MPx_InitializeHsbTt @ 0x1C001E134 (MPx_InitializeHsbTt.c)
 *     USBPORT_ReferenceTt @ 0x1C001E368 (USBPORT_ReferenceTt.c)
 *     USBPORT_InternalOpenInterface @ 0x1C001F538 (USBPORT_InternalOpenInterface.c)
 *     USBPORT_InitializeConfigurationHandle @ 0x1C001FC40 (USBPORT_InitializeConfigurationHandle.c)
 *     USBPORT_GetBusContext @ 0x1C002081C (USBPORT_GetBusContext.c)
 *     USBPORTBUSIF_BusQueryDeviceInformation @ 0x1C0021380 (USBPORTBUSIF_BusQueryDeviceInformation.c)
 *     USBPORT_InitBugCheck @ 0x1C0021844 (USBPORT_InitBugCheck.c)
 *     USBPORT_InitLookasideLists @ 0x1C00219C0 (USBPORT_InitLookasideLists.c)
 *     USBPORT_RegisterUSBPortDriver @ 0x1C0021F30 (USBPORT_RegisterUSBPortDriver.c)
 *     USBPORT_WmiDriverEntry @ 0x1C00221CC (USBPORT_WmiDriverEntry.c)
 *     USBPORT_WmiRegisterLog @ 0x1C002243C (USBPORT_WmiRegisterLog.c)
 *     USBPORT_IoctlGetTopologyAddress @ 0x1C00226EC (USBPORT_IoctlGetTopologyAddress.c)
 *     USBPORT_GetAcpiDeviceInfo @ 0x1C0033394 (USBPORT_GetAcpiDeviceInfo.c)
 *     USBPORT_GetUrsDeviceInfo @ 0x1C0033790 (USBPORT_GetUrsDeviceInfo.c)
 *     USBPORT_StopDevice @ 0x1C0034040 (USBPORT_StopDevice.c)
 *     USBPORT_ReferenceAllEndpoints @ 0x1C0034740 (USBPORT_ReferenceAllEndpoints.c)
 *     USBPORT_GetControllerNodeInfo @ 0x1C00353F0 (USBPORT_GetControllerNodeInfo.c)
 *     USBPORT_GetControllerPerformanceInfo @ 0x1C0035524 (USBPORT_GetControllerPerformanceInfo.c)
 *     USBPORT_WmiLogEvent @ 0x1C0035794 (USBPORT_WmiLogEvent.c)
 *     USBPORTBUSIF_GetDevicePerformanceInfo @ 0x1C0035BB0 (USBPORTBUSIF_GetDevicePerformanceInfo.c)
 *     USBPORT_Split_iBulkInterruptTransfer @ 0x1C0036E20 (USBPORT_Split_iBulkInterruptTransfer.c)
 *     USBPORT_InitializeIsoTransfer @ 0x1C00379BC (USBPORT_InitializeIsoTransfer.c)
 *     USBPORTSVC_NotifyDoubleBuffer @ 0x1C0038EA0 (USBPORTSVC_NotifyDoubleBuffer.c)
 *     USBPORT_AddCachedRegistryKey @ 0x1C0039530 (USBPORT_AddCachedRegistryKey.c)
 *     USBPORT_ArmHcForWake @ 0x1C0039C6C (USBPORT_ArmHcForWake.c)
 *     USBPORT_AllocateEndpointForwardProgressContext @ 0x1C003D01C (USBPORT_AllocateEndpointForwardProgressContext.c)
 *     USBPORT_ClearTtBuffer @ 0x1C003D4AC (USBPORT_ClearTtBuffer.c)
 *     USBPORT_ReferenceAllDeviceHandles @ 0x1C003DD90 (USBPORT_ReferenceAllDeviceHandles.c)
 *     USBPORT_SendCommandEx @ 0x1C003DF8C (USBPORT_SendCommandEx.c)
 *     USBPORT_RundownHostController @ 0x1C003F220 (USBPORT_RundownHostController.c)
 *     USBPORT_GetSymbolicName @ 0x1C003F9C4 (USBPORT_GetSymbolicName.c)
 *     USBPORT_IoctlGetDumpPointers @ 0x1C003FBE8 (USBPORT_IoctlGetDumpPointers.c)
 *     USBPORT_IoctlRecordRhFailure @ 0x1C003FEBC (USBPORT_IoctlRecordRhFailure.c)
 *     USBPORT_LegacyGetUnicodeName @ 0x1C0040000 (USBPORT_LegacyGetUnicodeName.c)
 *     USBPORT_UsbFdoUserIoctl @ 0x1C0040344 (USBPORT_UsbFdoUserIoctl.c)
 *     USBPORT_UserGetBandwidthInformation @ 0x1C004084C (USBPORT_UserGetBandwidthInformation.c)
 *     USBPORT_UserGetControllerKey @ 0x1C0040D18 (USBPORT_UserGetControllerKey.c)
 *     USBPORT_UserGetRootHubName @ 0x1C0040ED4 (USBPORT_UserGetRootHubName.c)
 *     USBPORT_AllocateIrpWorkItem @ 0x1C0042624 (USBPORT_AllocateIrpWorkItem.c)
 *     USBPORT_MakeHcdDeviceName @ 0x1C0053008 (USBPORT_MakeHcdDeviceName.c)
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
