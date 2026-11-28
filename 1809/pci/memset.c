/*
 * XREFs of memset @ 0x1C000C440
 * Callers:
 *     PciBusInterface_GetBusData @ 0x1C0001010 (PciBusInterface_GetBusData.c)
 *     PciReadDeviceConfigEx @ 0x1C0001230 (PciReadDeviceConfigEx.c)
 *     PciD3ColdAuxPowerAndTimingDeviceInfoInit @ 0x1C0001354 (PciD3ColdAuxPowerAndTimingDeviceInfoInit.c)
 *     PciDestroyDevice @ 0x1C0001A00 (PciDestroyDevice.c)
 *     PciType0_GetRequirements @ 0x1C0003F30 (PciType0_GetRequirements.c)
 *     PciType1_GetResources @ 0x1C0004350 (PciType1_GetResources.c)
 *     PciReadDeviceConfig @ 0x1C0004610 (PciReadDeviceConfig.c)
 *     PciReadSlotConfig @ 0x1C0005900 (PciReadSlotConfig.c)
 *     PciGetHPXParameters @ 0x1C00060F8 (PciGetHPXParameters.c)
 *     PciGetHPPParameters @ 0x1C0006210 (PciGetHPPParameters.c)
 *     PciProbeConfigRegistersRaw @ 0x1C0006D40 (PciProbeConfigRegistersRaw.c)
 *     PciPreScanProbeDeviceBarsWorker @ 0x1C0007060 (PciPreScanProbeDeviceBarsWorker.c)
 *     RtlStringCchPrintfExW @ 0x1C0008AB0 (RtlStringCchPrintfExW.c)
 *     PciType0_GetResources @ 0x1C0008E00 (PciType0_GetResources.c)
 *     PciType1_GetRequirements @ 0x1C0009500 (PciType1_GetRequirements.c)
 *     PciProbeDeviceConfig @ 0x1C0009870 (PciProbeDeviceConfig.c)
 *     PciExternalReadDeviceConfig @ 0x1C0016224 (PciExternalReadDeviceConfig.c)
 *     ExpressRootPortReadConfigSpace @ 0x1C00190A0 (ExpressRootPortReadConfigSpace.c)
 *     PciCreateHotPlugAction @ 0x1C001A9B0 (PciCreateHotPlugAction.c)
 *     PciHandleHotPlugCommandFailure @ 0x1C001AEE0 (PciHandleHotPlugCommandFailure.c)
 *     RtlStringExHandleFillBehindNullW @ 0x1C001C65C (RtlStringExHandleFillBehindNullW.c)
 *     RtlStringExHandleOtherFlagsW @ 0x1C001C688 (RtlStringExHandleOtherFlagsW.c)
 *     PciDeviceResetInterface_DeviceReset @ 0x1C001C970 (PciDeviceResetInterface_DeviceReset.c)
 *     ExpressDownstreamSwitchPortInterruptDpc @ 0x1C001D900 (ExpressDownstreamSwitchPortInterruptDpc.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C001DBD4 (ExpressRootPortAerInterruptRoutine.c)
 *     ExpressRootPortBuildPmeRequestors @ 0x1C001DF2C (ExpressRootPortBuildPmeRequestors.c)
 *     ExpressRootPortInitWheaErrorPacket @ 0x1C001E250 (ExpressRootPortInitWheaErrorPacket.c)
 *     ExpressRootPortInterruptDpc @ 0x1C001E460 (ExpressRootPortInterruptDpc.c)
 *     PciD3ColdAuxPowerAndTimingAggregationInfoInit @ 0x1C001F750 (PciD3ColdAuxPowerAndTimingAggregationInfoInit.c)
 *     PciType2_GetRequirements @ 0x1C001FCF0 (PciType2_GetRequirements.c)
 *     PciType2_GetResources @ 0x1C001FF80 (PciType2_GetResources.c)
 *     PciWheaCreateErrorRecord @ 0x1C0020B60 (PciWheaCreateErrorRecord.c)
 *     PciEvaluateDsmMethodForLtr @ 0x1C0036DA8 (PciEvaluateDsmMethodForLtr.c)
 *     PciEvaluateDsmMethodForObff @ 0x1C0036E24 (PciEvaluateDsmMethodForObff.c)
 *     PciBridgeStart @ 0x1C0036FD8 (PciBridgeStart.c)
 *     PciBridgeProcessStartResources @ 0x1C00370A8 (PciBridgeProcessStartResources.c)
 *     BusPowerRegisterPep @ 0x1C0037190 (BusPowerRegisterPep.c)
 *     PciInitializeMemoryOrderingLists @ 0x1C0037684 (PciInitializeMemoryOrderingLists.c)
 *     PciInitializeMemoryArbiter @ 0x1C0037DA8 (PciInitializeMemoryArbiter.c)
 *     PciInitializeIoArbiter @ 0x1C0037FB0 (PciInitializeIoArbiter.c)
 *     PciInitializeBusNumberArbiter @ 0x1C0038148 (PciInitializeBusNumberArbiter.c)
 *     PciGetMessageRangeElements @ 0x1C0038650 (PciGetMessageRangeElements.c)
 *     PciGetMessageDevicePolicy @ 0x1C0038820 (PciGetMessageDevicePolicy.c)
 *     PciIsDsmFunctionSupported @ 0x1C0038AE0 (PciIsDsmFunctionSupported.c)
 *     PciProcessStartResources @ 0x1C0038DC0 (PciProcessStartResources.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C0039D90 (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x1C003A000 (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciScanBusCompletion @ 0x1C003A260 (PciScanBusCompletion.c)
 *     ArbBuildAssignmentOrdering @ 0x1C003BC70 (ArbBuildAssignmentOrdering.c)
 *     PciDevice_DeviceEnumerated @ 0x1C003C490 (PciDevice_DeviceEnumerated.c)
 *     PciUpdateLegacyHardwareDescription @ 0x1C003D150 (PciUpdateLegacyHardwareDescription.c)
 *     PciProcessNewDevice @ 0x1C003DE30 (PciProcessNewDevice.c)
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x1C003EDE8 (ExpressSaveExtendedPortCapabilityPointers.c)
 *     ExpressProcessPortRegisters @ 0x1C003F1B8 (ExpressProcessPortRegisters.c)
 *     PciBuildRequirementsList @ 0x1C003F640 (PciBuildRequirementsList.c)
 *     PciBuildCurrentResourceList @ 0x1C0040070 (PciBuildCurrentResourceList.c)
 *     PciScanBus @ 0x1C00404D0 (PciScanBus.c)
 *     PciProcessNewBridgedBus @ 0x1C0040F40 (PciProcessNewBridgedBus.c)
 *     ExpressProcessNewVirtualBridge @ 0x1C0041624 (ExpressProcessNewVirtualBridge.c)
 *     PciBridgeInterface_Constructor @ 0x1C0041C60 (PciBridgeInterface_Constructor.c)
 *     PciAddDevice @ 0x1C00427B0 (PciAddDevice.c)
 *     PciIsFundamentalDeviceResetTriggeredOnD3ToD0 @ 0x1C0043514 (PciIsFundamentalDeviceResetTriggeredOnD3ToD0.c)
 *     ExpressBridgeConnectMessageInterrupt @ 0x1C0043E8C (ExpressBridgeConnectMessageInterrupt.c)
 *     PciQueryRootBusInterface @ 0x1C004449C (PciQueryRootBusInterface.c)
 *     PciCreateControlDevice @ 0x1C00449EC (PciCreateControlDevice.c)
 *     PciProcessNewRootBus @ 0x1C0044BFC (PciProcessNewRootBus.c)
 *     ExpressProcessNewRootComplex @ 0x1C0044E94 (ExpressProcessNewRootComplex.c)
 *     PciGetSegmentForRootBus @ 0x1C0045030 (PciGetSegmentForRootBus.c)
 *     PciGetNumaInformation @ 0x1C00451C4 (PciGetNumaInformation.c)
 *     PciPreScanAllocateBridgeRaw @ 0x1C0046580 (PciPreScanAllocateBridgeRaw.c)
 *     PciInitializeResourceHint @ 0x1C0046854 (PciInitializeResourceHint.c)
 *     PciPreScanReadBridgeWindow @ 0x1C0047454 (PciPreScanReadBridgeWindow.c)
 *     PciPreScanBuildPostVgaDeviceId @ 0x1C00477A0 (PciPreScanBuildPostVgaDeviceId.c)
 *     ArbTestAllocation @ 0x1C0048790 (ArbTestAllocation.c)
 *     ArbBootAllocation @ 0x1C0048B10 (ArbBootAllocation.c)
 *     ExpressProcessNewPort @ 0x1C004A9A8 (ExpressProcessNewPort.c)
 *     PciMemoryArbiter_CommitAllocation @ 0x1C004B2D0 (PciMemoryArbiter_CommitAllocation.c)
 *     ExpressLinkQuiescentInterface_Constructor @ 0x1C004C1F0 (ExpressLinkQuiescentInterface_Constructor.c)
 *     ExpressRootPortInterface_Constructor @ 0x1C004C260 (ExpressRootPortInterface_Constructor.c)
 *     PciVirtualization_Constructor @ 0x1C004C2F0 (PciVirtualization_Constructor.c)
 *     PciRollbackMemoryOrderingLists @ 0x1C0054C14 (PciRollbackMemoryOrderingLists.c)
 *     PciCleanupCtrlDevExt @ 0x1C0057A6C (PciCleanupCtrlDevExt.c)
 *     PciSlotPresentInParentMethod @ 0x1C0057D34 (PciSlotPresentInParentMethod.c)
 *     PciQuerySupportedResetTypes @ 0x1C005888C (PciQuerySupportedResetTypes.c)
 *     ExpressProcessNewUpstreamSwitchPortBridge @ 0x1C0058D70 (ExpressProcessNewUpstreamSwitchPortBridge.c)
 *     ExpressInitializeNewCompatibilityPort @ 0x1C0059050 (ExpressInitializeNewCompatibilityPort.c)
 *     PciFpbArbMempFixResourceRequirement @ 0x1C0059AE4 (PciFpbArbMempFixResourceRequirement.c)
 *     PciFpbFdopInitializeNode @ 0x1C005A148 (PciFpbFdopInitializeNode.c)
 *     PciFpbPdoInitializeNode @ 0x1C005A734 (PciFpbPdoInitializeNode.c)
 *     PciFpbArbiterInitialize @ 0x1C005AC18 (PciFpbArbiterInitialize.c)
 *     PciFpbResourceUpdateInterface_Constructor @ 0x1C005BFD0 (PciFpbResourceUpdateInterface_Constructor.c)
 *     PciFpbpAllocateMemoryRange @ 0x1C005C14C (PciFpbpAllocateMemoryRange.c)
 *     PciCreateHotPlugController @ 0x1C005C4E8 (PciCreateHotPlugController.c)
 *     PciInitializeHotPlugEventMap @ 0x1C005C6DC (PciInitializeHotPlugEventMap.c)
 *     WppTraceCallback @ 0x1C005CAF0 (WppTraceCallback.c)
 *     PciCacheLegacyDeviceRouting @ 0x1C005D31C (PciCacheLegacyDeviceRouting.c)
 *     ExpressBridgeConnectInterrupt @ 0x1C005D800 (ExpressBridgeConnectInterrupt.c)
 *     PciAllocateCmResourceList @ 0x1C005E76C (PciAllocateCmResourceList.c)
 *     PciD3ColdAuxPowerAndTimingInterface_Constructor @ 0x1C005EE30 (PciD3ColdAuxPowerAndTimingInterface_Constructor.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C006010C (PciPrepareInputParametersForDsmMethod.c)
 *     VmProxyAddPath @ 0x1C00602C4 (VmProxyAddPath.c)
 *     VmProxyGetDeviceLocationString @ 0x1C0060754 (VmProxyGetDeviceLocationString.c)
 *     SepSddlAddAceToAcl @ 0x1C0060EB4 (SepSddlAddAceToAcl.c)
 *     SepSddlGetAclForString @ 0x1C0061094 (SepSddlGetAclForString.c)
 *     ArbInitializeOrderingList @ 0x1C0062494 (ArbInitializeOrderingList.c)
 *     ArbQueryConflict @ 0x1C00628E0 (ArbQueryConflict.c)
 *     ArbRetestAllocation @ 0x1C0062C90 (ArbRetestAllocation.c)
 *     DriverEntry @ 0x1C00635E8 (DriverEntry.c)
 *     PciGetAcpiTable @ 0x1C0063D18 (PciGetAcpiTable.c)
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
