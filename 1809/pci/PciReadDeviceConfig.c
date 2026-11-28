/*
 * XREFs of PciReadDeviceConfig @ 0x1C0004610
 * Callers:
 *     PciAdjustPmeEnable @ 0x1C000233C (PciAdjustPmeEnable.c)
 *     PciDisableInterrupts @ 0x1C000274C (PciDisableInterrupts.c)
 *     PciDeviceEnableAtomics @ 0x1C0002CE4 (PciDeviceEnableAtomics.c)
 *     PciType0_SetResources @ 0x1C0003BC0 (PciType0_SetResources.c)
 *     PciProgramMsiInterrupt @ 0x1C0003D84 (PciProgramMsiInterrupt.c)
 *     PciType0_GetRequirements @ 0x1C0003F30 (PciType0_GetRequirements.c)
 *     PciType1_GetResources @ 0x1C0004350 (PciType1_GetResources.c)
 *     PciRestoreDeviceRegisters @ 0x1C00048A0 (PciRestoreDeviceRegisters.c)
 *     PciProgramInterruptResource @ 0x1C0004AD0 (PciProgramInterruptResource.c)
 *     PciGetSaveRestoreData @ 0x1C0005990 (PciGetSaveRestoreData.c)
 *     PciGetPmeInformation @ 0x1C0005DB4 (PciGetPmeInformation.c)
 *     PciType0_GetResources @ 0x1C0008E00 (PciType0_GetResources.c)
 *     PciProgramMsiXInterrupt @ 0x1C0009BD4 (PciProgramMsiXInterrupt.c)
 *     PciBridgeOnVGAPath @ 0x1C000AFD4 (PciBridgeOnVGAPath.c)
 *     PciMaskMsiXInterrupt @ 0x1C000B1B8 (PciMaskMsiXInterrupt.c)
 *     PciDeviceDisableAtomics @ 0x1C0012B80 (PciDeviceDisableAtomics.c)
 *     PciCheckDevicePathBusMasterEnabled @ 0x1C0012EA0 (PciCheckDevicePathBusMasterEnabled.c)
 *     PciDebugDevicePowerCallback @ 0x1C0012F20 (PciDebugDevicePowerCallback.c)
 *     PciEarlyRestoreBus @ 0x1C0013058 (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1C001318C (PciEarlyRestoreDevice.c)
 *     PciEarlyRestoreSkipAllowed @ 0x1C00133D0 (PciEarlyRestoreSkipAllowed.c)
 *     PciBus_ConventionalWakeTriggered @ 0x1C00144AC (PciBus_ConventionalWakeTriggered.c)
 *     PciResetBridge @ 0x1C0016C2C (PciResetBridge.c)
 *     ExpressApplyHPXSettings @ 0x1C0018B5C (ExpressApplyHPXSettings.c)
 *     ExpressCheckForPendingTransactions @ 0x1C0018E5C (ExpressCheckForPendingTransactions.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x1C0018E94 (ExpressCompatibilityRestorePortRegisters.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C0018F0C (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C00192C8 (ExpressSavePortRegisters.c)
 *     PciFpbPdoReadCapabilityByOffset @ 0x1C0019950 (PciFpbPdoReadCapabilityByOffset.c)
 *     PciConfigureIdeController @ 0x1C001C748 (PciConfigureIdeController.c)
 *     PciNativeIdeInterface_InterruptControl @ 0x1C001C860 (PciNativeIdeInterface_InterruptControl.c)
 *     PciProgramHtMsiMapCapability @ 0x1C001CC50 (PciProgramHtMsiMapCapability.c)
 *     ExpressQueryAts @ 0x1C001D024 (ExpressQueryAts.c)
 *     ExpressQueryPasid @ 0x1C001D098 (ExpressQueryPasid.c)
 *     ExpressQueryPri @ 0x1C001D120 (ExpressQueryPri.c)
 *     ExpressSetAtsControl @ 0x1C001D1F4 (ExpressSetAtsControl.c)
 *     ExpressSetOutstandingPageRequests @ 0x1C001D27C (ExpressSetOutstandingPageRequests.c)
 *     ExpressSetPasidControl @ 0x1C001D2D4 (ExpressSetPasidControl.c)
 *     ExpressSetPriControl @ 0x1C001D35C (ExpressSetPriControl.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C001DBD4 (ExpressRootPortAerInterruptRoutine.c)
 *     ExpressRootPortInitWheaErrorPacket @ 0x1C001E250 (ExpressRootPortInitWheaErrorPacket.c)
 *     ExpressSaveLtrCapability @ 0x1C001EA3C (ExpressSaveLtrCapability.c)
 *     PciAccessRom @ 0x1C001F490 (PciAccessRom.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C001FB08 (ExpressSaveTphRequesterCapability.c)
 *     ExpressSaveTphStEntries @ 0x1C001FC80 (ExpressSaveTphStEntries.c)
 *     PciType2_GetResources @ 0x1C001FF80 (PciType2_GetResources.c)
 *     PciDisableSriovDecodes @ 0x1C00203CC (PciDisableSriovDecodes.c)
 *     PciEnableSriovDecodes @ 0x1C0020430 (PciEnableSriovDecodes.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x1C00208F8 (PciVerifierEnsureTreeConsistancy.c)
 *     PciProcessStartResources @ 0x1C0038DC0 (PciProcessStartResources.c)
 *     PciDeviceAssembleCustomProperties @ 0x1C0039400 (PciDeviceAssembleCustomProperties.c)
 *     PciScanBusCompletion @ 0x1C003A260 (PciScanBusCompletion.c)
 *     PciProcessInitialConfig @ 0x1C003B650 (PciProcessInitialConfig.c)
 *     PciProcessNewDevice @ 0x1C003DE30 (PciProcessNewDevice.c)
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x1C003EDE8 (ExpressSaveExtendedPortCapabilityPointers.c)
 *     PciProcessPowerCapability @ 0x1C003F060 (PciProcessPowerCapability.c)
 *     ExpressProcessPortRegisters @ 0x1C003F1B8 (ExpressProcessPortRegisters.c)
 *     PciSaveCapabilityPointers @ 0x1C003F4C0 (PciSaveCapabilityPointers.c)
 *     PciBuildCurrentResourceList @ 0x1C0040070 (PciBuildCurrentResourceList.c)
 *     PciApplyInitialHacks @ 0x1C0040B84 (PciApplyInitialHacks.c)
 *     PciGetInterruptRequirement @ 0x1C00419A0 (PciGetInterruptRequirement.c)
 *     PciIsNonHotplugBridgeWithNoChildren @ 0x1C0041BE8 (PciIsNonHotplugBridgeWithNoChildren.c)
 *     PciBridgeInterface_Constructor @ 0x1C0041C60 (PciBridgeInterface_Constructor.c)
 *     PciBridgeAssembleCustomProperties @ 0x1C0043790 (PciBridgeAssembleCustomProperties.c)
 *     ExpressCheckAcsHierarchyCompatibility @ 0x1C0043B98 (ExpressCheckAcsHierarchyCompatibility.c)
 *     PciValidateMsiXMemorySpaceStructures @ 0x1C00445DC (PciValidateMsiXMemorySpaceStructures.c)
 *     ExpressProcessNewPort @ 0x1C004A9A8 (ExpressProcessNewPort.c)
 *     ExpressProcessAerCapability @ 0x1C004ACC0 (ExpressProcessAerCapability.c)
 *     ExpressProcessSerialNumberCapability @ 0x1C004AEE4 (ExpressProcessSerialNumberCapability.c)
 *     ExpressCheckDeviceOnRootPort @ 0x1C004C2A0 (ExpressCheckDeviceOnRootPort.c)
 *     PciAgpTargetInterface_Constructor @ 0x1C00577F0 (PciAgpTargetInterface_Constructor.c)
 *     PciDevice_Stop @ 0x1C00580A0 (PciDevice_Stop.c)
 *     PciAttemptDeviceReset @ 0x1C0058478 (PciAttemptDeviceReset.c)
 *     PciIsFunctionLevelResetSupported @ 0x1C00587B0 (PciIsFunctionLevelResetSupported.c)
 *     ExpressCompatibilitySaveExtendedCapabilities @ 0x1C0058F24 (ExpressCompatibilitySaveExtendedCapabilities.c)
 *     ExpressInitializeNewCompatibilityPort @ 0x1C0059050 (ExpressInitializeNewCompatibilityPort.c)
 *     ExpressProcessAriCapability @ 0x1C00594A0 (ExpressProcessAriCapability.c)
 *     ExpressProcessSriovCapability @ 0x1C0059520 (ExpressProcessSriovCapability.c)
 *     PciFpbPdoInitializeNode @ 0x1C005A734 (PciFpbPdoInitializeNode.c)
 *     PciKsrPrepare @ 0x1C005DAC0 (PciKsrPrepare.c)
 *     PciAssignSlotResources @ 0x1C005DD80 (PciAssignSlotResources.c)
 *     PciResizableBarInitialize @ 0x1C005E674 (PciResizableBarInitialize.c)
 *     PciVirtualization_EnableVirtualization @ 0x1C005F8B0 (PciVirtualization_EnableVirtualization.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000C440 (memset.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C0016634 (WPP_RECORDER_SF_DDDDDD_ea_1C0016634.c)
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
  if ( (*(_DWORD *)(a1 + 1336) & 0x10000) == 0 )
    v4 = 256;
  if ( a3 + a4 > v4 )
  {
    WPP_RECORDER_SF_DDDDDD(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 808LL), *(_DWORD *)(a1 + 28) & 0x1F, a3, 11);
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
