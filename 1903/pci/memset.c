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
 *     PciType0_GetResources @ 0x1C000AC20 (PciType0_GetResources.c)
 *     PciProcessInterruptMessageData @ 0x1C000B920 (PciProcessInterruptMessageData.c)
 *     PciTranslateBusAddress @ 0x1C000BA60 (PciTranslateBusAddress.c)
 *     PciDeviceCallCritical @ 0x1C000CB20 (PciDeviceCallCritical.c)
 *     PciGetRequirementsForVfs @ 0x1C000D1CC (PciGetRequirementsForVfs.c)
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
 *     PciProcessInitialConfig @ 0x1C003EAD0 (PciProcessInitialConfig.c)
 *     ArbBuildAssignmentOrdering @ 0x1C003F140 (ArbBuildAssignmentOrdering.c)
 *     PciUpdateLegacyHardwareDescription @ 0x1C003F9C0 (PciUpdateLegacyHardwareDescription.c)
 *     PciDeviceStartWorker @ 0x1C0040980 (PciDeviceStartWorker.c)
 *     PciBuildRequirementsList @ 0x1C0041E00 (PciBuildRequirementsList.c)
 *     PciScanBusCompletion @ 0x1C0042ED0 (PciScanBusCompletion.c)
 *     PciGetMessageRangeElements @ 0x1C0043030 (PciGetMessageRangeElements.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x1C0043490 (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciIommuBusInterface_GetDeviceProperties @ 0x1C00436D0 (PciIommuBusInterface_GetDeviceProperties.c)
 *     PciGetMessageDevicePolicy @ 0x1C00457F0 (PciGetMessageDevicePolicy.c)
 *     PciInitializeBusNumberArbiter @ 0x1C0045AF4 (PciInitializeBusNumberArbiter.c)
 *     PciInitializeIoArbiter @ 0x1C0045C08 (PciInitializeIoArbiter.c)
 *     PciInitializeMemoryArbiter @ 0x1C0045DA0 (PciInitializeMemoryArbiter.c)
 *     PciInitializeMemoryOrderingLists @ 0x1C0046400 (PciInitializeMemoryOrderingLists.c)
 *     ArbAddMmConfigRangeAsBootReserved @ 0x1C00464D0 (ArbAddMmConfigRangeAsBootReserved.c)
 *     PciRangeListFromResourceList @ 0x1C0046890 (PciRangeListFromResourceList.c)
 *     PciBridgeStart @ 0x1C0047270 (PciBridgeStart.c)
 *     PciBridgeProcessStartResources @ 0x1C0047340 (PciBridgeProcessStartResources.c)
 *     PciEvaluateDsmMethodForObff @ 0x1C0047500 (PciEvaluateDsmMethodForObff.c)
 *     PciExcludeRangesFromWindow @ 0x1C0047B50 (PciExcludeRangesFromWindow.c)
 *     PciDeleteVolatileInterruptRoutingData @ 0x1C0048118 (PciDeleteVolatileInterruptRoutingData.c)
 *     PciPreScanAllocateBridgeRaw @ 0x1C004B110 (PciPreScanAllocateBridgeRaw.c)
 *     PciInitializeResourceHint @ 0x1C004B478 (PciInitializeResourceHint.c)
 *     PciPreScanBuildPostVgaDeviceId @ 0x1C004B648 (PciPreScanBuildPostVgaDeviceId.c)
 *     ArbTestAllocation @ 0x1C004BD10 (ArbTestAllocation.c)
 *     PciProcessStartResources @ 0x1C004C900 (PciProcessStartResources.c)
 *     PciBridgeFilterRequirementsList @ 0x1C004D0D0 (PciBridgeFilterRequirementsList.c)
 *     ArbShareDriverExclusive @ 0x1C004E110 (ArbShareDriverExclusive.c)
 *     ExpressProcessNewPort @ 0x1C004E948 (ExpressProcessNewPort.c)
 *     PciMemoryArbiter_CommitAllocation @ 0x1C004F590 (PciMemoryArbiter_CommitAllocation.c)
 *     PciIoArbiter_OverrideConflict @ 0x1C004F970 (PciIoArbiter_OverrideConflict.c)
 *     SepSddlSecurityDescriptorFromSDDLString @ 0x1C004FF88 (SepSddlSecurityDescriptorFromSDDLString.c)
 *     PciEvaluateDsmMethodForLtr @ 0x1C0050318 (PciEvaluateDsmMethodForLtr.c)
 *     ExpressLinkQuiescentInterface_Constructor @ 0x1C0050940 (ExpressLinkQuiescentInterface_Constructor.c)
 *     PciMemoryArbiter_OverrideConflict @ 0x1C0056060 (PciMemoryArbiter_OverrideConflict.c)
 *     PciMemoryArbiter_ReinitializeArbiter @ 0x1C0056170 (PciMemoryArbiter_ReinitializeArbiter.c)
 *     PciRollbackMemoryOrderingLists @ 0x1C0056348 (PciRollbackMemoryOrderingLists.c)
 *     PciIoArbiter_ReinitializeArbiter @ 0x1C0056830 (PciIoArbiter_ReinitializeArbiter.c)
 *     PciBridgeComputeRequirements @ 0x1C0057A34 (PciBridgeComputeRequirements.c)
 *     PciBridgeGetRequirementsForDevice @ 0x1C0058198 (PciBridgeGetRequirementsForDevice.c)
 *     PciCleanupCtrlDevExt @ 0x1C00593D0 (PciCleanupCtrlDevExt.c)
 *     PciSaveSlotInformation @ 0x1C00594F0 (PciSaveSlotInformation.c)
 *     PciSlotPresentInParentMethod @ 0x1C00596B0 (PciSlotPresentInParentMethod.c)
 *     PciQuerySupportedResetTypes @ 0x1C005A35C (PciQuerySupportedResetTypes.c)
 *     ExpressInitializeNewCompatibilityPort @ 0x1C005ABB4 (ExpressInitializeNewCompatibilityPort.c)
 *     PciFpbArbMempAddResource @ 0x1C005B450 (PciFpbArbMempAddResource.c)
 *     PciFpbArbMempFixResourceRequirement @ 0x1C005B684 (PciFpbArbMempFixResourceRequirement.c)
 *     PciFpbArbMempUpdateUnavailableRange @ 0x1C005BCB0 (PciFpbArbMempUpdateUnavailableRange.c)
 *     PciFpbFdoInitializeNode @ 0x1C005BE98 (PciFpbFdoInitializeNode.c)
 *     PciFpbPdoInitializeNode @ 0x1C005C494 (PciFpbPdoInitializeNode.c)
 *     PciFpbArbiterInitialize @ 0x1C005C90C (PciFpbArbiterInitialize.c)
 *     PciFpbFindLongestConsecutiveMemoryRangeAvailable @ 0x1C005CCC4 (PciFpbFindLongestConsecutiveMemoryRangeAvailable.c)
 *     PciFpbReleaseBusNumberRange @ 0x1C005CEB8 (PciFpbReleaseBusNumberRange.c)
 *     PciFpbpClearBusNumberDecodeUpstream @ 0x1C005D554 (PciFpbpClearBusNumberDecodeUpstream.c)
 *     PciFpbResourceUpdateInterface_Constructor @ 0x1C005DE90 (PciFpbResourceUpdateInterface_Constructor.c)
 *     PciFpbpAllocateMemoryRange @ 0x1C005E00C (PciFpbpAllocateMemoryRange.c)
 *     PciCreateHotPlugController @ 0x1C005E308 (PciCreateHotPlugController.c)
 *     PciInitializeHotPlugEventMap @ 0x1C005E50C (PciInitializeHotPlugEventMap.c)
 *     WppTraceCallback @ 0x1C005E950 (WppTraceCallback.c)
 *     ExpressBridgeConnectInterrupt @ 0x1C005F62C (ExpressBridgeConnectInterrupt.c)
 *     PciAssignSlotResources @ 0x1C005FC10 (PciAssignSlotResources.c)
 *     PciPtmControlInterface_Constructor @ 0x1C0060550 (PciPtmControlInterface_Constructor.c)
 *     PciResizableBarInitialize @ 0x1C0060C44 (PciResizableBarInitialize.c)
 *     PciAllocateCmResourceList @ 0x1C0060D4C (PciAllocateCmResourceList.c)
 *     PciReadRomImage @ 0x1C0061030 (PciReadRomImage.c)
 *     PciD3ColdAuxPowerAndTimingInterface_Constructor @ 0x1C0061450 (PciD3ColdAuxPowerAndTimingInterface_Constructor.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C006280C (PciPrepareInputParametersForDsmMethod.c)
 *     VmProxyAddPath @ 0x1C0062AB0 (VmProxyAddPath.c)
 *     VmProxyGetDeviceLocationString @ 0x1C0062FB4 (VmProxyGetDeviceLocationString.c)
 *     SepSddlAddAceToAcl @ 0x1C0063778 (SepSddlAddAceToAcl.c)
 *     SepSddlGetAclForString @ 0x1C0063958 (SepSddlGetAclForString.c)
 *     ArbInitializeOrderingList @ 0x1C0064DC4 (ArbInitializeOrderingList.c)
 *     ArbInitializeRangeList @ 0x1C0064E30 (ArbInitializeRangeList.c)
 *     ArbOverrideConflict @ 0x1C0064FA0 (ArbOverrideConflict.c)
 *     ArbQueryConflict @ 0x1C0065240 (ArbQueryConflict.c)
 *     ArbRetestAllocation @ 0x1C0065600 (ArbRetestAllocation.c)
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
