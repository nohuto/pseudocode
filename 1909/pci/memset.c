/*
 * XREFs of memset @ 0x1C000E840
 * Callers:
 *     PciBusInterface_GetBusData @ 0x1C0001010 (PciBusInterface_GetBusData.c)
 *     PciReadDeviceConfigEx @ 0x1C0001280 (PciReadDeviceConfigEx.c)
 *     PciExternalReadDeviceConfig @ 0x1C0001580 (PciExternalReadDeviceConfig.c)
 *     PciGetHPXParameters @ 0x1C0001E04 (PciGetHPXParameters.c)
 *     PciGetHPPParameters @ 0x1C0001F18 (PciGetHPPParameters.c)
 *     PciReadSlotConfig @ 0x1C0002770 (PciReadSlotConfig.c)
 *     PciType1_SetResources @ 0x1C0003EB0 (PciType1_SetResources.c)
 *     PciType0_SetResources @ 0x1C00040B0 (PciType0_SetResources.c)
 *     PciType0_GetRequirements @ 0x1C0004450 (PciType0_GetRequirements.c)
 *     PciType1_GetRequirements @ 0x1C00047E0 (PciType1_GetRequirements.c)
 *     PciType1_GetResources @ 0x1C0004D50 (PciType1_GetResources.c)
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 *     PciApplyArbiterInitializationHack @ 0x1C0006250 (PciApplyArbiterInitializationHack.c)
 *     PciRegisterVideoAdapterBus @ 0x1C0006AB4 (PciRegisterVideoAdapterBus.c)
 *     PciTryEnableBridgeARIRaw @ 0x1C0006F6C (PciTryEnableBridgeARIRaw.c)
 *     PciPreScanProbeDeviceBarsWorker @ 0x1C0007020 (PciPreScanProbeDeviceBarsWorker.c)
 *     RtlStringCchPrintfExW @ 0x1C0008730 (RtlStringCchPrintfExW.c)
 *     PciType0_GetResources @ 0x1C000AC10 (PciType0_GetResources.c)
 *     PciProcessInterruptMessageData @ 0x1C000B910 (PciProcessInterruptMessageData.c)
 *     PciTranslateBusAddress @ 0x1C000BA50 (PciTranslateBusAddress.c)
 *     PciDeviceCallCritical @ 0x1C000CB10 (PciDeviceCallCritical.c)
 *     PciGetRequirementsForVfs @ 0x1C000D1BC (PciGetRequirementsForVfs.c)
 *     PciEarlyRestoreBus @ 0x1C00132EC (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1C00134F0 (PciEarlyRestoreDevice.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C00136C0 (PciEarlyRestoreExecuteRestore.c)
 *     PciEarlyRestoreSkipAllowed @ 0x1C0013910 (PciEarlyRestoreSkipAllowed.c)
 *     PciProbeDeviceConfig @ 0x1C00166A8 (PciProbeDeviceConfig.c)
 *     ExpressRootPortReadConfigSpace @ 0x1C0019890 (ExpressRootPortReadConfigSpace.c)
 *     PciFpbPdoEnableFpbMechanisms @ 0x1C0019F30 (PciFpbPdoEnableFpbMechanisms.c)
 *     PciCreateHotPlugAction @ 0x1C001B26C (PciCreateHotPlugAction.c)
 *     PciHandleHotPlugCommandFailure @ 0x1C001B7E8 (PciHandleHotPlugCommandFailure.c)
 *     RtlStringExHandleFillBehindNullW @ 0x1C001D038 (RtlStringExHandleFillBehindNullW.c)
 *     RtlStringExHandleOtherFlagsW @ 0x1C001D064 (RtlStringExHandleOtherFlagsW.c)
 *     PciConfigureIdeController @ 0x1C001D124 (PciConfigureIdeController.c)
 *     PciDeviceResetInterface_DeviceReset @ 0x1C001D3D0 (PciDeviceResetInterface_DeviceReset.c)
 *     ExpressDownstreamSwitchPortInterruptDpc @ 0x1C001E380 (ExpressDownstreamSwitchPortInterruptDpc.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C001E654 (ExpressRootPortAerInterruptRoutine.c)
 *     ExpressRootPortBuildPmeRequestors @ 0x1C001E9B0 (ExpressRootPortBuildPmeRequestors.c)
 *     ExpressRootPortInitWheaErrorPacket @ 0x1C001ECE0 (ExpressRootPortInitWheaErrorPacket.c)
 *     ExpressRootPortInterruptDpc @ 0x1C001EEF0 (ExpressRootPortInterruptDpc.c)
 *     PciKsrGetCachedData @ 0x1C001F2C4 (PciKsrGetCachedData.c)
 *     PciD3ColdAuxPowerAndTimingAggregationInfoInit @ 0x1C001FFC8 (PciD3ColdAuxPowerAndTimingAggregationInfoInit.c)
 *     PciType2_GetRequirements @ 0x1C0020590 (PciType2_GetRequirements.c)
 *     PciType2_GetResources @ 0x1C0020830 (PciType2_GetResources.c)
 *     PciType2_SetResources @ 0x1C0020AC0 (PciType2_SetResources.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x1C002139C (PciVerifierEnsureTreeConsistancy.c)
 *     PciWheaCreateErrorRecord @ 0x1C0021620 (PciWheaCreateErrorRecord.c)
 *     PciFpbArbMem_FreeAvailableRangesUpstream @ 0x1C0036030 (PciFpbArbMem_FreeAvailableRangesUpstream.c)
 *     PciGetNumaInformation @ 0x1C0036B88 (PciGetNumaInformation.c)
 *     PciGetSegmentForRootBus @ 0x1C0036E80 (PciGetSegmentForRootBus.c)
 *     PciProcessNewRootBus @ 0x1C00371A4 (PciProcessNewRootBus.c)
 *     ExpressProcessNewRootComplex @ 0x1C0037450 (ExpressProcessNewRootComplex.c)
 *     PciCreateControlDevice @ 0x1C00375B8 (PciCreateControlDevice.c)
 *     PciOpenKey @ 0x1C0037810 (PciOpenKey.c)
 *     PciBridgeSpreadExtraResources @ 0x1C0037B90 (PciBridgeSpreadExtraResources.c)
 *     PciQueryRootBusInterface @ 0x1C00384A0 (PciQueryRootBusInterface.c)
 *     ExpressBridgeConnectMessageInterrupt @ 0x1C0038868 (ExpressBridgeConnectMessageInterrupt.c)
 *     PciBusGetSecondaryInterface @ 0x1C0038914 (PciBusGetSecondaryInterface.c)
 *     PciIsFundamentalDeviceResetTriggeredOnD3ToD0 @ 0x1C0038AB4 (PciIsFundamentalDeviceResetTriggeredOnD3ToD0.c)
 *     PciQueryBridgeInterface @ 0x1C0038C40 (PciQueryBridgeInterface.c)
 *     PciAddDevice @ 0x1C0038CB0 (PciAddDevice.c)
 *     PciDevice_DeviceUsageNotification @ 0x1C0039A40 (PciDevice_DeviceUsageNotification.c)
 *     PciBridgeInterface_Constructor @ 0x1C0039F30 (PciBridgeInterface_Constructor.c)
 *     ExpressProcessNewVirtualBridge @ 0x1C003AABC (ExpressProcessNewVirtualBridge.c)
 *     PciProcessNewBridgedBus @ 0x1C003AE50 (PciProcessNewBridgedBus.c)
 *     PciScanBus @ 0x1C003BB20 (PciScanBus.c)
 *     PciBuildCurrentResourceList @ 0x1C003C700 (PciBuildCurrentResourceList.c)
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x1C003CC10 (ExpressSaveExtendedPortCapabilityPointers.c)
 *     ExpressProcessPortRegisters @ 0x1C003D000 (ExpressProcessPortRegisters.c)
 *     ArbBootAllocation @ 0x1C003D570 (ArbBootAllocation.c)
 *     PciProcessNewDevice @ 0x1C003D7B0 (PciProcessNewDevice.c)
 *     PciProcessInitialConfig @ 0x1C003EAC0 (PciProcessInitialConfig.c)
 *     ArbBuildAssignmentOrdering @ 0x1C003F130 (ArbBuildAssignmentOrdering.c)
 *     PciUpdateLegacyHardwareDescription @ 0x1C003F9B0 (PciUpdateLegacyHardwareDescription.c)
 *     PciDeviceStartWorker @ 0x1C0040970 (PciDeviceStartWorker.c)
 *     PciBuildRequirementsList @ 0x1C0041DF0 (PciBuildRequirementsList.c)
 *     PciScanBusCompletion @ 0x1C0042EC0 (PciScanBusCompletion.c)
 *     PciGetMessageRangeElements @ 0x1C0043020 (PciGetMessageRangeElements.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x1C0043480 (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciIommuBusInterface_GetDeviceProperties @ 0x1C00436C0 (PciIommuBusInterface_GetDeviceProperties.c)
 *     PciGetMessageDevicePolicy @ 0x1C00457E0 (PciGetMessageDevicePolicy.c)
 *     PciInitializeBusNumberArbiter @ 0x1C0045AE4 (PciInitializeBusNumberArbiter.c)
 *     PciInitializeIoArbiter @ 0x1C0045BF8 (PciInitializeIoArbiter.c)
 *     PciInitializeMemoryArbiter @ 0x1C0045D90 (PciInitializeMemoryArbiter.c)
 *     PciInitializeMemoryOrderingLists @ 0x1C00463F0 (PciInitializeMemoryOrderingLists.c)
 *     ArbAddMmConfigRangeAsBootReserved @ 0x1C00464C0 (ArbAddMmConfigRangeAsBootReserved.c)
 *     PciRangeListFromResourceList @ 0x1C0046880 (PciRangeListFromResourceList.c)
 *     PciBridgeStart @ 0x1C0047260 (PciBridgeStart.c)
 *     PciBridgeProcessStartResources @ 0x1C0047330 (PciBridgeProcessStartResources.c)
 *     PciEvaluateDsmMethodForObff @ 0x1C00474F0 (PciEvaluateDsmMethodForObff.c)
 *     PciExcludeRangesFromWindow @ 0x1C0047B40 (PciExcludeRangesFromWindow.c)
 *     PciDeleteVolatileInterruptRoutingData @ 0x1C0048108 (PciDeleteVolatileInterruptRoutingData.c)
 *     PciPreScanAllocateBridgeRaw @ 0x1C004B100 (PciPreScanAllocateBridgeRaw.c)
 *     PciInitializeResourceHint @ 0x1C004B468 (PciInitializeResourceHint.c)
 *     PciPreScanBuildPostVgaDeviceId @ 0x1C004B638 (PciPreScanBuildPostVgaDeviceId.c)
 *     ArbTestAllocation @ 0x1C004BD00 (ArbTestAllocation.c)
 *     PciProcessStartResources @ 0x1C004C8F0 (PciProcessStartResources.c)
 *     PciBridgeFilterRequirementsList @ 0x1C004D0C0 (PciBridgeFilterRequirementsList.c)
 *     ArbShareDriverExclusive @ 0x1C004E100 (ArbShareDriverExclusive.c)
 *     ExpressProcessNewPort @ 0x1C004E938 (ExpressProcessNewPort.c)
 *     PciMemoryArbiter_CommitAllocation @ 0x1C004F580 (PciMemoryArbiter_CommitAllocation.c)
 *     PciIoArbiter_OverrideConflict @ 0x1C004F960 (PciIoArbiter_OverrideConflict.c)
 *     SepSddlSecurityDescriptorFromSDDLString @ 0x1C004FF78 (SepSddlSecurityDescriptorFromSDDLString.c)
 *     PciEvaluateDsmMethodForLtr @ 0x1C0050308 (PciEvaluateDsmMethodForLtr.c)
 *     ExpressLinkQuiescentInterface_Constructor @ 0x1C0050930 (ExpressLinkQuiescentInterface_Constructor.c)
 *     PciMemoryArbiter_OverrideConflict @ 0x1C0056050 (PciMemoryArbiter_OverrideConflict.c)
 *     PciMemoryArbiter_ReinitializeArbiter @ 0x1C0056160 (PciMemoryArbiter_ReinitializeArbiter.c)
 *     PciRollbackMemoryOrderingLists @ 0x1C0056338 (PciRollbackMemoryOrderingLists.c)
 *     PciIoArbiter_ReinitializeArbiter @ 0x1C0056820 (PciIoArbiter_ReinitializeArbiter.c)
 *     PciBridgeComputeRequirements @ 0x1C0057A24 (PciBridgeComputeRequirements.c)
 *     PciBridgeGetRequirementsForDevice @ 0x1C0058188 (PciBridgeGetRequirementsForDevice.c)
 *     PciCleanupCtrlDevExt @ 0x1C00593C0 (PciCleanupCtrlDevExt.c)
 *     PciSaveSlotInformation @ 0x1C00594E0 (PciSaveSlotInformation.c)
 *     PciSlotPresentInParentMethod @ 0x1C00596A0 (PciSlotPresentInParentMethod.c)
 *     PciQuerySupportedResetTypes @ 0x1C005A34C (PciQuerySupportedResetTypes.c)
 *     ExpressInitializeNewCompatibilityPort @ 0x1C005ABA4 (ExpressInitializeNewCompatibilityPort.c)
 *     PciFpbArbMempAddResource @ 0x1C005B440 (PciFpbArbMempAddResource.c)
 *     PciFpbArbMempFixResourceRequirement @ 0x1C005B674 (PciFpbArbMempFixResourceRequirement.c)
 *     PciFpbArbMempUpdateUnavailableRange @ 0x1C005BCA0 (PciFpbArbMempUpdateUnavailableRange.c)
 *     PciFpbFdoInitializeNode @ 0x1C005BE88 (PciFpbFdoInitializeNode.c)
 *     PciFpbPdoInitializeNode @ 0x1C005C484 (PciFpbPdoInitializeNode.c)
 *     PciFpbArbiterInitialize @ 0x1C005C8FC (PciFpbArbiterInitialize.c)
 *     PciFpbFindLongestConsecutiveMemoryRangeAvailable @ 0x1C005CCB4 (PciFpbFindLongestConsecutiveMemoryRangeAvailable.c)
 *     PciFpbReleaseBusNumberRange @ 0x1C005CEA8 (PciFpbReleaseBusNumberRange.c)
 *     PciFpbpClearBusNumberDecodeUpstream @ 0x1C005D544 (PciFpbpClearBusNumberDecodeUpstream.c)
 *     PciFpbResourceUpdateInterface_Constructor @ 0x1C005DE80 (PciFpbResourceUpdateInterface_Constructor.c)
 *     PciFpbpAllocateMemoryRange @ 0x1C005DFFC (PciFpbpAllocateMemoryRange.c)
 *     PciCreateHotPlugController @ 0x1C005E2F8 (PciCreateHotPlugController.c)
 *     PciInitializeHotPlugEventMap @ 0x1C005E4FC (PciInitializeHotPlugEventMap.c)
 *     WppTraceCallback @ 0x1C005E940 (WppTraceCallback.c)
 *     ExpressBridgeConnectInterrupt @ 0x1C005F61C (ExpressBridgeConnectInterrupt.c)
 *     PciAssignSlotResources @ 0x1C005FC00 (PciAssignSlotResources.c)
 *     PciPtmControlInterface_Constructor @ 0x1C0060540 (PciPtmControlInterface_Constructor.c)
 *     PciResizableBarInitialize @ 0x1C0060C34 (PciResizableBarInitialize.c)
 *     PciAllocateCmResourceList @ 0x1C0060D3C (PciAllocateCmResourceList.c)
 *     PciReadRomImage @ 0x1C0061020 (PciReadRomImage.c)
 *     PciD3ColdAuxPowerAndTimingInterface_Constructor @ 0x1C0061440 (PciD3ColdAuxPowerAndTimingInterface_Constructor.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C00627FC (PciPrepareInputParametersForDsmMethod.c)
 *     VmProxyAddPath @ 0x1C0062AA0 (VmProxyAddPath.c)
 *     VmProxyGetDeviceLocationString @ 0x1C0062FA4 (VmProxyGetDeviceLocationString.c)
 *     SepSddlAddAceToAcl @ 0x1C0063768 (SepSddlAddAceToAcl.c)
 *     SepSddlGetAclForString @ 0x1C0063948 (SepSddlGetAclForString.c)
 *     ArbInitializeOrderingList @ 0x1C0064DB4 (ArbInitializeOrderingList.c)
 *     ArbInitializeRangeList @ 0x1C0064E20 (ArbInitializeRangeList.c)
 *     ArbOverrideConflict @ 0x1C0064F90 (ArbOverrideConflict.c)
 *     ArbQueryConflict @ 0x1C0065230 (ArbQueryConflict.c)
 *     ArbRetestAllocation @ 0x1C00655F0 (ArbRetestAllocation.c)
 *     PciCreateConsoleLockCallback @ 0x1C0066078 (PciCreateConsoleLockCallback.c)
 *     DriverEntry @ 0x1C0066500 (DriverEntry.c)
 *     PciGetAcpiTable @ 0x1C0066E78 (PciGetAcpiTable.c)
 *     PciBuildHackTable @ 0x1C0067160 (PciBuildHackTable.c)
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
