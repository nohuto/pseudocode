/*
 * XREFs of PciReadDeviceConfig @ 0x1C0005140
 * Callers:
 *     PciProgramInterruptResource @ 0x1C0003780 (PciProgramInterruptResource.c)
 *     PciRestoreDeviceRegisters @ 0x1C0003A30 (PciRestoreDeviceRegisters.c)
 *     PciType0_SetResources @ 0x1C00040B0 (PciType0_SetResources.c)
 *     PciProgramMsiInterrupt @ 0x1C000429C (PciProgramMsiInterrupt.c)
 *     PciType0_GetRequirements @ 0x1C0004450 (PciType0_GetRequirements.c)
 *     PciType1_GetRequirements @ 0x1C00047E0 (PciType1_GetRequirements.c)
 *     PciType1_GetResources @ 0x1C0004D50 (PciType1_GetResources.c)
 *     PciDeviceEnableAtomics @ 0x1C00063B8 (PciDeviceEnableAtomics.c)
 *     PciAdjustPmeEnable @ 0x1C0008EFC (PciAdjustPmeEnable.c)
 *     PciDisableInterrupts @ 0x1C0009D60 (PciDisableInterrupts.c)
 *     PciMaskMsiInterrupt @ 0x1C0009DC8 (PciMaskMsiInterrupt.c)
 *     PciGetSaveRestoreData @ 0x1C000A030 (PciGetSaveRestoreData.c)
 *     PciGetPmeInformation @ 0x1C000A9B8 (PciGetPmeInformation.c)
 *     PciType0_GetResources @ 0x1C000AC10 (PciType0_GetResources.c)
 *     PciProgramMsiXInterrupt @ 0x1C000B7AC (PciProgramMsiXInterrupt.c)
 *     PciBridgeOnVGAPath @ 0x1C000D2CC (PciBridgeOnVGAPath.c)
 *     PciMaskMsiXInterrupt @ 0x1C000D438 (PciMaskMsiXInterrupt.c)
 *     PciDeviceDisableAtomics @ 0x1C0012C80 (PciDeviceDisableAtomics.c)
 *     PciCheckDevicePathBusMasterEnabled @ 0x1C0013130 (PciCheckDevicePathBusMasterEnabled.c)
 *     PciDebugDevicePowerCallback @ 0x1C00131B0 (PciDebugDevicePowerCallback.c)
 *     PciEarlyRestoreBus @ 0x1C00132EC (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1C00134F0 (PciEarlyRestoreDevice.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C00136C0 (PciEarlyRestoreExecuteRestore.c)
 *     PciEarlyRestoreSkipAllowed @ 0x1C0013910 (PciEarlyRestoreSkipAllowed.c)
 *     PciBus_ConventionalWakeTriggered @ 0x1C0014B28 (PciBus_ConventionalWakeTriggered.c)
 *     PciProbeDeviceConfig @ 0x1C00166A8 (PciProbeDeviceConfig.c)
 *     PciResetBridge @ 0x1C0017078 (PciResetBridge.c)
 *     ExpressApplyHPXSettings @ 0x1C0019324 (ExpressApplyHPXSettings.c)
 *     ExpressCheckForPendingTransactions @ 0x1C001962C (ExpressCheckForPendingTransactions.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x1C0019668 (ExpressCompatibilityRestorePortRegisters.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C00196E8 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C0019AB8 (ExpressSavePortRegisters.c)
 *     PciFpbPdoReadCapabilityByOffset @ 0x1C001A180 (PciFpbPdoReadCapabilityByOffset.c)
 *     PciFpbPdopUpdateHardware @ 0x1C001A7A0 (PciFpbPdopUpdateHardware.c)
 *     PciConfigureIdeController @ 0x1C001D124 (PciConfigureIdeController.c)
 *     PciNativeIdeInterface_InterruptControl @ 0x1C001D250 (PciNativeIdeInterface_InterruptControl.c)
 *     PciProgramHtMsiMapCapability @ 0x1C001D6D8 (PciProgramHtMsiMapCapability.c)
 *     ExpressQueryAts @ 0x1C001DAB4 (ExpressQueryAts.c)
 *     ExpressQueryPasid @ 0x1C001DB34 (ExpressQueryPasid.c)
 *     ExpressQueryPri @ 0x1C001DBC4 (ExpressQueryPri.c)
 *     ExpressSetAtsControl @ 0x1C001DC94 (ExpressSetAtsControl.c)
 *     ExpressSetOutstandingPageRequests @ 0x1C001DD28 (ExpressSetOutstandingPageRequests.c)
 *     ExpressSetPasidControl @ 0x1C001DD80 (ExpressSetPasidControl.c)
 *     ExpressSetPriControl @ 0x1C001DE14 (ExpressSetPriControl.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C001E654 (ExpressRootPortAerInterruptRoutine.c)
 *     ExpressRootPortInitWheaErrorPacket @ 0x1C001ECE0 (ExpressRootPortInitWheaErrorPacket.c)
 *     ExpressSaveLtrCapability @ 0x1C001F6F4 (ExpressSaveLtrCapability.c)
 *     PciAccessRom @ 0x1C001FCF0 (PciAccessRom.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C002039C (ExpressSaveTphRequesterCapability.c)
 *     ExpressSaveTphStEntries @ 0x1C0020524 (ExpressSaveTphStEntries.c)
 *     PciType2_GetResources @ 0x1C0020830 (PciType2_GetResources.c)
 *     PciDisableSriovDecodes @ 0x1C0020C94 (PciDisableSriovDecodes.c)
 *     PciEnableSriovDecodes @ 0x1C0020CFC (PciEnableSriovDecodes.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x1C002139C (PciVerifierEnsureTreeConsistancy.c)
 *     PciBridgeInterface_Constructor @ 0x1C0039F30 (PciBridgeInterface_Constructor.c)
 *     PciApplyInitialHacks @ 0x1C003B840 (PciApplyInitialHacks.c)
 *     PciBuildCurrentResourceList @ 0x1C003C700 (PciBuildCurrentResourceList.c)
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x1C003CC10 (ExpressSaveExtendedPortCapabilityPointers.c)
 *     PciProcessPowerCapability @ 0x1C003CEA0 (PciProcessPowerCapability.c)
 *     ExpressProcessPortRegisters @ 0x1C003D000 (ExpressProcessPortRegisters.c)
 *     PciSaveCapabilityPointers @ 0x1C003D310 (PciSaveCapabilityPointers.c)
 *     PciProcessNewDevice @ 0x1C003D7B0 (PciProcessNewDevice.c)
 *     PciProcessInitialConfig @ 0x1C003EAC0 (PciProcessInitialConfig.c)
 *     PciScanBusCompletion @ 0x1C0042EC0 (PciScanBusCompletion.c)
 *     PciDeviceAssembleCustomProperties @ 0x1C0044D10 (PciDeviceAssembleCustomProperties.c)
 *     PciBridgeAssembleCustomProperties @ 0x1C0046DA0 (PciBridgeAssembleCustomProperties.c)
 *     ExpressCheckAcsHierarchyCompatibility @ 0x1C0047A10 (ExpressCheckAcsHierarchyCompatibility.c)
 *     PciProcessStartResources @ 0x1C004C8F0 (PciProcessStartResources.c)
 *     PciGetInterruptRequirement @ 0x1C004E560 (PciGetInterruptRequirement.c)
 *     PciValidateMsiXMemorySpaceStructures @ 0x1C004E7C8 (PciValidateMsiXMemorySpaceStructures.c)
 *     ExpressProcessNewPort @ 0x1C004E938 (ExpressProcessNewPort.c)
 *     ExpressProcessAerCapability @ 0x1C004EC70 (ExpressProcessAerCapability.c)
 *     ExpressProcessSerialNumberCapability @ 0x1C004EE94 (ExpressProcessSerialNumberCapability.c)
 *     PciIsNonHotplugBridgeWithNoChildren @ 0x1C004F0A8 (PciIsNonHotplugBridgeWithNoChildren.c)
 *     ExpressCheckDeviceOnRootPort @ 0x1C00509DC (ExpressCheckDeviceOnRootPort.c)
 *     PciAgpTargetInterface_Constructor @ 0x1C0059130 (PciAgpTargetInterface_Constructor.c)
 *     PciDevice_Stop @ 0x1C0059A30 (PciDevice_Stop.c)
 *     PciAttemptDeviceReset @ 0x1C0059E98 (PciAttemptDeviceReset.c)
 *     PciIsFunctionLevelResetSupported @ 0x1C005A260 (PciIsFunctionLevelResetSupported.c)
 *     ExpressCompatibilitySaveExtendedCapabilities @ 0x1C005AA6C (ExpressCompatibilitySaveExtendedCapabilities.c)
 *     ExpressInitializeNewCompatibilityPort @ 0x1C005ABA4 (ExpressInitializeNewCompatibilityPort.c)
 *     ExpressProcessAriCapability @ 0x1C005B030 (ExpressProcessAriCapability.c)
 *     ExpressProcessSriovCapability @ 0x1C005B0B8 (ExpressProcessSriovCapability.c)
 *     PciFpbPdoInitializeNode @ 0x1C005C484 (PciFpbPdoInitializeNode.c)
 *     PciAssignSlotResources @ 0x1C005FC00 (PciAssignSlotResources.c)
 *     PciResizableBarInitialize @ 0x1C0060C34 (PciResizableBarInitialize.c)
 *     PciVirtualization_EnableVirtualization @ 0x1C0061EC0 (PciVirtualization_EnableVirtualization.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E4C0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C0016958 (WPP_RECORDER_SF_DDDDDD_ea_1C0016958.c)
 */

void *__fastcall PciReadDeviceConfig(__int64 a1, void *a2, unsigned int a3, unsigned int a4)
{
  ULONG_PTR v5; // rsi
  size_t v6; // rdi
  unsigned int v7; // r8d
  void *result; // rax

  v5 = a3;
  v6 = a4;
  v7 = 4096;
  if ( (*(_DWORD *)(a1 + 1384) & 0x10000) == 0 )
    v7 = 256;
  if ( (unsigned int)v5 + a4 <= v7 )
  {
    result = (void *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, void *, _DWORD, unsigned int))(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 32LL) + 32LL))(
                       *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 32LL) + 8LL),
                       *(unsigned int *)(a1 + 28),
                       *(unsigned int *)(a1 + 32),
                       a2,
                       v5,
                       a4);
    if ( (_DWORD)result != (_DWORD)v6 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), v5, 1uLL);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
      WPP_RECORDER_SF_DDDDDD(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 856LL), *(_DWORD *)(a1 + 32) & 0x1F, v7, 11);
    return memset(a2, 255, v6);
  }
  return result;
}
