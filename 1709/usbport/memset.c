/*
 * XREFs of memset @ 0x1C0027A00
 * Callers:
 *     USBPORT_QueuePowerWorker @ 0x1C0001EA4 (USBPORT_QueuePowerWorker.c)
 *     USBPORT_TurnUsbControllerOn @ 0x1C0001F84 (USBPORT_TurnUsbControllerOn.c)
 *     USBPORT_ResumeUsbController @ 0x1C0003780 (USBPORT_ResumeUsbController.c)
 *     USBPORT_CloneDevice @ 0x1C00045F0 (USBPORT_CloneDevice.c)
 *     USBPORT_FreeBandwidthUSB20 @ 0x1C00055A8 (USBPORT_FreeBandwidthUSB20.c)
 *     USBPORT_Core_AllocateAbortRequest @ 0x1C0007078 (USBPORT_Core_AllocateAbortRequest.c)
 *     USBPORT_WmiRegisterLog @ 0x1C00087B0 (USBPORT_WmiRegisterLog.c)
 *     USBPORT_FindCompanionControllers @ 0x1C0008D20 (USBPORT_FindCompanionControllers.c)
 *     USBPORT_RootHub_Endpoint1_Peek @ 0x1C00090C0 (USBPORT_RootHub_Endpoint1_Peek.c)
 *     USBPORTBUSIF_BusQueryDeviceInformation @ 0x1C0009920 (USBPORTBUSIF_BusQueryDeviceInformation.c)
 *     USBPORT_NeoValidDeviceHandle @ 0x1C0009B44 (USBPORT_NeoValidDeviceHandle.c)
 *     USBPORT_GetBusContext @ 0x1C000AB74 (USBPORT_GetBusContext.c)
 *     USBPORT_AllocateControllerCommonBuffers @ 0x1C000AF0C (USBPORT_AllocateControllerCommonBuffers.c)
 *     USBPORT_PdoPnP @ 0x1C000B5A0 (USBPORT_PdoPnP.c)
 *     USBPORT_FdoPnP @ 0x1C000C0A0 (USBPORT_FdoPnP.c)
 *     USBPORT_HalAllocateCommonBuffer @ 0x1C000CB34 (USBPORT_HalAllocateCommonBuffer.c)
 *     USBPORT_SendCommand @ 0x1C000F950 (USBPORT_SendCommand.c)
 *     USBPORT_Rh_IntrEp_Worker @ 0x1C0010434 (USBPORT_Rh_IntrEp_Worker.c)
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C0016AF0 (USBPORT_iSetGlobalEndpointStateTx.c)
 *     USBPORT_OpenEndpoint @ 0x1C0019E90 (USBPORT_OpenEndpoint.c)
 *     USBPORT_AllocateBandwidthUSB20 @ 0x1C001A794 (USBPORT_AllocateBandwidthUSB20.c)
 *     MPx_InitializeHsbEndpoint @ 0x1C001B058 (MPx_InitializeHsbEndpoint.c)
 *     USBPORT_InternalOpenInterface @ 0x1C001BEC8 (USBPORT_InternalOpenInterface.c)
 *     USBPORTSVC_RequestAsyncCallbackEx @ 0x1C001C550 (USBPORTSVC_RequestAsyncCallbackEx.c)
 *     USBPORT_GetIdString @ 0x1C001C910 (USBPORT_GetIdString.c)
 *     USBPORT_InitializeConfigurationHandle @ 0x1C001CF34 (USBPORT_InitializeConfigurationHandle.c)
 *     USBPORT_StartDevice @ 0x1C001DD38 (USBPORT_StartDevice.c)
 *     USBPORT_GetRegistryKeyValueForPdo @ 0x1C001E850 (USBPORT_GetRegistryKeyValueForPdo.c)
 *     USBPORT_ReadWriteConfigSpace @ 0x1C001E978 (USBPORT_ReadWriteConfigSpace.c)
 *     USBPORT_InitializeDevice @ 0x1C001EBB4 (USBPORT_InitializeDevice.c)
 *     USBPORT_AllocateUsbAddress @ 0x1C001EF0C (USBPORT_AllocateUsbAddress.c)
 *     USBPORT_NeoCreateDevice @ 0x1C001F014 (USBPORT_NeoCreateDevice.c)
 *     USBPORT_AllocDeviceHandle @ 0x1C001F49C (USBPORT_AllocDeviceHandle.c)
 *     USBPORT_RuntimePMRegister @ 0x1C001F9AC (USBPORT_RuntimePMRegister.c)
 *     USBPORT_QueryD3ColdInterface @ 0x1C001FC04 (USBPORT_QueryD3ColdInterface.c)
 *     USBPORT_QueryCapabilities @ 0x1C001FFF0 (USBPORT_QueryCapabilities.c)
 *     USBPORT_QueryPciBusInterface @ 0x1C0020104 (USBPORT_QueryPciBusInterface.c)
 *     USBPORT_GetResources @ 0x1C00208B4 (USBPORT_GetResources.c)
 *     USBPORT_CreateRootHubPdo @ 0x1C0020B60 (USBPORT_CreateRootHubPdo.c)
 *     USBPORT_MakeRootHubPdoName @ 0x1C0021038 (USBPORT_MakeRootHubPdoName.c)
 *     USBPORT_InitStateVars @ 0x1C00214F4 (USBPORT_InitStateVars.c)
 *     USBPORTRTPM_InitializeRtpmSm @ 0x1C00218C8 (USBPORTRTPM_InitializeRtpmSm.c)
 *     USBPORT_AllocateWorkItem @ 0x1C0021970 (USBPORT_AllocateWorkItem.c)
 *     USBPORT_GetPhysicalDeviceObjectName @ 0x1C00219FC (USBPORT_GetPhysicalDeviceObjectName.c)
 *     USBPORT_CreateLegacyFdoSymbolicLink @ 0x1C0021D70 (USBPORT_CreateLegacyFdoSymbolicLink.c)
 *     USBPORT_LogAlloc @ 0x1C002211C (USBPORT_LogAlloc.c)
 *     MPx_InitializeHsbController @ 0x1C00221AC (MPx_InitializeHsbController.c)
 *     USB2LIB_InitController @ 0x1C0022280 (USB2LIB_InitController.c)
 *     USBPORT_InitializeTT @ 0x1C002247C (USBPORT_InitializeTT.c)
 *     MPx_InitializeHsbTt @ 0x1C0022634 (MPx_InitializeHsbTt.c)
 *     USBPORT_ReferenceTt @ 0x1C0022870 (USBPORT_ReferenceTt.c)
 *     USBPORT_Core_AllocTransferEx @ 0x1C0022A60 (USBPORT_Core_AllocTransferEx.c)
 *     USBPORTSVC_ReadWriteConfigSpace @ 0x1C0025850 (USBPORTSVC_ReadWriteConfigSpace.c)
 *     USBPORT_InitBugCheck @ 0x1C0025C20 (USBPORT_InitBugCheck.c)
 *     USBPORT_InitLookasideLists @ 0x1C0025D60 (USBPORT_InitLookasideLists.c)
 *     USBPORT_RootHub_Endpoint1 @ 0x1C0026138 (USBPORT_RootHub_Endpoint1.c)
 *     USBPORT_RegisterUSBPortDriver @ 0x1C0026780 (USBPORT_RegisterUSBPortDriver.c)
 *     USBPORT_WmiDriverEntry @ 0x1C0026A0C (USBPORT_WmiDriverEntry.c)
 *     USBPORT_IoctlGetTopologyAddress @ 0x1C0026F28 (USBPORT_IoctlGetTopologyAddress.c)
 *     USBPORT_GetAcpiDeviceInfo @ 0x1C0030678 (USBPORT_GetAcpiDeviceInfo.c)
 *     USBPORT_GetUrsDeviceInfo @ 0x1C0030A2C (USBPORT_GetUrsDeviceInfo.c)
 *     USBPORT_StopDevice @ 0x1C003125C (USBPORT_StopDevice.c)
 *     USBPORT_ReferenceAllEndpoints @ 0x1C00318CC (USBPORT_ReferenceAllEndpoints.c)
 *     USBPORT_GetControllerNodeInfo @ 0x1C0032A40 (USBPORT_GetControllerNodeInfo.c)
 *     USBPORT_GetControllerPerformanceInfo @ 0x1C0032B74 (USBPORT_GetControllerPerformanceInfo.c)
 *     USBPORT_WmiLogEvent @ 0x1C0032DDC (USBPORT_WmiLogEvent.c)
 *     USBPORTBUSIF_GetDevicePerformanceInfo @ 0x1C00331F0 (USBPORTBUSIF_GetDevicePerformanceInfo.c)
 *     USBPORT_Split_iBulkInterruptTransfer @ 0x1C00343EC (USBPORT_Split_iBulkInterruptTransfer.c)
 *     USBPORT_InitializeIsoTransfer @ 0x1C0034F84 (USBPORT_InitializeIsoTransfer.c)
 *     USBPORTSVC_NotifyDoubleBuffer @ 0x1C0036470 (USBPORTSVC_NotifyDoubleBuffer.c)
 *     USBPORT_AddCachedRegistryKey @ 0x1C0036B14 (USBPORT_AddCachedRegistryKey.c)
 *     USBPORT_ArmHcForWake @ 0x1C00371D0 (USBPORT_ArmHcForWake.c)
 *     USBPORT_AllocateEndpointForwardProgressContext @ 0x1C003A3C4 (USBPORT_AllocateEndpointForwardProgressContext.c)
 *     USBPORT_ClearTtBuffer @ 0x1C003A818 (USBPORT_ClearTtBuffer.c)
 *     USBPORT_ReferenceAllDeviceHandles @ 0x1C003B1EC (USBPORT_ReferenceAllDeviceHandles.c)
 *     USBPORT_SendCommandEx @ 0x1C003B3E4 (USBPORT_SendCommandEx.c)
 *     USBPORT_RundownHostController @ 0x1C003C458 (USBPORT_RundownHostController.c)
 *     USBPORT_GetSymbolicName @ 0x1C003CBD4 (USBPORT_GetSymbolicName.c)
 *     USBPORT_IoctlGetDumpPointers @ 0x1C003CDDC (USBPORT_IoctlGetDumpPointers.c)
 *     USBPORT_IoctlRecordRhFailure @ 0x1C003D098 (USBPORT_IoctlRecordRhFailure.c)
 *     USBPORT_LegacyGetUnicodeName @ 0x1C003D1D8 (USBPORT_LegacyGetUnicodeName.c)
 *     USBPORT_UsbFdoUserIoctl @ 0x1C003D514 (USBPORT_UsbFdoUserIoctl.c)
 *     USBPORT_UserGetBandwidthInformation @ 0x1C003DA18 (USBPORT_UserGetBandwidthInformation.c)
 *     USBPORT_UserGetControllerKey @ 0x1C003DED8 (USBPORT_UserGetControllerKey.c)
 *     USBPORT_UserGetRootHubName @ 0x1C003E084 (USBPORT_UserGetRootHubName.c)
 *     USBPORT_AllocateIrpWorkItem @ 0x1C003F744 (USBPORT_AllocateIrpWorkItem.c)
 *     USBPORT_MakeHcdDeviceName @ 0x1C004D008 (USBPORT_MakeHcdDeviceName.c)
 * Callees:
 *     <none>
 */

// local variable allocation has failed, the output may be wrong!
void *__cdecl memset(void *a1, int Val, size_t Size)
{
  void *result; // rax
  size_t v4; // r9
  size_t i; // r8
  unsigned int v6; // ecx
  _QWORD *v7; // rcx
  size_t v8; // r10
  size_t j; // r8

  result = a1;
  if ( Size < 8 )
  {
mset20:
    for ( i = Size & 7; i; --i )
      *((char *)a1 + i - 1) = Val;
    return result;
  }
  *(_QWORD *)&Val = 0x101010101010101LL * (unsigned __int8)Val;
  if ( Size < 0x47 )
  {
    v4 = Size & 0x78;
    a1 = (char *)a1 + (Size & 0xFFFFFFFFFFFFFFF8uLL);
    do
    {
      *(_QWORD *)((char *)result + v4 - 8) = *(_QWORD *)&Val;
      v4 -= 8LL;
    }
    while ( v4 );
    goto mset20;
  }
  v6 = -(int)a1 & 7;
  if ( v6 )
  {
    Size -= v6;
    *(_QWORD *)result = *(_QWORD *)&Val;
  }
  v7 = (char *)result + v6;
  v8 = Size >> 6;
  if ( ((Size >> 3) & 7) != 0 )
    return (void *)((__int64 (__fastcall *)(_QWORD *, _QWORD))((char *)&loc_1C0027ABD + 4 * (8 - ((Size >> 3) & 7)) + 2))(
                     &v7[((Size >> 3) & 7) - 8],
                     *(_QWORD *)&Val);
  do
  {
    *v7 = *(_QWORD *)&Val;
    v7[1] = *(_QWORD *)&Val;
    v7[2] = *(_QWORD *)&Val;
    v7[3] = *(_QWORD *)&Val;
    v7[4] = *(_QWORD *)&Val;
    v7[5] = *(_QWORD *)&Val;
    v7[6] = *(_QWORD *)&Val;
    v7[7] = *(_QWORD *)&Val;
    v7 += 8;
    --v8;
  }
  while ( v8 );
  for ( j = Size & 7; j; --j )
    *((_BYTE *)v7 + j - 1) = Val;
  return result;
}
