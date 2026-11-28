/*
 * XREFs of memset @ 0x1C0011980
 * Callers:
 *     PciBusInterface_GetBusData @ 0x1C0001010 (PciBusInterface_GetBusData.c)
 *     PciExternalReadDeviceConfig @ 0x1C0001700 (PciExternalReadDeviceConfig.c)
 *     PciReadDeviceConfigEx @ 0x1C00018E0 (PciReadDeviceConfigEx.c)
 *     PciGetHPXParameters @ 0x1C0005838 (PciGetHPXParameters.c)
 *     PciType1_GetRequirements @ 0x1C0005AC0 (PciType1_GetRequirements.c)
 *     PciFindOrCreateCfgAccessLog @ 0x1C0006900 (PciFindOrCreateCfgAccessLog.c)
 *     PciReadSlotConfig @ 0x1C000A970 (PciReadSlotConfig.c)
 *     PciType0_GetRequirements @ 0x1C000B250 (PciType0_GetRequirements.c)
 *     PciProbeDeviceConfig @ 0x1C000B5C4 (PciProbeDeviceConfig.c)
 *     PciType1_GetResources @ 0x1C000BCF0 (PciType1_GetResources.c)
 *     PciType0_GetResources @ 0x1C000BFA0 (PciType0_GetResources.c)
 *     PciReadDeviceConfig @ 0x1C000C290 (PciReadDeviceConfig.c)
 *     PciPreScanProbeDeviceBarsWorker @ 0x1C000C650 (PciPreScanProbeDeviceBarsWorker.c)
 *     PciType0_SetResources @ 0x1C000D300 (PciType0_SetResources.c)
 *     RtlStringCchPrintfExW @ 0x1C000EB50 (RtlStringCchPrintfExW.c)
 *     PciProcessInterruptMessageData @ 0x1C000F440 (PciProcessInterruptMessageData.c)
 *     RootPmeEventDispatcher @ 0x1C000FA50 (RootPmeEventDispatcher.c)
 *     PciType1_SetResources @ 0x1C0010530 (PciType1_SetResources.c)
 *     PciGetRequirementsForVfs @ 0x1C0010A00 (PciGetRequirementsForVfs.c)
 *     memcpy_s @ 0x1C0011190 (memcpy_s.c)
 *     PciEarlyRestoreBus @ 0x1C0016AEC (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1C0016D00 (PciEarlyRestoreDevice.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C0016ED0 (PciEarlyRestoreExecuteRestore.c)
 *     PciEarlyRestoreSkipAllowed @ 0x1C0017130 (PciEarlyRestoreSkipAllowed.c)
 *     PciCfgCaptureConfigSpaceForRecord @ 0x1C001A188 (PciCfgCaptureConfigSpaceForRecord.c)
 *     ExpressRootPortReadConfigSpace @ 0x1C001DAA0 (ExpressRootPortReadConfigSpace.c)
 *     PciCreateHotPlugAction @ 0x1C001F588 (PciCreateHotPlugAction.c)
 *     RtlStringExHandleFillBehindNullW @ 0x1C0021348 (RtlStringExHandleFillBehindNullW.c)
 *     RtlStringExHandleOtherFlagsW @ 0x1C0021374 (RtlStringExHandleOtherFlagsW.c)
 *     PciConfigureIdeController @ 0x1C0021434 (PciConfigureIdeController.c)
 *     PciDeviceResetInterface_DeviceReset @ 0x1C00216F0 (PciDeviceResetInterface_DeviceReset.c)
 *     ExpressBridgeDisablePcInterrupt @ 0x1C00222D8 (ExpressBridgeDisablePcInterrupt.c)
 *     ExpressBridgeEnablePcInterrupt @ 0x1C0022384 (ExpressBridgeEnablePcInterrupt.c)
 *     ExpressPcProcessWorkQueueItem @ 0x1C0022CC0 (ExpressPcProcessWorkQueueItem.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C0023268 (ExpressRootPortAerInterruptRoutine.c)
 *     ExpressRootPortBuildPmeRequestors @ 0x1C00235C0 (ExpressRootPortBuildPmeRequestors.c)
 *     ExpressRootPortInitWheaErrorPacket @ 0x1C00238F0 (ExpressRootPortInitWheaErrorPacket.c)
 *     PciKsrGetCachedData @ 0x1C0023F60 (PciKsrGetCachedData.c)
 *     PciType2_GetRequirements @ 0x1C0025BD0 (PciType2_GetRequirements.c)
 *     PciType2_GetResources @ 0x1C0025E70 (PciType2_GetResources.c)
 *     PciType2_SetResources @ 0x1C0026100 (PciType2_SetResources.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x1C00269E8 (PciVerifierEnsureTreeConsistancy.c)
 *     PciWheaCreateErrorRecord @ 0x1C0026C70 (PciWheaCreateErrorRecord.c)
 *     ExpressProcessNewVirtualBridge @ 0x1C003C940 (ExpressProcessNewVirtualBridge.c)
 *     PciProcessNewBridgedBus @ 0x1C003D860 (PciProcessNewBridgedBus.c)
 *     PciQueryBridgeInterface @ 0x1C003E264 (PciQueryBridgeInterface.c)
 *     PciIsFundamentalDeviceResetTriggeredOnD3ToD0 @ 0x1C003E470 (PciIsFundamentalDeviceResetTriggeredOnD3ToD0.c)
 *     PciAddDevice @ 0x1C003E800 (PciAddDevice.c)
 *     PciProcessStartResources @ 0x1C003F970 (PciProcessStartResources.c)
 *     PciProcessInterruptDescriptor @ 0x1C003FC58 (PciProcessInterruptDescriptor.c)
 *     PciDeviceStartWorker @ 0x1C0040030 (PciDeviceStartWorker.c)
 *     PciEvaluateDsdForProperty @ 0x1C0041194 (PciEvaluateDsdForProperty.c)
 *     PciScanBusCompletion @ 0x1C0042030 (PciScanBusCompletion.c)
 *     PciBuildCurrentResourceList @ 0x1C0042320 (PciBuildCurrentResourceList.c)
 *     PciScanBus @ 0x1C0043020 (PciScanBus.c)
 *     ArbBootAllocation @ 0x1C0044350 (ArbBootAllocation.c)
 *     PciProcessNewDevice @ 0x1C0044590 (PciProcessNewDevice.c)
 *     PciProcessInitialConfig @ 0x1C0045620 (PciProcessInitialConfig.c)
 *     ArbInitializeOrderingList @ 0x1C00470B8 (ArbInitializeOrderingList.c)
 *     PciBuildRequirementsList @ 0x1C0047610 (PciBuildRequirementsList.c)
 *     PciGetMessageRangeElements @ 0x1C0048504 (PciGetMessageRangeElements.c)
 *     PciUpdateSavedDeviceConfiguration @ 0x1C0048C50 (PciUpdateSavedDeviceConfiguration.c)
 *     PciBridgeInterface_Constructor @ 0x1C0049810 (PciBridgeInterface_Constructor.c)
 *     PciGetMessageDevicePolicy @ 0x1C0049FE0 (PciGetMessageDevicePolicy.c)
 *     PciInitializeBusNumberArbiter @ 0x1C004A454 (PciInitializeBusNumberArbiter.c)
 *     PciInitializeIoArbiter @ 0x1C004A568 (PciInitializeIoArbiter.c)
 *     PciDevice_DeviceUsageNotification @ 0x1C004A700 (PciDevice_DeviceUsageNotification.c)
 *     PciInitializeMemoryArbiter @ 0x1C004A8B8 (PciInitializeMemoryArbiter.c)
 *     PciPreScanAllocateBridgeRaw @ 0x1C004BE18 (PciPreScanAllocateBridgeRaw.c)
 *     PciInitializeResourceHint @ 0x1C004C0EC (PciInitializeResourceHint.c)
 *     PciBridgeStart @ 0x1C004C1CC (PciBridgeStart.c)
 *     PciBridgeProcessStartResources @ 0x1C004C29C (PciBridgeProcessStartResources.c)
 *     ExpressBridgeConnectMessageInterrupt @ 0x1C004C680 (ExpressBridgeConnectMessageInterrupt.c)
 *     PciCfgGetDeviceConfigSpaceCaptureOverride @ 0x1C004D424 (PciCfgGetDeviceConfigSpaceCaptureOverride.c)
 *     PciGetNumaInformation @ 0x1C004E0FC (PciGetNumaInformation.c)
 *     PciCfgInitializeRecordContext @ 0x1C004E414 (PciCfgInitializeRecordContext.c)
 *     ArbTestAllocation @ 0x1C0050180 (ArbTestAllocation.c)
 *     ExpressProcessNewPort @ 0x1C005165C (ExpressProcessNewPort.c)
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x1C0051950 (ExpressSaveExtendedPortCapabilityPointers.c)
 *     PciCfgInitializeRecord @ 0x1C0052660 (PciCfgInitializeRecord.c)
 *     PciProcessNewRootBus @ 0x1C0053F10 (PciProcessNewRootBus.c)
 *     PciQueryRootBusInterface @ 0x1C00542A4 (PciQueryRootBusInterface.c)
 *     PciGetSegmentForRootBus @ 0x1C00550F4 (PciGetSegmentForRootBus.c)
 *     PciQuerySupportedResetTypes @ 0x1C0055228 (PciQuerySupportedResetTypes.c)
 *     PciPreScanBuildPostVgaDeviceId @ 0x1C005547C (PciPreScanBuildPostVgaDeviceId.c)
 *     SleepstudyHelperInitializeOnce @ 0x1C0055670 (SleepstudyHelperInitializeOnce.c)
 *     PciMemoryArbiter_ReinitializeArbiter @ 0x1C005B630 (PciMemoryArbiter_ReinitializeArbiter.c)
 *     PciIoArbiter_ReinitializeArbiter @ 0x1C005BC60 (PciIoArbiter_ReinitializeArbiter.c)
 *     PciBridgeComputeRequirements @ 0x1C005CE20 (PciBridgeComputeRequirements.c)
 *     PciBridgeGetRequirementsForDevice @ 0x1C005D598 (PciBridgeGetRequirementsForDevice.c)
 *     PciSlotPresentInParentMethod @ 0x1C005ECA4 (PciSlotPresentInParentMethod.c)
 *     ExpressInitializeNewCompatibilityPort @ 0x1C0060448 (ExpressInitializeNewCompatibilityPort.c)
 *     PciFpbArbMempFixResourceRequirement @ 0x1C00610F4 (PciFpbArbMempFixResourceRequirement.c)
 *     PciFpbFdoInitializeNode @ 0x1C0061A8C (PciFpbFdoInitializeNode.c)
 *     PciFpbPdoInitializeNode @ 0x1C00620D4 (PciFpbPdoInitializeNode.c)
 *     PciFpbArbiterInitialize @ 0x1C0062550 (PciFpbArbiterInitialize.c)
 *     PciFpbResourceUpdateInterface_Constructor @ 0x1C0063B10 (PciFpbResourceUpdateInterface_Constructor.c)
 *     PciBridgeQueryFpgaControlInterface @ 0x1C0063DC0 (PciBridgeQueryFpgaControlInterface.c)
 *     PciCreateHotPlugController @ 0x1C006434C (PciCreateHotPlugController.c)
 *     WppTraceCallback @ 0x1C00649B0 (WppTraceCallback.c)
 *     ExpressBridgeConnectInterrupt @ 0x1C0065654 (ExpressBridgeConnectInterrupt.c)
 *     ExpressPcInitWheaErrorPacket @ 0x1C00658B0 (ExpressPcInitWheaErrorPacket.c)
 *     ExpressPcInitWorkQueue @ 0x1C0065B1C (ExpressPcInitWorkQueue.c)
 *     PciAssignSlotResources @ 0x1C0066050 (PciAssignSlotResources.c)
 *     PciDeviceConstructNpemInterface @ 0x1C0066588 (PciDeviceConstructNpemInterface.c)
 *     PciPtmControlInterface_Constructor @ 0x1C0066C50 (PciPtmControlInterface_Constructor.c)
 *     PciAllocateCmResourceList @ 0x1C0067454 (PciAllocateCmResourceList.c)
 *     PciD3ColdAuxPowerAndTimingInterface_Constructor @ 0x1C0067B60 (PciD3ColdAuxPowerAndTimingInterface_Constructor.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C0068F3C (PciPrepareInputParametersForDsmMethod.c)
 *     VmProxyAddPath @ 0x1C00691E4 (VmProxyAddPath.c)
 *     VmProxyGetDeviceLocationString @ 0x1C00696EC (VmProxyGetDeviceLocationString.c)
 *     SepSddlAddAceToAcl @ 0x1C006A208 (SepSddlAddAceToAcl.c)
 *     SepSddlGetAclForString @ 0x1C006A3F4 (SepSddlGetAclForString.c)
 *     ArbQueryConflict @ 0x1C006BD70 (ArbQueryConflict.c)
 *     ArbRetestAllocation @ 0x1C006C130 (ArbRetestAllocation.c)
 *     DriverEntry @ 0x1C006D394 (DriverEntry.c)
 *     PciGetAcpiTable @ 0x1C006DCC8 (PciGetAcpiTable.c)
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
