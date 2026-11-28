/*
 * XREFs of PciWriteDeviceConfig @ 0x1C0004C50
 * Callers:
 *     PciReconnectDevice @ 0x1C0001738 (PciReconnectDevice.c)
 *     ExpressRestorePortRegisters @ 0x1C000214C (ExpressRestorePortRegisters.c)
 *     ExpressPortObffEnable @ 0x1C00022D0 (ExpressPortObffEnable.c)
 *     ExpressPortObffDisable @ 0x1C000251C (ExpressPortObffDisable.c)
 *     PciUpdateHardware @ 0x1C00029E0 (PciUpdateHardware.c)
 *     PciConnectDevice @ 0x1C0002BB0 (PciConnectDevice.c)
 *     PciProgramInterruptResource @ 0x1C0003780 (PciProgramInterruptResource.c)
 *     PciRestoreDeviceRegisters @ 0x1C0003A30 (PciRestoreDeviceRegisters.c)
 *     PciType1_SetResources @ 0x1C0003EB0 (PciType1_SetResources.c)
 *     PciType0_SetResources @ 0x1C00040B0 (PciType0_SetResources.c)
 *     PciProgramMsiInterrupt @ 0x1C000429C (PciProgramMsiInterrupt.c)
 *     PciType0_GetRequirements @ 0x1C0004450 (PciType0_GetRequirements.c)
 *     PciType1_GetRequirements @ 0x1C00047E0 (PciType1_GetRequirements.c)
 *     PciDeviceEnableAtomics @ 0x1C00063B8 (PciDeviceEnableAtomics.c)
 *     PciAdjustPmeEnable @ 0x1C0008EFC (PciAdjustPmeEnable.c)
 *     PciPowerDownDevice @ 0x1C0009434 (PciPowerDownDevice.c)
 *     PciSetHardwarePowerStateDispatch @ 0x1C00096B4 (PciSetHardwarePowerStateDispatch.c)
 *     PciDisableInterrupts @ 0x1C0009D60 (PciDisableInterrupts.c)
 *     PciMaskMsiInterrupt @ 0x1C0009DC8 (PciMaskMsiInterrupt.c)
 *     PciProgramMsiXInterrupt @ 0x1C000B7AC (PciProgramMsiXInterrupt.c)
 *     PciMaskMsiXInterrupt @ 0x1C000D438 (PciMaskMsiXInterrupt.c)
 *     PciBridgeInterface_ObffControl @ 0x1C000D5C0 (PciBridgeInterface_ObffControl.c)
 *     ExpressEnableDisableDownstreamLinkStatesForRetrain @ 0x1C00123E8 (ExpressEnableDisableDownstreamLinkStatesForRetrain.c)
 *     ExpressLinkDisableL0sL1State @ 0x1C00124D8 (ExpressLinkDisableL0sL1State.c)
 *     ExpressLinkEnableL0sL1State @ 0x1C00126F0 (ExpressLinkEnableL0sL1State.c)
 *     ExpressLinkEnableL0sState @ 0x1C001298C (ExpressLinkEnableL0sState.c)
 *     PciDeviceDisableAtomics @ 0x1C0012C80 (PciDeviceDisableAtomics.c)
 *     PciBridgeInterface_AriForwardingEnable @ 0x1C0012E80 (PciBridgeInterface_AriForwardingEnable.c)
 *     PciBridgeInterface_SetLtrEnable @ 0x1C0013090 (PciBridgeInterface_SetLtrEnable.c)
 *     PciDebugDevicePowerCallback @ 0x1C00131B0 (PciDebugDevicePowerCallback.c)
 *     PciEarlyRestoreBus @ 0x1C00132EC (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1C00134F0 (PciEarlyRestoreDevice.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C00136C0 (PciEarlyRestoreExecuteRestore.c)
 *     PciProbeDeviceConfig @ 0x1C00166A8 (PciProbeDeviceConfig.c)
 *     PciResetBridge @ 0x1C0017078 (PciResetBridge.c)
 *     ExpressApplyHPXSettings @ 0x1C0019324 (ExpressApplyHPXSettings.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x1C0019668 (ExpressCompatibilityRestorePortRegisters.c)
 *     PciFpbPdoEnableFpbMechanisms @ 0x1C0019F30 (PciFpbPdoEnableFpbMechanisms.c)
 *     PciFpbPdoWriteCapabilityByOffset @ 0x1C001A250 (PciFpbPdoWriteCapabilityByOffset.c)
 *     PciFpbPdopProgramBusNumber @ 0x1C001A5AC (PciFpbPdopProgramBusNumber.c)
 *     PciFpbPdopUpdateHardware @ 0x1C001A7A0 (PciFpbPdopUpdateHardware.c)
 *     PciFpbPdopWriteDescriptor @ 0x1C001A930 (PciFpbPdopWriteDescriptor.c)
 *     PciConfigureIdeController @ 0x1C001D124 (PciConfigureIdeController.c)
 *     PciNativeIdeInterface_InterruptControl @ 0x1C001D250 (PciNativeIdeInterface_InterruptControl.c)
 *     PciProgramHtMsiMapCapability @ 0x1C001D6D8 (PciProgramHtMsiMapCapability.c)
 *     ExpressDisablePri @ 0x1C001D858 (ExpressDisablePri.c)
 *     ExpressEnablePri @ 0x1C001D980 (ExpressEnablePri.c)
 *     ExpressSetAtsControl @ 0x1C001DC94 (ExpressSetAtsControl.c)
 *     ExpressSetOutstandingPageRequests @ 0x1C001DD28 (ExpressSetOutstandingPageRequests.c)
 *     ExpressSetPasidControl @ 0x1C001DD80 (ExpressSetPasidControl.c)
 *     ExpressSetPriControl @ 0x1C001DE14 (ExpressSetPriControl.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C001E654 (ExpressRootPortAerInterruptRoutine.c)
 *     PciAccessRom @ 0x1C001FCF0 (PciAccessRom.c)
 *     PciType2_SetResources @ 0x1C0020AC0 (PciType2_SetResources.c)
 *     PciDisableSriovDecodes @ 0x1C0020C94 (PciDisableSriovDecodes.c)
 *     PciEnableSriovDecodes @ 0x1C0020CFC (PciEnableSriovDecodes.c)
 *     PciConfigureBusNumbers @ 0x1C00380E0 (PciConfigureBusNumbers.c)
 *     PciApplyInitialHacks @ 0x1C003B840 (PciApplyInitialHacks.c)
 *     PciProcessPowerCapability @ 0x1C003CEA0 (PciProcessPowerCapability.c)
 *     PciRoutingInterface_UpdateInterruptLine @ 0x1C003D2A0 (PciRoutingInterface_UpdateInterruptLine.c)
 *     PciProcessNewDevice @ 0x1C003D7B0 (PciProcessNewDevice.c)
 *     PciProcessInitialConfig @ 0x1C003EAC0 (PciProcessInitialConfig.c)
 *     PciScanBusCompletion @ 0x1C0042EC0 (PciScanBusCompletion.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C004C040 (PciSetHardwarePowerStatePassive.c)
 *     ExpressProcessAerCapability @ 0x1C004EC70 (ExpressProcessAerCapability.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x1C0056A78 (ExpressBridgeEnableCommonClockConfiguration.c)
 *     PciExtendBusNumberRange @ 0x1C0058BC4 (PciExtendBusNumberRange.c)
 *     PciAttemptDeviceReset @ 0x1C0059E98 (PciAttemptDeviceReset.c)
 *     ExpressProcessSriovCapability @ 0x1C005B0B8 (ExpressProcessSriovCapability.c)
 *     PciFpbPdoInitializeNode @ 0x1C005C484 (PciFpbPdoInitializeNode.c)
 *     PciPtmControlInterface_Disable @ 0x1C0060600 (PciPtmControlInterface_Disable.c)
 *     PciPtmControlInterface_Enable @ 0x1C00607C0 (PciPtmControlInterface_Enable.c)
 *     PciVirtualization_EnableVirtualization @ 0x1C0061EC0 (PciVirtualization_EnableVirtualization.c)
 *     PciUnconfigureTraditionalBusNumber @ 0x1C00629D0 (PciUnconfigureTraditionalBusNumber.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E4C0 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C0016958 (WPP_RECORDER_SF_DDDDDD_ea_1C0016958.c)
 */

__int64 __fastcall PciWriteDeviceConfig(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  ULONG_PTR v5; // rdi
  unsigned int v6; // r8d
  __int64 result; // rax

  v5 = a3;
  v6 = 4096;
  if ( (*(_DWORD *)(a1 + 1384) & 0x10000) == 0 )
    v6 = 256;
  if ( (int)v5 + a4 <= v6 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _DWORD, int))(*(_QWORD *)(*(_QWORD *)(a1 + 120)
                                                                                                 + 32LL)
                                                                                     + 40LL))(
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 32LL) + 8LL),
               *(unsigned int *)(a1 + 28),
               *(unsigned int *)(a1 + 32),
               a2,
               v5,
               a4);
    if ( (_DWORD)result != a4 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), v5, 0LL);
  }
  else
  {
    result = (__int64)&WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      result = BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2);
      if ( !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
        return WPP_RECORDER_SF_DDDDDD(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 856LL), *(_DWORD *)(a1 + 32) & 0x1F, v6, 13);
    }
  }
  return result;
}
