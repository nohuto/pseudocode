/*
 * XREFs of PciReadDeviceConfig @ 0x1C0005A10
 * Callers:
 *     PciAdjustPmeEnable @ 0x1C000185C (PciAdjustPmeEnable.c)
 *     PciGetPmeInformation @ 0x1C0001A38 (PciGetPmeInformation.c)
 *     PciGetSaveRestoreData @ 0x1C0001FC0 (PciGetSaveRestoreData.c)
 *     PciDisableInterrupts @ 0x1C0002248 (PciDisableInterrupts.c)
 *     PciBridgeOnVGAPath @ 0x1C000369C (PciBridgeOnVGAPath.c)
 *     PciType0_GetResources @ 0x1C0003800 (PciType0_GetResources.c)
 *     PciProgramInterruptResource @ 0x1C0004C40 (PciProgramInterruptResource.c)
 *     PciRestoreDeviceRegisters @ 0x1C0004E40 (PciRestoreDeviceRegisters.c)
 *     PciType0_SetResources @ 0x1C0005290 (PciType0_SetResources.c)
 *     PciProgramMsiInterrupt @ 0x1C0005454 (PciProgramMsiInterrupt.c)
 *     PciType0_GetRequirements @ 0x1C0005600 (PciType0_GetRequirements.c)
 *     PciDeviceEnableAtomics @ 0x1C0006B88 (PciDeviceEnableAtomics.c)
 *     PciProgramMsiXInterrupt @ 0x1C00097C4 (PciProgramMsiXInterrupt.c)
 *     PciMaskMsiXInterrupt @ 0x1C000B000 (PciMaskMsiXInterrupt.c)
 *     PciCheckDevicePathBusMasterEnabled @ 0x1C000B178 (PciCheckDevicePathBusMasterEnabled.c)
 *     PciDeviceDisableAtomics @ 0x1C0012508 (PciDeviceDisableAtomics.c)
 *     PciDebugDevicePowerCallback @ 0x1C0012830 (PciDebugDevicePowerCallback.c)
 *     PciEarlyRestoreBus @ 0x1C0012964 (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1C0012A94 (PciEarlyRestoreDevice.c)
 *     PciEarlyRestoreSkipAllowed @ 0x1C0012CE0 (PciEarlyRestoreSkipAllowed.c)
 *     PciBus_ConventionalWakeTriggered @ 0x1C0013C9C (PciBus_ConventionalWakeTriggered.c)
 *     PciResetBridge @ 0x1C0016114 (PciResetBridge.c)
 *     ExpressApplyHPXSettings @ 0x1C0017C00 (ExpressApplyHPXSettings.c)
 *     ExpressCheckForPendingTransactions @ 0x1C0017EF4 (ExpressCheckForPendingTransactions.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x1C0017F2C (ExpressCompatibilityRestorePortRegisters.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C0017FA4 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C001832C (ExpressSavePortRegisters.c)
 *     PciConfigureIdeController @ 0x1C001A4A8 (PciConfigureIdeController.c)
 *     PciNativeIdeInterface_InterruptControl @ 0x1C001A5C0 (PciNativeIdeInterface_InterruptControl.c)
 *     PciProgramHtMsiMapCapability @ 0x1C001AA70 (PciProgramHtMsiMapCapability.c)
 *     ExpressQueryAts @ 0x1C001AE24 (ExpressQueryAts.c)
 *     ExpressQueryPasid @ 0x1C001AE98 (ExpressQueryPasid.c)
 *     ExpressQueryPri @ 0x1C001AF20 (ExpressQueryPri.c)
 *     ExpressSetAtsControl @ 0x1C001AFF4 (ExpressSetAtsControl.c)
 *     ExpressSetOutstandingPageRequests @ 0x1C001B07C (ExpressSetOutstandingPageRequests.c)
 *     ExpressSetPasidControl @ 0x1C001B0D4 (ExpressSetPasidControl.c)
 *     ExpressSetPriControl @ 0x1C001B15C (ExpressSetPriControl.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C001B804 (ExpressRootPortAerInterruptRoutine.c)
 *     ExpressRootPortInitWheaErrorPacket @ 0x1C001BC14 (ExpressRootPortInitWheaErrorPacket.c)
 *     ExpressSaveLtrCapability @ 0x1C001C45C (ExpressSaveLtrCapability.c)
 *     PciAccessRom @ 0x1C001D1A0 (PciAccessRom.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C001D7C0 (ExpressSaveTphRequesterCapability.c)
 *     ExpressSaveTphStEntries @ 0x1C001D938 (ExpressSaveTphStEntries.c)
 *     PciType2_GetResources @ 0x1C001DC30 (PciType2_GetResources.c)
 *     PciDisableSriovDecodes @ 0x1C001E068 (PciDisableSriovDecodes.c)
 *     PciEnableSriovDecodes @ 0x1C001E0CC (PciEnableSriovDecodes.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x1C001E4EC (PciVerifierEnsureTreeConsistancy.c)
 *     ExpressProcessSerialNumberCapability @ 0x1C0034360 (ExpressProcessSerialNumberCapability.c)
 *     ExpressProcessAerCapability @ 0x1C00344B4 (ExpressProcessAerCapability.c)
 *     ExpressProcessNewPort @ 0x1C0036008 (ExpressProcessNewPort.c)
 *     PciApplyInitialHacks @ 0x1C0037050 (PciApplyInitialHacks.c)
 *     PciBuildCurrentResourceList @ 0x1C00377C0 (PciBuildCurrentResourceList.c)
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x1C0037D80 (ExpressSaveExtendedPortCapabilityPointers.c)
 *     PciProcessPowerCapability @ 0x1C0037FE4 (PciProcessPowerCapability.c)
 *     ExpressProcessPortRegisters @ 0x1C003813C (ExpressProcessPortRegisters.c)
 *     PciSaveCapabilityPointers @ 0x1C0038420 (PciSaveCapabilityPointers.c)
 *     PciProcessInitialConfig @ 0x1C0038EB0 (PciProcessInitialConfig.c)
 *     PciProcessNewDevice @ 0x1C003AAC0 (PciProcessNewDevice.c)
 *     PciScanBusCompletion @ 0x1C003E4F0 (PciScanBusCompletion.c)
 *     PciBridgeInterface_Constructor @ 0x1C003FF80 (PciBridgeInterface_Constructor.c)
 *     PciBridgeAssembleCustomProperties @ 0x1C0040C00 (PciBridgeAssembleCustomProperties.c)
 *     ExpressCheckAcsHierarchyCompatibility @ 0x1C0041024 (ExpressCheckAcsHierarchyCompatibility.c)
 *     PciDeviceAssembleCustomProperties @ 0x1C0041450 (PciDeviceAssembleCustomProperties.c)
 *     PciProcessStartResources @ 0x1C0045800 (PciProcessStartResources.c)
 *     PciGetInterruptRequirement @ 0x1C0046B90 (PciGetInterruptRequirement.c)
 *     PciValidateMsiXMemorySpaceStructures @ 0x1C0046DD8 (PciValidateMsiXMemorySpaceStructures.c)
 *     PciIsNonHotplugBridgeWithNoChildren @ 0x1C0046F94 (PciIsNonHotplugBridgeWithNoChildren.c)
 *     ExpressCheckDeviceOnRootPort @ 0x1C00475A0 (ExpressCheckDeviceOnRootPort.c)
 *     PciAgpTargetInterface_Constructor @ 0x1C0051820 (PciAgpTargetInterface_Constructor.c)
 *     PciDevice_Stop @ 0x1C0052070 (PciDevice_Stop.c)
 *     PciAttemptDeviceReset @ 0x1C00523F0 (PciAttemptDeviceReset.c)
 *     PciIsFunctionLevelResetSupported @ 0x1C0052704 (PciIsFunctionLevelResetSupported.c)
 *     ExpressCompatibilitySaveExtendedCapabilities @ 0x1C0052E30 (ExpressCompatibilitySaveExtendedCapabilities.c)
 *     ExpressInitializeNewCompatibilityPort @ 0x1C0052F60 (ExpressInitializeNewCompatibilityPort.c)
 *     ExpressProcessAriCapability @ 0x1C005334C (ExpressProcessAriCapability.c)
 *     ExpressProcessSriovCapability @ 0x1C00533CC (ExpressProcessSriovCapability.c)
 *     PciKsrPrepare @ 0x1C0054C2C (PciKsrPrepare.c)
 *     PciAssignSlotResources @ 0x1C0054E90 (PciAssignSlotResources.c)
 *     PciResizableBarInitialize @ 0x1C0055760 (PciResizableBarInitialize.c)
 *     PciVirtualization_EnableVirtualization @ 0x1C00567E0 (PciVirtualization_EnableVirtualization.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000C840 (memset.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C0015C00 (WPP_RECORDER_SF_DDDDDD_ea_1C0015C00.c)
 */

void *__fastcall PciReadDeviceConfig(__int64 a1, void *a2, unsigned int a3, unsigned int a4)
{
  unsigned int v4; // r10d
  size_t v5; // rdi
  ULONG_PTR v6; // rsi
  void *result; // rax

  v4 = 4096;
  v5 = a4;
  v6 = a3;
  if ( (*(_DWORD *)(a1 + 1328) & 0x10000) == 0 )
    v4 = 256;
  if ( a3 + a4 > v4 )
  {
    WPP_RECORDER_SF_DDDDDD(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 776LL), *(_DWORD *)(a1 + 28) & 0x1F, a3, 11);
    return memset(a2, 255, v5);
  }
  else
  {
    result = (void *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, void *, unsigned int, unsigned int))(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 32LL))(
                       *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
                       *(unsigned int *)(a1 + 24),
                       *(unsigned int *)(a1 + 28),
                       a2,
                       a3,
                       a4);
    if ( (_DWORD)result != (_DWORD)v5 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), v6, 1uLL);
  }
  return result;
}
