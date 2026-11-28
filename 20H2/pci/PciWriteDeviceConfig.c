/*
 * XREFs of PciWriteDeviceConfig @ 0x1C000B5E0
 * Callers:
 *     PciAdjustPmeEnable @ 0x1C00028D0 (PciAdjustPmeEnable.c)
 *     PciPowerDownDevice @ 0x1C0003DA8 (PciPowerDownDevice.c)
 *     PciDisableInterrupts @ 0x1C0004048 (PciDisableInterrupts.c)
 *     PciReconnectDevice @ 0x1C000410C (PciReconnectDevice.c)
 *     PciUpdateHardware @ 0x1C00041F0 (PciUpdateHardware.c)
 *     ExpressPortObffDisable @ 0x1C000499C (ExpressPortObffDisable.c)
 *     ExpressPortObffEnable @ 0x1C0004A9C (ExpressPortObffEnable.c)
 *     PciPowerDownDeviceByPolicy @ 0x1C0004CB0 (PciPowerDownDeviceByPolicy.c)
 *     PciSetHardwarePowerStateDispatch @ 0x1C0004ED8 (PciSetHardwarePowerStateDispatch.c)
 *     PciDeviceEnableAtomics @ 0x1C000565C (PciDeviceEnableAtomics.c)
 *     PciConnectDevice @ 0x1C000ACEC (PciConnectDevice.c)
 *     PciType0_GetRequirements @ 0x1C000AE90 (PciType0_GetRequirements.c)
 *     PciProbeDeviceConfig @ 0x1C000B204 (PciProbeDeviceConfig.c)
 *     PciRestoreDeviceRegisters @ 0x1C000B29C (PciRestoreDeviceRegisters.c)
 *     PciProgramMsiInterrupt @ 0x1C000C56C (PciProgramMsiInterrupt.c)
 *     PciMaskMsiInterrupt @ 0x1C000C728 (PciMaskMsiInterrupt.c)
 *     PciProgramInterruptResource @ 0x1C000CD30 (PciProgramInterruptResource.c)
 *     PciType0_SetResources @ 0x1C000CF40 (PciType0_SetResources.c)
 *     PciProgramMsiXInterrupt @ 0x1C000F040 (PciProgramMsiXInterrupt.c)
 *     ExpressRestorePortRegisters @ 0x1C00100EC (ExpressRestorePortRegisters.c)
 *     PciType1_SetResources @ 0x1C00102A0 (PciType1_SetResources.c)
 *     PciResizableBarSetSize @ 0x1C0010DF8 (PciResizableBarSetSize.c)
 *     PciMaskMsiXInterrupt @ 0x1C0011228 (PciMaskMsiXInterrupt.c)
 *     PciBridgeInterface_ObffControl @ 0x1C00114D0 (PciBridgeInterface_ObffControl.c)
 *     ExpressEnableDisableDownstreamLinkStatesForRetrain @ 0x1C0016C50 (ExpressEnableDisableDownstreamLinkStatesForRetrain.c)
 *     ExpressLinkDisableL0sL1State @ 0x1C0016D44 (ExpressLinkDisableL0sL1State.c)
 *     ExpressLinkEnableL0sL1State @ 0x1C0016F5C (ExpressLinkEnableL0sL1State.c)
 *     ExpressLinkEnableL0sState @ 0x1C00171F8 (ExpressLinkEnableL0sState.c)
 *     PciDeviceDisableAtomics @ 0x1C00174EC (PciDeviceDisableAtomics.c)
 *     PciBridgeInterface_AriForwardingEnable @ 0x1C00176F0 (PciBridgeInterface_AriForwardingEnable.c)
 *     PciBridgeInterface_ControlErrorReporting @ 0x1C00178D0 (PciBridgeInterface_ControlErrorReporting.c)
 *     PciBridgeInterface_SetLtrEnable @ 0x1C0017A00 (PciBridgeInterface_SetLtrEnable.c)
 *     PciDebugDevicePowerCallback @ 0x1C0017B30 (PciDebugDevicePowerCallback.c)
 *     PciEarlyRestoreBus @ 0x1C0017C6C (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1C0017E80 (PciEarlyRestoreDevice.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C0018050 (PciEarlyRestoreExecuteRestore.c)
 *     PciResetBridge @ 0x1C001BDA8 (PciResetBridge.c)
 *     ExpressApplyHPXSettings @ 0x1C001E64C (ExpressApplyHPXSettings.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x1C001E990 (ExpressCompatibilityRestorePortRegisters.c)
 *     PciFpbPdoEnableFpbMechanisms @ 0x1C001F2C0 (PciFpbPdoEnableFpbMechanisms.c)
 *     PciFpbPdoWriteCapabilityByOffset @ 0x1C001F5F0 (PciFpbPdoWriteCapabilityByOffset.c)
 *     PciFpbPdopProgramBusNumber @ 0x1C001F94C (PciFpbPdopProgramBusNumber.c)
 *     PciFpbPdopUpdateHardware @ 0x1C001FB40 (PciFpbPdopUpdateHardware.c)
 *     PciFpbPdopWriteDescriptor @ 0x1C001FCE8 (PciFpbPdopWriteDescriptor.c)
 *     PciConfigureIdeController @ 0x1C00225C4 (PciConfigureIdeController.c)
 *     PciNativeIdeInterface_InterruptControl @ 0x1C00226F0 (PciNativeIdeInterface_InterruptControl.c)
 *     PciProgramHtMsiMapCapability @ 0x1C0022B98 (PciProgramHtMsiMapCapability.c)
 *     ExpressDisablePri @ 0x1C0022D1C (ExpressDisablePri.c)
 *     ExpressEnablePri @ 0x1C0022E44 (ExpressEnablePri.c)
 *     ExpressSetAtsControl @ 0x1C0023170 (ExpressSetAtsControl.c)
 *     ExpressSetOutstandingPageRequests @ 0x1C0023208 (ExpressSetOutstandingPageRequests.c)
 *     ExpressSetPasidControl @ 0x1C0023264 (ExpressSetPasidControl.c)
 *     ExpressSetPriControl @ 0x1C00232F8 (ExpressSetPriControl.c)
 *     ExpressPcProcessWorkQueueItem @ 0x1C0023F10 (ExpressPcProcessWorkQueueItem.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C00244B8 (ExpressRootPortAerInterruptRoutine.c)
 *     PciNpemControlReadModifyWriteSync @ 0x1C0025C50 (PciNpemControlReadModifyWriteSync.c)
 *     PciAccessRom @ 0x1C0026540 (PciAccessRom.c)
 *     PciType2_SetResources @ 0x1C0027340 (PciType2_SetResources.c)
 *     PciDisableSriovDecodes @ 0x1C0027518 (PciDisableSriovDecodes.c)
 *     PciEnableSriovDecodes @ 0x1C0027584 (PciEnableSriovDecodes.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C003E590 (PciSetHardwarePowerStatePassive.c)
 *     PciDeviceStartWorker @ 0x1C0042010 (PciDeviceStartWorker.c)
 *     PciScanBusCompletion @ 0x1C0044010 (PciScanBusCompletion.c)
 *     PciRoutingInterface_UpdateInterruptLine @ 0x1C0045E50 (PciRoutingInterface_UpdateInterruptLine.c)
 *     PciProcessPowerCapability @ 0x1C00460F4 (PciProcessPowerCapability.c)
 *     PciProcessNewDevice @ 0x1C0046570 (PciProcessNewDevice.c)
 *     PciProcessInitialConfig @ 0x1C0047600 (PciProcessInitialConfig.c)
 *     PciConfigureBusNumbers @ 0x1C004EE4C (PciConfigureBusNumbers.c)
 *     ExpressProcessAerCapability @ 0x1C0053AFC (ExpressProcessAerCapability.c)
 *     PciApplyInitialHacks @ 0x1C0055130 (PciApplyInitialHacks.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x1C005E4A8 (ExpressBridgeEnableCommonClockConfiguration.c)
 *     PciExtendBusNumberRange @ 0x1C00605CC (PciExtendBusNumberRange.c)
 *     PciAttemptDeviceReset @ 0x1C0061D98 (PciAttemptDeviceReset.c)
 *     ExpressProcessSriovCapability @ 0x1C0062F58 (ExpressProcessSriovCapability.c)
 *     PciFpbPdoInitializeNode @ 0x1C00646C4 (PciFpbPdoInitializeNode.c)
 *     PciFpgaControlInterface_ControlErrorReporting @ 0x1C0066510 (PciFpgaControlInterface_ControlErrorReporting.c)
 *     PciPtmControlInterface_Disable @ 0x1C0069300 (PciPtmControlInterface_Disable.c)
 *     PciPtmControlInterface_Enable @ 0x1C00694C0 (PciPtmControlInterface_Enable.c)
 *     PciVirtualization_EnableVirtualization @ 0x1C006AC70 (PciVirtualization_EnableVirtualization.c)
 *     PciUnconfigureTraditionalBusNumber @ 0x1C006B784 (PciUnconfigureTraditionalBusNumber.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012DE0 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C001B6E4 (WPP_RECORDER_SF_DDDDDD_ea_1C001B6E4.c)
 */

__int64 __fastcall PciWriteDeviceConfig(__int64 a1, unsigned __int8 *a2, unsigned int a3, unsigned int a4)
{
  unsigned __int8 *v5; // r12
  ULONG_PTR v7; // r14
  int v8; // ecx
  __int64 v9; // r8
  int v10; // edi
  int v11; // eax
  int v12; // eax
  __int64 v13; // r15
  unsigned int v14; // r8d
  __int64 v15; // rbx
  __int64 v16; // rax
  unsigned int v17; // edx
  unsigned int v18; // r8d
  __int64 result; // rax
  __int64 v20; // [rsp+60h] [rbp-58h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+68h] [rbp-50h]
  void *retaddr; // [rsp+B8h] [rbp+0h]
  unsigned __int16 CurrentThreadId; // [rsp+C0h] [rbp+8h]
  unsigned __int16 CurrentProcessId; // [rsp+C8h] [rbp+10h]
  KIRQL v25; // [rsp+D0h] [rbp+18h]
  unsigned __int16 CurrentProcessorNumber; // [rsp+D8h] [rbp+20h]

  v5 = a2;
  v7 = a3;
  if ( a2 && a4 )
  {
    v8 = 0;
    v9 = 4LL;
    if ( a4 < 4 )
      v9 = a4;
    v10 = 0;
    do
    {
      v11 = *a2++;
      v12 = v11 << v8;
      v8 += 8;
      v10 |= v12;
      --v9;
    }
    while ( v9 );
  }
  else
  {
    v10 = 0;
  }
  v13 = *(_QWORD *)(a1 + 80);
  v20 = 0LL;
  if ( v13 )
  {
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
    CurrentProcessId = (unsigned __int16)PsGetCurrentProcessId();
    CurrentThreadId = (unsigned __int16)PsGetCurrentThreadId();
    v25 = KfRaiseIrql(0xFu);
    SpinLock = (PKSPIN_LOCK)(v13 + 8);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v13 + 8));
    v14 = *(_DWORD *)(v13 + 36);
    if ( v14
      && (v15 = *(_QWORD *)(v13 + 40) + 48LL * ((v14 - 1) % PciCfgAccessLogSize), (*(_DWORD *)v15 & 2) != 0)
      && (*(_DWORD *)v15 & 1) == 0
      && *(_DWORD *)(v15 + 4) == __PAIR32__(CurrentProcessId, CurrentProcessorNumber)
      && *(_WORD *)(v15 + 8) == CurrentThreadId
      && *(void **)(v15 + 40) == retaddr )
    {
      v16 = KeQueryInterruptTimePrecise(&v20);
      ++*(_DWORD *)(v15 + 20);
    }
    else
    {
      v17 = v14 % PciCfgAccessLogSize;
      *(_DWORD *)(v13 + 36) = v14 + 1;
      v15 = *(_QWORD *)(v13 + 40) + 48LL * v17;
      *(_DWORD *)v15 = 2;
      *(_WORD *)(v15 + 10) = v7;
      *(_WORD *)(v15 + 12) = a4;
      *(_QWORD *)(v15 + 40) = retaddr;
      *(_WORD *)(v15 + 4) = CurrentProcessorNumber;
      *(_WORD *)(v15 + 6) = CurrentProcessId;
      *(_WORD *)(v15 + 8) = CurrentThreadId;
      v16 = KeQueryInterruptTimePrecise(&v20);
      *(_QWORD *)(v15 + 24) = v16;
      *(_DWORD *)(v15 + 20) = 1;
    }
    *(_DWORD *)v15 |= 4u;
    *(_DWORD *)(v15 + 16) = v10;
    *(_QWORD *)(v15 + 32) = v16;
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    KeLowerIrql(v25);
  }
  v18 = 4096;
  if ( (*(_DWORD *)(a1 + 1400) & 0x10000) == 0 )
    v18 = 256;
  if ( (unsigned int)v7 + a4 <= v18 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, _DWORD, unsigned int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 40LL))(
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
               *(unsigned int *)(a1 + 28),
               *(unsigned int *)(a1 + 32),
               v5,
               v7,
               a4);
    if ( (_DWORD)result != a4 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), v7, 0LL);
  }
  else
  {
    result = (__int64)&WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      result = BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2);
      if ( !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
        return WPP_RECORDER_SF_DDDDDD(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL), *(_DWORD *)(a1 + 32) & 0x1F, v18, 13);
    }
  }
  return result;
}
