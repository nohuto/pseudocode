/*
 * XREFs of memset @ 0x1C000C840
 * Callers:
 *     PciBusInterface_GetBusData @ 0x1C0001010 (PciBusInterface_GetBusData.c)
 *     PciReadDeviceConfigEx @ 0x1C0001210 (PciReadDeviceConfigEx.c)
 *     PciD3ColdAuxPowerAndTimingDeviceInfoInit @ 0x1C0001334 (PciD3ColdAuxPowerAndTimingDeviceInfoInit.c)
 *     PciGetHPXParameters @ 0x1C0002874 (PciGetHPXParameters.c)
 *     PciGetHPPParameters @ 0x1C000298C (PciGetHPPParameters.c)
 *     PciType1_GetResources @ 0x1C0002CA0 (PciType1_GetResources.c)
 *     PciType1_GetRequirements @ 0x1C0003020 (PciType1_GetRequirements.c)
 *     PciProbeDeviceConfig @ 0x1C0003360 (PciProbeDeviceConfig.c)
 *     PciType0_GetResources @ 0x1C0003800 (PciType0_GetResources.c)
 *     PciReadSlotConfig @ 0x1C0003D60 (PciReadSlotConfig.c)
 *     PciType0_GetRequirements @ 0x1C0005600 (PciType0_GetRequirements.c)
 *     PciReadDeviceConfig @ 0x1C0005A10 (PciReadDeviceConfig.c)
 *     PciDestroyDevice @ 0x1C00070B4 (PciDestroyDevice.c)
 *     PciProbeConfigRegistersRaw @ 0x1C0007780 (PciProbeConfigRegistersRaw.c)
 *     PciPreScanProbeDeviceBarsWorker @ 0x1C0007B30 (PciPreScanProbeDeviceBarsWorker.c)
 *     RtlStringCchPrintfExW @ 0x1C0008DB0 (RtlStringCchPrintfExW.c)
 *     ExpressRootPortBuildPmeRequestors @ 0x1C000C12C (ExpressRootPortBuildPmeRequestors.c)
 *     PciExternalReadDeviceConfig @ 0x1C0015810 (PciExternalReadDeviceConfig.c)
 *     ExpressRootPortReadConfigSpace @ 0x1C0018130 (ExpressRootPortReadConfigSpace.c)
 *     PciCreateHotPlugAction @ 0x1C0018958 (PciCreateHotPlugAction.c)
 *     PciHandleHotPlugCommandFailure @ 0x1C0018E14 (PciHandleHotPlugCommandFailure.c)
 *     RtlStringExHandleFillBehindNullW @ 0x1C001A47C (RtlStringExHandleFillBehindNullW.c)
 *     PciDeviceResetInterface_DeviceReset @ 0x1C001A6D0 (PciDeviceResetInterface_DeviceReset.c)
 *     RtlStringExHandleOtherFlagsW @ 0x1C001A7F0 (RtlStringExHandleOtherFlagsW.c)
 *     ExpressDownstreamSwitchPortInterruptDpc @ 0x1C001B6A0 (ExpressDownstreamSwitchPortInterruptDpc.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C001B804 (ExpressRootPortAerInterruptRoutine.c)
 *     ExpressRootPortInitWheaErrorPacket @ 0x1C001BC14 (ExpressRootPortInitWheaErrorPacket.c)
 *     ExpressRootPortInterruptDpc @ 0x1C001BE30 (ExpressRootPortInterruptDpc.c)
 *     PciD3ColdAuxPowerAndTimingAggregationInfoInit @ 0x1C001D43C (PciD3ColdAuxPowerAndTimingAggregationInfoInit.c)
 *     PciType2_GetRequirements @ 0x1C001D9B0 (PciType2_GetRequirements.c)
 *     PciType2_GetResources @ 0x1C001DC30 (PciType2_GetResources.c)
 *     PciWheaCreateErrorRecord @ 0x1C001E710 (PciWheaCreateErrorRecord.c)
 *     PciGetNumaInformation @ 0x1C0033418 (PciGetNumaInformation.c)
 *     PciGetSegmentForRootBus @ 0x1C00336E0 (PciGetSegmentForRootBus.c)
 *     PciProcessNewRootBus @ 0x1C0033848 (PciProcessNewRootBus.c)
 *     ExpressProcessNewRootComplex @ 0x1C0033AB0 (ExpressProcessNewRootComplex.c)
 *     PciCreateControlDevice @ 0x1C0033F80 (PciCreateControlDevice.c)
 *     PciQueryRootBusInterface @ 0x1C00345FC (PciQueryRootBusInterface.c)
 *     PciAddDevice @ 0x1C00347F0 (PciAddDevice.c)
 *     PciIsFundamentalDeviceResetTriggeredOnD3ToD0 @ 0x1C003564C (PciIsFundamentalDeviceResetTriggeredOnD3ToD0.c)
 *     PciInitializeMemoryArbiter @ 0x1C0035AA8 (PciInitializeMemoryArbiter.c)
 *     PciInitializeIoArbiter @ 0x1C0035C74 (PciInitializeIoArbiter.c)
 *     PciInitializeBusNumberArbiter @ 0x1C0035DEC (PciInitializeBusNumberArbiter.c)
 *     ExpressProcessNewPort @ 0x1C0036008 (ExpressProcessNewPort.c)
 *     ExpressProcessNewVirtualBridge @ 0x1C0036328 (ExpressProcessNewVirtualBridge.c)
 *     PciProcessNewBridgedBus @ 0x1C0036630 (PciProcessNewBridgedBus.c)
 *     PciScanBus @ 0x1C00371F0 (PciScanBus.c)
 *     PciBuildCurrentResourceList @ 0x1C00377C0 (PciBuildCurrentResourceList.c)
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x1C0037D80 (ExpressSaveExtendedPortCapabilityPointers.c)
 *     ExpressProcessPortRegisters @ 0x1C003813C (ExpressProcessPortRegisters.c)
 *     PciDevice_DeviceEnumerated @ 0x1C0039C90 (PciDevice_DeviceEnumerated.c)
 *     PciUpdateLegacyHardwareDescription @ 0x1C003A1E0 (PciUpdateLegacyHardwareDescription.c)
 *     PciProcessNewDevice @ 0x1C003AAC0 (PciProcessNewDevice.c)
 *     PciBuildRequirementsList @ 0x1C003DAB0 (PciBuildRequirementsList.c)
 *     PciScanBusCompletion @ 0x1C003E4F0 (PciScanBusCompletion.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x1C003E8C8 (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciGetMessageRangeElements @ 0x1C003EDC0 (PciGetMessageRangeElements.c)
 *     PciGetMessageDevicePolicy @ 0x1C003F070 (PciGetMessageDevicePolicy.c)
 *     PciInitializeMemoryOrderingLists @ 0x1C003F6BC (PciInitializeMemoryOrderingLists.c)
 *     BusPowerRegisterPep @ 0x1C003FD0C (BusPowerRegisterPep.c)
 *     PciBridgeStart @ 0x1C003FEA8 (PciBridgeStart.c)
 *     PciBridgeInterface_Constructor @ 0x1C003FF80 (PciBridgeInterface_Constructor.c)
 *     PciBridgeProcessStartResources @ 0x1C00407A0 (PciBridgeProcessStartResources.c)
 *     PciEvaluateDsmMethodForObff @ 0x1C0040920 (PciEvaluateDsmMethodForObff.c)
 *     PciEvaluateDsmMethodForLtr @ 0x1C0040A18 (PciEvaluateDsmMethodForLtr.c)
 *     ExpressBridgeConnectMessageInterrupt @ 0x1C00413A8 (ExpressBridgeConnectMessageInterrupt.c)
 *     ArbTestAllocation @ 0x1C0042960 (ArbTestAllocation.c)
 *     ArbBootAllocation @ 0x1C0042CF0 (ArbBootAllocation.c)
 *     PciMemoryArbiter_CommitAllocation @ 0x1C0043CE0 (PciMemoryArbiter_CommitAllocation.c)
 *     PciPreScanReadBridgeWindow @ 0x1C00450FC (PciPreScanReadBridgeWindow.c)
 *     PciPreScanAllocateBridgeRaw @ 0x1C00452C0 (PciPreScanAllocateBridgeRaw.c)
 *     PciProcessStartResources @ 0x1C0045800 (PciProcessStartResources.c)
 *     ExpressLinkQuiescentInterface_Constructor @ 0x1C00474F0 (ExpressLinkQuiescentInterface_Constructor.c)
 *     ExpressRootPortInterface_Constructor @ 0x1C0047560 (ExpressRootPortInterface_Constructor.c)
 *     PciVirtualization_Constructor @ 0x1C0047670 (PciVirtualization_Constructor.c)
 *     PciRollbackMemoryOrderingLists @ 0x1C004F1D4 (PciRollbackMemoryOrderingLists.c)
 *     PciCleanupCtrlDevExt @ 0x1C0051A78 (PciCleanupCtrlDevExt.c)
 *     PciSlotPresentInParentMethod @ 0x1C0051D10 (PciSlotPresentInParentMethod.c)
 *     PciQuerySupportedResetTypes @ 0x1C00527E0 (PciQuerySupportedResetTypes.c)
 *     ExpressProcessNewUpstreamSwitchPortBridge @ 0x1C0052C9C (ExpressProcessNewUpstreamSwitchPortBridge.c)
 *     ExpressInitializeNewCompatibilityPort @ 0x1C0052F60 (ExpressInitializeNewCompatibilityPort.c)
 *     PciCreateHotPlugController @ 0x1C0053768 (PciCreateHotPlugController.c)
 *     PciInitializeHotPlugEventMap @ 0x1C0053914 (PciInitializeHotPlugEventMap.c)
 *     WppTraceCallback @ 0x1C0053D10 (WppTraceCallback.c)
 *     PciCacheLegacyDeviceRouting @ 0x1C00544DC (PciCacheLegacyDeviceRouting.c)
 *     ExpressBridgeConnectInterrupt @ 0x1C0054990 (ExpressBridgeConnectInterrupt.c)
 *     PciD3ColdAuxPowerAndTimingInterface_Constructor @ 0x1C0055E20 (PciD3ColdAuxPowerAndTimingInterface_Constructor.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C005701C (PciPrepareInputParametersForDsmMethod.c)
 *     VmProxyAddPath @ 0x1C0057294 (VmProxyAddPath.c)
 *     VmProxyGetDeviceLocationString @ 0x1C00576A8 (VmProxyGetDeviceLocationString.c)
 *     SepSddlAddAceToAcl @ 0x1C0057D8C (SepSddlAddAceToAcl.c)
 *     SepSddlGetAclForString @ 0x1C0057F48 (SepSddlGetAclForString.c)
 *     ArbQueryConflict @ 0x1C0059620 (ArbQueryConflict.c)
 *     ArbRetestAllocation @ 0x1C00599B0 (ArbRetestAllocation.c)
 *     DriverEntry @ 0x1C005A378 (DriverEntry.c)
 *     PciGetAcpiTable @ 0x1C005A9E0 (PciGetAcpiTable.c)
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
