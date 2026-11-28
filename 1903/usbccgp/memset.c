/*
 * XREFs of memset @ 0x1C000F3C0
 * Callers:
 *     MemDup @ 0x1C00070A0 (MemDup.c)
 *     USBD_QueryUsbCapability @ 0x1C00072A0 (USBD_QueryUsbCapability.c)
 *     GetInterfaceList @ 0x1C0007530 (GetInterfaceList.c)
 *     InitializeFunctionAssoc @ 0x1C0007D20 (InitializeFunctionAssoc.c)
 *     ParseUSBInterfaceAssociationDescriptors @ 0x1C0007F40 (ParseUSBInterfaceAssociationDescriptors.c)
 *     GetStringDescriptor @ 0x1C0008B50 (GetStringDescriptor.c)
 *     UsbcGetTopologyAddress @ 0x1C0009380 (UsbcGetTopologyAddress.c)
 *     USBD_UrbAllocate @ 0x1C0009460 (USBD_UrbAllocate.c)
 *     BuildFunctionConfigurationDescriptor @ 0x1C0009610 (BuildFunctionConfigurationDescriptor.c)
 *     USBD_ValidateConfigurationDescriptorInternal @ 0x1C00099E0 (USBD_ValidateConfigurationDescriptorInternal.c)
 *     BuildSelectConfigUrb @ 0x1C0009D20 (BuildSelectConfigUrb.c)
 *     USBD_CreateHandle @ 0x1C000B4C0 (USBD_CreateHandle.c)
 *     USBDInternal_QueryUsbVerifierSettings @ 0x1C000B950 (USBDInternal_QueryUsbVerifierSettings.c)
 *     USBDInternal_BuildServicePath @ 0x1C000BBD4 (USBDInternal_BuildServicePath.c)
 *     PnpLocationInterfaceGetLocationStrings @ 0x1C000BE40 (PnpLocationInterfaceGetLocationStrings.c)
 *     RtlStringCchPrintfExW @ 0x1C000BF70 (RtlStringCchPrintfExW.c)
 *     AppendPdoIdsReverse @ 0x1C000D250 (AppendPdoIdsReverse.c)
 *     QueryEndpointPriorities @ 0x1C000DAD4 (QueryEndpointPriorities.c)
 *     ValidateAndPopulateEndpointPriorities @ 0x1C000DC28 (ValidateAndPopulateEndpointPriorities.c)
 *     RecordStartFailData @ 0x1C000EA00 (RecordStartFailData.c)
 *     GetConfigValue @ 0x1C00103C0 (GetConfigValue.c)
 *     RtlStringExHandleOtherFlagsW @ 0x1C0011884 (RtlStringExHandleOtherFlagsW.c)
 *     SendSelectInterfaceUrb @ 0x1C0011FE0 (SendSelectInterfaceUrb.c)
 *     GetUniqueIdFromCSInterface @ 0x1C0012968 (GetUniqueIdFromCSInterface.c)
 *     ReportStartFailData @ 0x1C0012E04 (ReportStartFailData.c)
 *     USBD_ValidateExtendedConfigurationDescriptor @ 0x1C0013144 (USBD_ValidateExtendedConfigurationDescriptor.c)
 *     RtlStringCbPrintfExW @ 0x1C0015A0C (RtlStringCbPrintfExW.c)
 *     QueryParentDeviceRelations @ 0x1C0021F60 (QueryParentDeviceRelations.c)
 *     QueryFunctionPdoID @ 0x1C0022320 (QueryFunctionPdoID.c)
 *     BuildMSOSCompatibleIDs @ 0x1C00233B0 (BuildMSOSCompatibleIDs.c)
 *     ParentQueryForInterface @ 0x1C0023690 (ParentQueryForInterface.c)
 *     GetParentFdoCapabilities @ 0x1C0023910 (GetParentFdoCapabilities.c)
 *     StartParentFdo @ 0x1C0023C50 (StartParentFdo.c)
 *     USBC_RegisterWmi @ 0x1C00244B8 (USBC_RegisterWmi.c)
 *     LegacyGroupInterfaces @ 0x1C00247B0 (LegacyGroupInterfaces.c)
 *     CreateStaticFunctionPDOs @ 0x1C0025030 (CreateStaticFunctionPDOs.c)
 *     InstallExtPropDesc @ 0x1C0025940 (InstallExtPropDesc.c)
 *     GetPdoRegistryParameter @ 0x1C0025F10 (GetPdoRegistryParameter.c)
 *     GetMsExtendedConfigDescriptor @ 0x1C0026268 (GetMsExtendedConfigDescriptor.c)
 *     GetMsOs20DescriptorSet @ 0x1C00265B4 (GetMsOs20DescriptorSet.c)
 *     ParentSelectConfiguration @ 0x1C0026890 (ParentSelectConfiguration.c)
 *     TryGetConfigDescriptor @ 0x1C0026CC0 (TryGetConfigDescriptor.c)
 *     GetMsOsFeatureDescriptor @ 0x1C0027130 (GetMsOsFeatureDescriptor.c)
 *     GetDeviceText @ 0x1C0027400 (GetDeviceText.c)
 *     USBC_AddDevice @ 0x1C00280F0 (USBC_AddDevice.c)
 *     AllocateDeviceIFRLog @ 0x1C00286B0 (AllocateDeviceIFRLog.c)
 *     AllocateDriverGlobalIFRLog @ 0x1C0028820 (AllocateDriverGlobalIFRLog.c)
 *     USBC_WmiDriverEntry @ 0x1C0028EEC (USBC_WmiDriverEntry.c)
 *     WppTraceCallback @ 0x1C00293C0 (WppTraceCallback.c)
 *     RegisterCompositeDevice @ 0x1C0029B18 (RegisterCompositeDevice.c)
 *     AllocateResourcesForFunctionSuspend @ 0x1C0029DBC (AllocateResourcesForFunctionSuspend.c)
 *     AppendPdoIds @ 0x1C0029FEC (AppendPdoIds.c)
 *     GetParentNodeInfo @ 0x1C002B3A8 (GetParentNodeInfo.c)
 *     ProcessCallbackData @ 0x1C002B5F0 (ProcessCallbackData.c)
 *     CreateFunctionDescriptorArray @ 0x1C002C8CC (CreateFunctionDescriptorArray.c)
 *     DestroyFunctionDescriptorElement @ 0x1C002C9C4 (DestroyFunctionDescriptorElement.c)
 *     DriverEntry @ 0x1C002E078 (DriverEntry.c)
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
