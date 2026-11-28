/*
 * XREFs of PciWriteDeviceConfig @ 0x1C00042C0
 * Callers:
 *     PciAdjustPmeEnable @ 0x1C000233C (PciAdjustPmeEnable.c)
 *     PciDisableInterrupts @ 0x1C000274C (PciDisableInterrupts.c)
 *     PciPowerDownDevice @ 0x1C00028C8 (PciPowerDownDevice.c)
 *     PciSetHardwarePowerStateDispatch @ 0x1C0002A0C (PciSetHardwarePowerStateDispatch.c)
 *     PciDeviceEnableAtomics @ 0x1C0002CE4 (PciDeviceEnableAtomics.c)
 *     PciType0_SetResources @ 0x1C0003BC0 (PciType0_SetResources.c)
 *     PciProgramMsiInterrupt @ 0x1C0003D84 (PciProgramMsiInterrupt.c)
 *     PciType0_GetRequirements @ 0x1C0003F30 (PciType0_GetRequirements.c)
 *     PciType1_SetResources @ 0x1C00046B0 (PciType1_SetResources.c)
 *     PciRestoreDeviceRegisters @ 0x1C00048A0 (PciRestoreDeviceRegisters.c)
 *     PciProgramInterruptResource @ 0x1C0004AD0 (PciProgramInterruptResource.c)
 *     PciUpdateHardware @ 0x1C0005550 (PciUpdateHardware.c)
 *     PciConnectDevice @ 0x1C0005630 (PciConnectDevice.c)
 *     ExpressRestorePortRegisters @ 0x1C0005BB8 (ExpressRestorePortRegisters.c)
 *     ExpressPortObffDisable @ 0x1C0005CFC (ExpressPortObffDisable.c)
 *     ExpressPortObffEnable @ 0x1C0005F98 (ExpressPortObffEnable.c)
 *     PciProgramMsiXInterrupt @ 0x1C0009BD4 (PciProgramMsiXInterrupt.c)
 *     PciMaskMsiXInterrupt @ 0x1C000B1B8 (PciMaskMsiXInterrupt.c)
 *     PciBridgeInterface_ObffControl @ 0x1C000B290 (PciBridgeInterface_ObffControl.c)
 *     ExpressEnableDisableDownstreamLinkStatesForRetrain @ 0x1C0012340 (ExpressEnableDisableDownstreamLinkStatesForRetrain.c)
 *     ExpressLinkDisableL0sL1State @ 0x1C0012418 (ExpressLinkDisableL0sL1State.c)
 *     ExpressLinkEnableL0sL1State @ 0x1C0012620 (ExpressLinkEnableL0sL1State.c)
 *     ExpressLinkEnableL0sState @ 0x1C00128AC (ExpressLinkEnableL0sState.c)
 *     PciDeviceDisableAtomics @ 0x1C0012B80 (PciDeviceDisableAtomics.c)
 *     PciBridgeInterface_AriForwardingEnable @ 0x1C0012D70 (PciBridgeInterface_AriForwardingEnable.c)
 *     PciBridgeInterface_SetLtrEnable @ 0x1C0012E00 (PciBridgeInterface_SetLtrEnable.c)
 *     PciDebugDevicePowerCallback @ 0x1C0012F20 (PciDebugDevicePowerCallback.c)
 *     PciEarlyRestoreBus @ 0x1C0013058 (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1C001318C (PciEarlyRestoreDevice.c)
 *     PciReconnectDevice @ 0x1C0016B68 (PciReconnectDevice.c)
 *     PciResetBridge @ 0x1C0016C2C (PciResetBridge.c)
 *     ExpressApplyHPXSettings @ 0x1C0018B5C (ExpressApplyHPXSettings.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x1C0018E94 (ExpressCompatibilityRestorePortRegisters.c)
 *     PciFpbPdoEnableFpbMechanisms @ 0x1C0019730 (PciFpbPdoEnableFpbMechanisms.c)
 *     PciFpbPdoWriteCapabilityByOffset @ 0x1C0019A20 (PciFpbPdoWriteCapabilityByOffset.c)
 *     PciFpbPdopProgramBusNumber @ 0x1C0019D7C (PciFpbPdopProgramBusNumber.c)
 *     PciFpbPdopWriteDescriptor @ 0x1C001A078 (PciFpbPdopWriteDescriptor.c)
 *     PciConfigureIdeController @ 0x1C001C748 (PciConfigureIdeController.c)
 *     PciNativeIdeInterface_InterruptControl @ 0x1C001C860 (PciNativeIdeInterface_InterruptControl.c)
 *     PciProgramHtMsiMapCapability @ 0x1C001CC50 (PciProgramHtMsiMapCapability.c)
 *     ExpressDisablePri @ 0x1C001CDC8 (ExpressDisablePri.c)
 *     ExpressEnablePri @ 0x1C001CEF0 (ExpressEnablePri.c)
 *     ExpressSetAtsControl @ 0x1C001D1F4 (ExpressSetAtsControl.c)
 *     ExpressSetOutstandingPageRequests @ 0x1C001D27C (ExpressSetOutstandingPageRequests.c)
 *     ExpressSetPasidControl @ 0x1C001D2D4 (ExpressSetPasidControl.c)
 *     ExpressSetPriControl @ 0x1C001D35C (ExpressSetPriControl.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C001DBD4 (ExpressRootPortAerInterruptRoutine.c)
 *     PciAccessRom @ 0x1C001F490 (PciAccessRom.c)
 *     PciType2_SetResources @ 0x1C0020200 (PciType2_SetResources.c)
 *     PciDisableSriovDecodes @ 0x1C00203CC (PciDisableSriovDecodes.c)
 *     PciEnableSriovDecodes @ 0x1C0020430 (PciEnableSriovDecodes.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C0039C70 (PciSetHardwarePowerStatePassive.c)
 *     PciScanBusCompletion @ 0x1C003A260 (PciScanBusCompletion.c)
 *     PciProcessInitialConfig @ 0x1C003B650 (PciProcessInitialConfig.c)
 *     PciProcessNewDevice @ 0x1C003DE30 (PciProcessNewDevice.c)
 *     PciProcessPowerCapability @ 0x1C003F060 (PciProcessPowerCapability.c)
 *     PciRoutingInterface_UpdateInterruptLine @ 0x1C003F450 (PciRoutingInterface_UpdateInterruptLine.c)
 *     PciApplyInitialHacks @ 0x1C0040B84 (PciApplyInitialHacks.c)
 *     PciConfigureBusNumbers @ 0x1C00442E0 (PciConfigureBusNumbers.c)
 *     ExpressProcessAerCapability @ 0x1C004ACC0 (ExpressProcessAerCapability.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x1C0055328 (ExpressBridgeEnableCommonClockConfiguration.c)
 *     PciExtendBusNumberRange @ 0x1C00572CC (PciExtendBusNumberRange.c)
 *     PciAttemptDeviceReset @ 0x1C0058478 (PciAttemptDeviceReset.c)
 *     ExpressProcessSriovCapability @ 0x1C0059520 (ExpressProcessSriovCapability.c)
 *     PciFpbPdoInitializeNode @ 0x1C005A734 (PciFpbPdoInitializeNode.c)
 *     PciFpbPdopUnconfigureTraditionalBusNumber @ 0x1C005AA3C (PciFpbPdopUnconfigureTraditionalBusNumber.c)
 *     PciVirtualization_EnableVirtualization @ 0x1C005F8B0 (PciVirtualization_EnableVirtualization.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C0016634 (WPP_RECORDER_SF_DDDDDD_ea_1C0016634.c)
 */

__int64 __fastcall PciWriteDeviceConfig(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int v4; // r10d
  ULONG_PTR v5; // rsi
  __int64 result; // rax

  v4 = 4096;
  v5 = a3;
  if ( (*(_DWORD *)(a1 + 1336) & 0x10000) == 0 )
    v4 = 256;
  if ( a3 + a4 > v4 )
    return WPP_RECORDER_SF_DDDDDD(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 808LL), *(_DWORD *)(a1 + 28) & 0x1F, a3, 13);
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
