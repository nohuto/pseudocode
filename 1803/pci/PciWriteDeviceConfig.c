/*
 * XREFs of PciWriteDeviceConfig @ 0x1C0005980
 * Callers:
 *     PciAdjustPmeEnable @ 0x1C000185C (PciAdjustPmeEnable.c)
 *     PciBridgeInterface_ObffControl @ 0x1C0001E30 (PciBridgeInterface_ObffControl.c)
 *     PciDisableInterrupts @ 0x1C0002248 (PciDisableInterrupts.c)
 *     PciSetHardwarePowerStateDispatch @ 0x1C00026E8 (PciSetHardwarePowerStateDispatch.c)
 *     ExpressRestorePortRegisters @ 0x1C0003568 (ExpressRestorePortRegisters.c)
 *     ExpressPortObffEnable @ 0x1C00036DC (ExpressPortObffEnable.c)
 *     ExpressPortObffDisable @ 0x1C0003A68 (ExpressPortObffDisable.c)
 *     PciUpdateHardware @ 0x1C00041A0 (PciUpdateHardware.c)
 *     PciConnectDevice @ 0x1C0004280 (PciConnectDevice.c)
 *     PciProgramInterruptResource @ 0x1C0004C40 (PciProgramInterruptResource.c)
 *     PciRestoreDeviceRegisters @ 0x1C0004E40 (PciRestoreDeviceRegisters.c)
 *     PciType1_SetResources @ 0x1C00050B0 (PciType1_SetResources.c)
 *     PciType0_SetResources @ 0x1C0005290 (PciType0_SetResources.c)
 *     PciProgramMsiInterrupt @ 0x1C0005454 (PciProgramMsiInterrupt.c)
 *     PciType0_GetRequirements @ 0x1C0005600 (PciType0_GetRequirements.c)
 *     PciDeviceEnableAtomics @ 0x1C0006B88 (PciDeviceEnableAtomics.c)
 *     PciProgramMsiXInterrupt @ 0x1C00097C4 (PciProgramMsiXInterrupt.c)
 *     PciMaskMsiXInterrupt @ 0x1C000B000 (PciMaskMsiXInterrupt.c)
 *     ExpressEnableDisableDownstreamLinkStatesForRetrain @ 0x1C0011ED4 (ExpressEnableDisableDownstreamLinkStatesForRetrain.c)
 *     ExpressLinkDisableL0sL1State @ 0x1C0011FA4 (ExpressLinkDisableL0sL1State.c)
 *     ExpressLinkEnableL0sL1State @ 0x1C00120FC (ExpressLinkEnableL0sL1State.c)
 *     ExpressLinkEnableL0sState @ 0x1C00122C4 (ExpressLinkEnableL0sState.c)
 *     PciDeviceDisableAtomics @ 0x1C0012508 (PciDeviceDisableAtomics.c)
 *     PciBridgeInterface_AriForwardingEnable @ 0x1C0012700 (PciBridgeInterface_AriForwardingEnable.c)
 *     PciBridgeInterface_SetLtrEnable @ 0x1C0012790 (PciBridgeInterface_SetLtrEnable.c)
 *     PciDebugDevicePowerCallback @ 0x1C0012830 (PciDebugDevicePowerCallback.c)
 *     PciEarlyRestoreBus @ 0x1C0012964 (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1C0012A94 (PciEarlyRestoreDevice.c)
 *     PciResetBridge @ 0x1C0016114 (PciResetBridge.c)
 *     ExpressApplyHPXSettings @ 0x1C0017C00 (ExpressApplyHPXSettings.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x1C0017F2C (ExpressCompatibilityRestorePortRegisters.c)
 *     PciConfigureIdeController @ 0x1C001A4A8 (PciConfigureIdeController.c)
 *     PciNativeIdeInterface_InterruptControl @ 0x1C001A5C0 (PciNativeIdeInterface_InterruptControl.c)
 *     PciProgramHtMsiMapCapability @ 0x1C001AA70 (PciProgramHtMsiMapCapability.c)
 *     ExpressDisablePri @ 0x1C001ABDC (ExpressDisablePri.c)
 *     ExpressEnablePri @ 0x1C001ACF8 (ExpressEnablePri.c)
 *     ExpressSetAtsControl @ 0x1C001AFF4 (ExpressSetAtsControl.c)
 *     ExpressSetOutstandingPageRequests @ 0x1C001B07C (ExpressSetOutstandingPageRequests.c)
 *     ExpressSetPasidControl @ 0x1C001B0D4 (ExpressSetPasidControl.c)
 *     ExpressSetPriControl @ 0x1C001B15C (ExpressSetPriControl.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C001B804 (ExpressRootPortAerInterruptRoutine.c)
 *     PciAccessRom @ 0x1C001D1A0 (PciAccessRom.c)
 *     PciType2_SetResources @ 0x1C001DEA0 (PciType2_SetResources.c)
 *     PciDisableSriovDecodes @ 0x1C001E068 (PciDisableSriovDecodes.c)
 *     PciEnableSriovDecodes @ 0x1C001E0CC (PciEnableSriovDecodes.c)
 *     ExpressProcessAerCapability @ 0x1C00344B4 (ExpressProcessAerCapability.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C0036F38 (PciSetHardwarePowerStatePassive.c)
 *     PciApplyInitialHacks @ 0x1C0037050 (PciApplyInitialHacks.c)
 *     PciProcessPowerCapability @ 0x1C0037FE4 (PciProcessPowerCapability.c)
 *     PciRoutingInterface_UpdateInterruptLine @ 0x1C00383B0 (PciRoutingInterface_UpdateInterruptLine.c)
 *     PciProcessInitialConfig @ 0x1C0038EB0 (PciProcessInitialConfig.c)
 *     PciProcessNewDevice @ 0x1C003AAC0 (PciProcessNewDevice.c)
 *     PciScanBusCompletion @ 0x1C003E4F0 (PciScanBusCompletion.c)
 *     PciConfigureBusNumbers @ 0x1C0046760 (PciConfigureBusNumbers.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x1C004F744 (ExpressBridgeEnableCommonClockConfiguration.c)
 *     PciExtendBusNumberRange @ 0x1C0051338 (PciExtendBusNumberRange.c)
 *     PciAttemptDeviceReset @ 0x1C00523F0 (PciAttemptDeviceReset.c)
 *     ExpressProcessSriovCapability @ 0x1C00533CC (ExpressProcessSriovCapability.c)
 *     PciVirtualization_EnableVirtualization @ 0x1C00567E0 (PciVirtualization_EnableVirtualization.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C0015C00 (WPP_RECORDER_SF_DDDDDD_ea_1C0015C00.c)
 */

__int64 __fastcall PciWriteDeviceConfig(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int v4; // r10d
  ULONG_PTR v5; // rsi
  __int64 result; // rax

  v4 = 4096;
  v5 = a3;
  if ( (*(_DWORD *)(a1 + 1328) & 0x10000) == 0 )
    v4 = 256;
  if ( a3 + a4 > v4 )
    return WPP_RECORDER_SF_DDDDDD(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 776LL), *(_DWORD *)(a1 + 28) & 0x1F, a3, 13);
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, unsigned int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL)
                                                                                         + 40LL))(
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
             *(unsigned int *)(a1 + 24),
             *(unsigned int *)(a1 + 28),
             a2,
             a3,
             a4);
  if ( (_DWORD)result != a4 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), v5, 0LL);
  return result;
}
