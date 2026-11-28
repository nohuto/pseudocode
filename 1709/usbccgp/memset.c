/*
 * XREFs of memset @ 0x1C000C540
 * Callers:
 *     USBD_QueryUsbCapability @ 0x1C0005E84 (USBD_QueryUsbCapability.c)
 *     GetInterfaceList @ 0x1C00060F0 (GetInterfaceList.c)
 *     InitializeFunctionAssoc @ 0x1C0006FA0 (InitializeFunctionAssoc.c)
 *     ParseUSBInterfaceAssociationDescriptors @ 0x1C00071A0 (ParseUSBInterfaceAssociationDescriptors.c)
 *     GetStringDescriptor @ 0x1C0007A20 (GetStringDescriptor.c)
 *     UsbcGetTopologyAddress @ 0x1C0008170 (UsbcGetTopologyAddress.c)
 *     USBD_UrbAllocate @ 0x1C0008220 (USBD_UrbAllocate.c)
 *     BuildFunctionConfigurationDescriptor @ 0x1C00083C0 (BuildFunctionConfigurationDescriptor.c)
 *     USBD_ValidateConfigurationDescriptorInternal @ 0x1C00086F0 (USBD_ValidateConfigurationDescriptorInternal.c)
 *     BuildSelectConfigUrb @ 0x1C00089F0 (BuildSelectConfigUrb.c)
 *     USBD_CreateHandle @ 0x1C0008D30 (USBD_CreateHandle.c)
 *     USBDInternal_QueryUsbVerifierSettings @ 0x1C0009160 (USBDInternal_QueryUsbVerifierSettings.c)
 *     USBDInternal_BuildServicePath @ 0x1C00093BC (USBDInternal_BuildServicePath.c)
 *     MemDup @ 0x1C0009680 (MemDup.c)
 *     PnpLocationInterfaceGetLocationStrings @ 0x1C0009FC0 (PnpLocationInterfaceGetLocationStrings.c)
 *     RtlStringCchPrintfExW @ 0x1C000A0D0 (RtlStringCchPrintfExW.c)
 *     AppendPdoIdsReverse @ 0x1C000AD7C (AppendPdoIdsReverse.c)
 *     QueryEndpointPriorities @ 0x1C000AEF4 (QueryEndpointPriorities.c)
 *     ValidateAndPopulateEndpointPriorities @ 0x1C000B03C (ValidateAndPopulateEndpointPriorities.c)
 *     RecordStartFailData @ 0x1C000BC1C (RecordStartFailData.c)
 *     LockSendSetFeatureControlRequestForFunctionSuspend @ 0x1C000BDAC (LockSendSetFeatureControlRequestForFunctionSuspend.c)
 *     GetConfigValue @ 0x1C000E860 (GetConfigValue.c)
 *     RtlStringExHandleOtherFlagsW @ 0x1C000FBA0 (RtlStringExHandleOtherFlagsW.c)
 *     SendSelectInterfaceUrb @ 0x1C00102C0 (SendSelectInterfaceUrb.c)
 *     GetUniqueIdFromCSInterface @ 0x1C0010BAC (GetUniqueIdFromCSInterface.c)
 *     ReportStartFailData @ 0x1C0010FC4 (ReportStartFailData.c)
 *     USBD_ValidateExtendedConfigurationDescriptor @ 0x1C0011278 (USBD_ValidateExtendedConfigurationDescriptor.c)
 *     RtlStringCbPrintfExW @ 0x1C0013A0C (RtlStringCbPrintfExW.c)
 *     QueryParentDeviceRelations @ 0x1C001FB60 (QueryParentDeviceRelations.c)
 *     GetParentFdoCapabilities @ 0x1C001FE94 (GetParentFdoCapabilities.c)
 *     USBC_RegisterWmi @ 0x1C0020008 (USBC_RegisterWmi.c)
 *     StartParentFdo @ 0x1C0020160 (StartParentFdo.c)
 *     InstallExtPropDesc @ 0x1C0020820 (InstallExtPropDesc.c)
 *     GetPdoRegistryParameter @ 0x1C0020C40 (GetPdoRegistryParameter.c)
 *     CreateStaticFunctionPDOs @ 0x1C0020E80 (CreateStaticFunctionPDOs.c)
 *     ParentQueryForInterface @ 0x1C0021670 (ParentQueryForInterface.c)
 *     LegacyGroupInterfaces @ 0x1C00219C0 (LegacyGroupInterfaces.c)
 *     TryGetConfigDescriptor @ 0x1C0021F20 (TryGetConfigDescriptor.c)
 *     GetMsOsFeatureDescriptor @ 0x1C00222D0 (GetMsOsFeatureDescriptor.c)
 *     GetDeviceText @ 0x1C0022510 (GetDeviceText.c)
 *     ParentSelectConfiguration @ 0x1C0022D00 (ParentSelectConfiguration.c)
 *     GetMsOs20DescriptorSet @ 0x1C0022E04 (GetMsOs20DescriptorSet.c)
 *     GetMsExtendedConfigDescriptor @ 0x1C0023058 (GetMsExtendedConfigDescriptor.c)
 *     USBC_AddDevice @ 0x1C00233A0 (USBC_AddDevice.c)
 *     QueryFunctionPdoID @ 0x1C0023870 (QueryFunctionPdoID.c)
 *     BuildMSOSCompatibleIDs @ 0x1C00247D0 (BuildMSOSCompatibleIDs.c)
 *     USBC_WmiDriverEntry @ 0x1C0024E6C (USBC_WmiDriverEntry.c)
 *     WppTraceCallback @ 0x1C00264B0 (WppTraceCallback.c)
 *     RegisterCompositeDevice @ 0x1C0026B98 (RegisterCompositeDevice.c)
 *     AllocateResourcesForFunctionSuspend @ 0x1C0026DC4 (AllocateResourcesForFunctionSuspend.c)
 *     AppendPdoIds @ 0x1C0026F54 (AppendPdoIds.c)
 *     GetParentNodeInfo @ 0x1C00280E8 (GetParentNodeInfo.c)
 *     ProcessCallbackData @ 0x1C0028304 (ProcessCallbackData.c)
 *     CreateFunctionDescriptorArray @ 0x1C0029508 (CreateFunctionDescriptorArray.c)
 *     DestroyFunctionDescriptorElement @ 0x1C00295F0 (DestroyFunctionDescriptorElement.c)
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
    return (void *)((__int64 (__fastcall *)(_QWORD *, _QWORD))((char *)&loc_1C000C5FD + 4 * (8 - ((Size >> 3) & 7)) + 2))(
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
