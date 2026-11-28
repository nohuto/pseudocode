/*
 * XREFs of PciReadDeviceConfig @ 0x1C000BED0
 * Callers:
 *     PciAdjustPmeEnable @ 0x1C00028D0 (PciAdjustPmeEnable.c)
 *     PciGetPmeInformation @ 0x1C00037DC (PciGetPmeInformation.c)
 *     PciDisableInterrupts @ 0x1C0004048 (PciDisableInterrupts.c)
 *     PciPowerDownDeviceByPolicy @ 0x1C0004CB0 (PciPowerDownDeviceByPolicy.c)
 *     PciBridgeOnVGAPath @ 0x1C0005170 (PciBridgeOnVGAPath.c)
 *     PciDeviceEnableAtomics @ 0x1C000565C (PciDeviceEnableAtomics.c)
 *     PciSetHardwarePowerStatePreamble @ 0x1C0005C0C (PciSetHardwarePowerStatePreamble.c)
 *     PciStallForPowerChange @ 0x1C0005D6C (PciStallForPowerChange.c)
 *     PciConnectDevice @ 0x1C000ACEC (PciConnectDevice.c)
 *     PciType0_GetRequirements @ 0x1C000AE90 (PciType0_GetRequirements.c)
 *     PciProbeDeviceConfig @ 0x1C000B204 (PciProbeDeviceConfig.c)
 *     PciRestoreDeviceRegisters @ 0x1C000B29C (PciRestoreDeviceRegisters.c)
 *     PciType1_GetResources @ 0x1C000B930 (PciType1_GetResources.c)
 *     PciType0_GetResources @ 0x1C000BBE0 (PciType0_GetResources.c)
 *     PciGetSaveRestoreData @ 0x1C000BDF8 (PciGetSaveRestoreData.c)
 *     PciProgramMsiInterrupt @ 0x1C000C56C (PciProgramMsiInterrupt.c)
 *     PciMaskMsiInterrupt @ 0x1C000C728 (PciMaskMsiInterrupt.c)
 *     PciProgramInterruptResource @ 0x1C000CD30 (PciProgramInterruptResource.c)
 *     PciProgramMsiXInterrupt @ 0x1C000F040 (PciProgramMsiXInterrupt.c)
 *     PciResizableBarSetSize @ 0x1C0010DF8 (PciResizableBarSetSize.c)
 *     PciGetHardwarePowerState @ 0x1C001112C (PciGetHardwarePowerState.c)
 *     PciMaskMsiXInterrupt @ 0x1C0011228 (PciMaskMsiXInterrupt.c)
 *     PciDeviceDisableAtomics @ 0x1C00174EC (PciDeviceDisableAtomics.c)
 *     PciCheckDevicePathBusMasterEnabled @ 0x1C0017AA0 (PciCheckDevicePathBusMasterEnabled.c)
 *     PciDebugDevicePowerCallback @ 0x1C0017B30 (PciDebugDevicePowerCallback.c)
 *     PciEarlyRestoreBus @ 0x1C0017C6C (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1C0017E80 (PciEarlyRestoreDevice.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C0018050 (PciEarlyRestoreExecuteRestore.c)
 *     PciEarlyRestoreSkipAllowed @ 0x1C00182B0 (PciEarlyRestoreSkipAllowed.c)
 *     PciBus_ConventionalWakeTriggered @ 0x1C0019550 (PciBus_ConventionalWakeTriggered.c)
 *     PciResetBridge @ 0x1C001BDA8 (PciResetBridge.c)
 *     ExpressApplyHPXSettings @ 0x1C001E64C (ExpressApplyHPXSettings.c)
 *     ExpressCheckForPendingTransactions @ 0x1C001E954 (ExpressCheckForPendingTransactions.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x1C001E990 (ExpressCompatibilityRestorePortRegisters.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C001EA90 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C001EE58 (ExpressSavePortRegisters.c)
 *     PciFpbPdoReadCapabilityByOffset @ 0x1C001F520 (PciFpbPdoReadCapabilityByOffset.c)
 *     PciFpbPdopUpdateHardware @ 0x1C001FB40 (PciFpbPdopUpdateHardware.c)
 *     PciConfigureIdeController @ 0x1C00225C4 (PciConfigureIdeController.c)
 *     PciNativeIdeInterface_InterruptControl @ 0x1C00226F0 (PciNativeIdeInterface_InterruptControl.c)
 *     PciProgramHtMsiMapCapability @ 0x1C0022B98 (PciProgramHtMsiMapCapability.c)
 *     ExpressQueryAts @ 0x1C0022F8C (ExpressQueryAts.c)
 *     ExpressQueryPasid @ 0x1C0023010 (ExpressQueryPasid.c)
 *     ExpressQueryPri @ 0x1C00230A0 (ExpressQueryPri.c)
 *     ExpressSetAtsControl @ 0x1C0023170 (ExpressSetAtsControl.c)
 *     ExpressSetOutstandingPageRequests @ 0x1C0023208 (ExpressSetOutstandingPageRequests.c)
 *     ExpressSetPasidControl @ 0x1C0023264 (ExpressSetPasidControl.c)
 *     ExpressSetPriControl @ 0x1C00232F8 (ExpressSetPriControl.c)
 *     ExpressBridgeFindPcTriggeredDevice @ 0x1C0023624 (ExpressBridgeFindPcTriggeredDevice.c)
 *     ExpressPcProcessWorkQueueItem @ 0x1C0023F10 (ExpressPcProcessWorkQueueItem.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C00244B8 (ExpressRootPortAerInterruptRoutine.c)
 *     ExpressRootPortInitWheaErrorPacket @ 0x1C0024B40 (ExpressRootPortInitWheaErrorPacket.c)
 *     ExpressSaveLtrCapability @ 0x1C002590C (ExpressSaveLtrCapability.c)
 *     PciNpemControlReadModifyWriteSync @ 0x1C0025C50 (PciNpemControlReadModifyWriteSync.c)
 *     PciAccessRom @ 0x1C0026540 (PciAccessRom.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C0026C10 (ExpressSaveTphRequesterCapability.c)
 *     ExpressSaveTphStEntries @ 0x1C0026D98 (ExpressSaveTphStEntries.c)
 *     PciType2_GetResources @ 0x1C00270B0 (PciType2_GetResources.c)
 *     PciDisableSriovDecodes @ 0x1C0027518 (PciDisableSriovDecodes.c)
 *     PciEnableSriovDecodes @ 0x1C0027584 (PciEnableSriovDecodes.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x1C0027C28 (PciVerifierEnsureTreeConsistancy.c)
 *     PciProcessInterruptDescriptor @ 0x1C0041C38 (PciProcessInterruptDescriptor.c)
 *     PciScanBusCompletion @ 0x1C0044010 (PciScanBusCompletion.c)
 *     PciBuildCurrentResourceList @ 0x1C0044300 (PciBuildCurrentResourceList.c)
 *     ExpressProcessPortRegisters @ 0x1C0045BB8 (ExpressProcessPortRegisters.c)
 *     PciSaveCapabilityPointers @ 0x1C0045EC0 (PciSaveCapabilityPointers.c)
 *     PciProcessPowerCapability @ 0x1C00460F4 (PciProcessPowerCapability.c)
 *     PciProcessNewDevice @ 0x1C0046570 (PciProcessNewDevice.c)
 *     PciProcessInitialConfig @ 0x1C0047600 (PciProcessInitialConfig.c)
 *     PciDeviceAssembleCustomProperties @ 0x1C004AE90 (PciDeviceAssembleCustomProperties.c)
 *     PciGetDeviceSupportedLinkSubState @ 0x1C004B694 (PciGetDeviceSupportedLinkSubState.c)
 *     PciBridgeInterface_Constructor @ 0x1C004B7F0 (PciBridgeInterface_Constructor.c)
 *     PciBridgeAssembleCustomProperties @ 0x1C004D6A0 (PciBridgeAssembleCustomProperties.c)
 *     ExpressCheckAcsHierarchyCompatibility @ 0x1C004E360 (ExpressCheckAcsHierarchyCompatibility.c)
 *     ExpressProcessNewPort @ 0x1C005338C (ExpressProcessNewPort.c)
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x1C0053680 (ExpressSaveExtendedPortCapabilityPointers.c)
 *     PciCfgCaptureVcCapabilitySize @ 0x1C00539D0 (PciCfgCaptureVcCapabilitySize.c)
 *     ExpressProcessAerCapability @ 0x1C0053AFC (ExpressProcessAerCapability.c)
 *     ExpressProcessSerialNumberCapability @ 0x1C0053D2C (ExpressProcessSerialNumberCapability.c)
 *     PciGetInterruptRequirement @ 0x1C0054B5C (PciGetInterruptRequirement.c)
 *     PciValidateMsiXMemorySpaceStructures @ 0x1C0054DA8 (PciValidateMsiXMemorySpaceStructures.c)
 *     PciIsNonHotplugBridgeWithNoChildren @ 0x1C0055024 (PciIsNonHotplugBridgeWithNoChildren.c)
 *     PciApplyInitialHacks @ 0x1C0055130 (PciApplyInitialHacks.c)
 *     PciCfgCaptureMsiCapabilitySize @ 0x1C0056F40 (PciCfgCaptureMsiCapabilitySize.c)
 *     PciQuerySupportedResetTypes @ 0x1C0057838 (PciQuerySupportedResetTypes.c)
 *     PciCfgCaptureTphCapabilitySize @ 0x1C0057BF0 (PciCfgCaptureTphCapabilitySize.c)
 *     ExpressCheckDeviceOnRootPort @ 0x1C0057E2C (ExpressCheckDeviceOnRootPort.c)
 *     PciCfgCaptureHtCapabilitySize @ 0x1C0060BA0 (PciCfgCaptureHtCapabilitySize.c)
 *     PciAgpTargetInterface_Constructor @ 0x1C0060D10 (PciAgpTargetInterface_Constructor.c)
 *     PciDevice_Stop @ 0x1C00616A0 (PciDevice_Stop.c)
 *     PciAttemptDeviceReset @ 0x1C0061D98 (PciAttemptDeviceReset.c)
 *     ExpressCompatibilitySaveExtendedCapabilities @ 0x1C00628B4 (ExpressCompatibilitySaveExtendedCapabilities.c)
 *     ExpressInitializeNewCompatibilityPort @ 0x1C0062A38 (ExpressInitializeNewCompatibilityPort.c)
 *     ExpressProcessAriCapability @ 0x1C0062ED0 (ExpressProcessAriCapability.c)
 *     ExpressProcessSriovCapability @ 0x1C0062F58 (ExpressProcessSriovCapability.c)
 *     PciFpbPdoInitializeNode @ 0x1C00646C4 (PciFpbPdoInitializeNode.c)
 *     PciFpgaControlInterface_ControlErrorReporting @ 0x1C0066510 (PciFpgaControlInterface_ControlErrorReporting.c)
 *     ExpressPcInitWheaErrorPacket @ 0x1C0067EA0 (ExpressPcInitWheaErrorPacket.c)
 *     PciAssignSlotResources @ 0x1C0068640 (PciAssignSlotResources.c)
 *     PciNpemControlInit @ 0x1C0068C48 (PciNpemControlInit.c)
 *     PciResizableBarInitialize @ 0x1C0069938 (PciResizableBarInitialize.c)
 *     PciVirtualization_EnableVirtualization @ 0x1C006AC70 (PciVirtualization_EnableVirtualization.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012DE0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00130C0 (memset.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C001B6E4 (WPP_RECORDER_SF_DDDDDD_ea_1C001B6E4.c)
 */

__int64 __fastcall PciReadDeviceConfig(__int64 a1, unsigned __int8 *a2, unsigned int a3, unsigned int a4)
{
  int v4; // edi
  size_t v5; // rbp
  int v6; // ebx
  ULONG_PTR v7; // r12
  unsigned int v10; // r13d
  __int64 v11; // r15
  __int64 v12; // rbx
  __int64 v13; // rax
  unsigned int v14; // edx
  __int64 v15; // rax
  unsigned int v16; // r8d
  __int64 result; // rax
  __int64 v18; // rdx
  int v19; // ecx
  int v20; // eax
  int v21; // eax
  __int64 v22; // rbx
  KIRQL v23; // r15
  _DWORD *v24; // r8
  unsigned __int16 CurrentThreadId; // [rsp+68h] [rbp-60h]
  unsigned __int16 CurrentProcessId; // [rsp+70h] [rbp-58h]
  __int64 v27; // [rsp+78h] [rbp-50h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+80h] [rbp-48h]
  void *retaddr; // [rsp+C8h] [rbp+0h]
  unsigned int v30; // [rsp+D0h] [rbp+8h]
  KIRQL v31; // [rsp+E0h] [rbp+18h]
  unsigned int v32; // [rsp+E0h] [rbp+18h]
  unsigned __int16 CurrentProcessorNumber; // [rsp+E8h] [rbp+20h]

  v4 = 0;
  v5 = a4;
  v6 = -1;
  v7 = a3;
  v30 = -1;
  v10 = 0;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    v11 = *(_QWORD *)(a1 + 80);
    v27 = 0LL;
    if ( v11 )
    {
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      CurrentProcessId = (unsigned __int16)PsGetCurrentProcessId();
      CurrentThreadId = (unsigned __int16)PsGetCurrentThreadId();
      v31 = KfRaiseIrql(0xFu);
      SpinLock = (PKSPIN_LOCK)(v11 + 8);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v11 + 8));
      v10 = *(_DWORD *)(v11 + 36);
      if ( v10
        && (v30 = (v10 - 1) % PciCfgAccessLogSize, v12 = *(_QWORD *)(v11 + 40) + 48LL * v30, (*(_DWORD *)v12 & 2) != 0)
        && (*(_DWORD *)v12 & 1) != 0
        && *(_DWORD *)(v12 + 4) == __PAIR32__(CurrentProcessId, CurrentProcessorNumber)
        && *(_WORD *)(v12 + 8) == CurrentThreadId
        && *(void **)(v12 + 40) == retaddr )
      {
        v13 = KeQueryInterruptTimePrecise(&v27);
        ++*(_DWORD *)(v12 + 20);
        *(_QWORD *)(v12 + 32) = v13;
        v10 = *(_DWORD *)(v11 + 36) - 1;
      }
      else
      {
        v14 = v10 % PciCfgAccessLogSize;
        *(_DWORD *)(v11 + 36) = v10 + 1;
        v30 = v14;
        v12 = *(_QWORD *)(v11 + 40) + 48LL * v14;
        *(_QWORD *)(v12 + 40) = retaddr;
        *(_DWORD *)v12 = 3;
        *(_WORD *)(v12 + 10) = v7;
        *(_WORD *)(v12 + 12) = v5;
        *(_WORD *)(v12 + 4) = CurrentProcessorNumber;
        *(_WORD *)(v12 + 6) = CurrentProcessId;
        *(_WORD *)(v12 + 8) = CurrentThreadId;
        v15 = KeQueryInterruptTimePrecise(&v27);
        *(_QWORD *)(v12 + 24) = v15;
        *(_QWORD *)(v12 + 32) = v15;
        *(_DWORD *)(v12 + 20) = 1;
      }
      *(_DWORD *)v12 &= ~4u;
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      KeLowerIrql(v31);
      v6 = v30;
    }
  }
  v16 = 4096;
  if ( (*(_DWORD *)(a1 + 1400) & 0x10000) == 0 )
    v16 = 256;
  if ( (int)v7 + (int)v5 <= v16 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, _DWORD, _DWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL)
                                                                                                  + 32LL))(
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
               *(unsigned int *)(a1 + 28),
               *(unsigned int *)(a1 + 32),
               a2,
               v7,
               v5);
    v32 = result;
    if ( v6 != -1 )
    {
      if ( a2 && (_DWORD)v5 )
      {
        v18 = 4LL;
        v19 = 0;
        if ( (unsigned int)v5 < 4 )
          v18 = (unsigned int)v5;
        do
        {
          v20 = *a2++;
          v21 = v20 << v19;
          v19 += 8;
          v4 |= v21;
          --v18;
        }
        while ( v18 );
      }
      v22 = *(_QWORD *)(a1 + 80);
      v23 = KfRaiseIrql(0xFu);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v22 + 8));
      if ( *(_DWORD *)(v22 + 36) - v10 <= PciCfgAccessLogSize )
      {
        v24 = (_DWORD *)(*(_QWORD *)(v22 + 40) + 48LL * v30);
        *v24 |= 4u;
        v24[4] = v4;
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v22 + 8));
      KeLowerIrql(v23);
      result = v32;
    }
    if ( (_DWORD)result != (_DWORD)v5 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), v7, 1uLL);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
      WPP_RECORDER_SF_DDDDDD(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL), *(_DWORD *)(a1 + 32) & 0x1F, v16, 11);
    return (__int64)memset(a2, 255, v5);
  }
  return result;
}
