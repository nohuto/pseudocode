/*
 * XREFs of PciReadSlotConfig @ 0x1C0002770
 * Callers:
 *     PciReadSlotIdData @ 0x1C0003130 (PciReadSlotIdData.c)
 *     ExpressBridgeStallForLinkRetrain @ 0x1C0012348 (ExpressBridgeStallForLinkRetrain.c)
 *     PciBridgeAssertSecondaryReset @ 0x1C0012D00 (PciBridgeAssertSecondaryReset.c)
 *     PciBridgeDeassertSecondaryReset @ 0x1C0012D78 (PciBridgeDeassertSecondaryReset.c)
 *     PciCheckDevicePathBusMasterEnabled @ 0x1C0013130 (PciCheckDevicePathBusMasterEnabled.c)
 *     ExpressBridgeEnableDisableControllerInterrupts @ 0x1C0018450 (ExpressBridgeEnableDisableControllerInterrupts.c)
 *     ExpressBridgeExecuteHotPlugCommands @ 0x1C0018650 (ExpressBridgeExecuteHotPlugCommands.c)
 *     ExpressBridgeExecuteHotPlugCommandsWorker @ 0x1C0018910 (ExpressBridgeExecuteHotPlugCommandsWorker.c)
 *     ExpressBridgeGetDevicePresenceState @ 0x1C0018B50 (ExpressBridgeGetDevicePresenceState.c)
 *     ExpressBridgeGetLatchState @ 0x1C0018BB0 (ExpressBridgeGetLatchState.c)
 *     ExpressBridgeGetLinkState @ 0x1C0018C10 (ExpressBridgeGetLinkState.c)
 *     ExpressBridgePowerDown @ 0x1C0018C84 (ExpressBridgePowerDown.c)
 *     ExpressBridgePowerUp @ 0x1C0018DA0 (ExpressBridgePowerUp.c)
 *     ExpressRootPortHandlePmeEventOnPowerUp @ 0x1C0019280 (ExpressRootPortHandlePmeEventOnPowerUp.c)
 *     ExpressBridgeClearSpuriousHotPlugStatus @ 0x1C001DF00 (ExpressBridgeClearSpuriousHotPlugStatus.c)
 *     ExpressBridgeHotPlugInterruptRoutine @ 0x1C001DFCC (ExpressBridgeHotPlugInterruptRoutine.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C001E654 (ExpressRootPortAerInterruptRoutine.c)
 *     ExpressRootPortPmeInterruptRoutine @ 0x1C001F1C0 (ExpressRootPortPmeInterruptRoutine.c)
 *     ExpressBridgeProcessMaxPayloadSize @ 0x1C00382B4 (ExpressBridgeProcessMaxPayloadSize.c)
 *     ExpressBridgeProcessNewHotPlugController @ 0x1C00385E4 (ExpressBridgeProcessNewHotPlugController.c)
 *     ExpressBridgeStart @ 0x1C0038694 (ExpressBridgeStart.c)
 *     PciBusGetSecondaryInterface @ 0x1C0038914 (PciBusGetSecondaryInterface.c)
 *     ExpressProcessNewVirtualBridge @ 0x1C003AABC (ExpressProcessNewVirtualBridge.c)
 *     PciProcessNewBridgedBus @ 0x1C003AE50 (PciProcessNewBridgedBus.c)
 *     ExpressProcessNewRootPortBridge @ 0x1C003B5C4 (ExpressProcessNewRootPortBridge.c)
 *     PciFixupBridgeBusNumbers @ 0x1C003B988 (PciFixupBridgeBusNumbers.c)
 *     PciDeviceAssembleCustomProperties @ 0x1C0044D10 (PciDeviceAssembleCustomProperties.c)
 *     ExpressCheckAcsHierarchyCompatibility @ 0x1C0047A10 (ExpressCheckAcsHierarchyCompatibility.c)
 *     ExpressCheckDeviceOnRootPort @ 0x1C00509DC (ExpressCheckDeviceOnRootPort.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x1C0056A78 (ExpressBridgeEnableCommonClockConfiguration.c)
 *     PciSetBusDisabledByConsoleLock @ 0x1C0059324 (PciSetBusDisabledByConsoleLock.c)
 *     ExpressBridgeSetInitialSlotState @ 0x1C005A508 (ExpressBridgeSetInitialSlotState.c)
 *     ExpressBridgeStop @ 0x1C005A5F4 (ExpressBridgeStop.c)
 *     ExpressProcessNewDownstreamSwitchPortBridge @ 0x1C005A6D0 (ExpressProcessNewDownstreamSwitchPortBridge.c)
 *     ExpressRootPortUpdateMaxPayloadSize @ 0x1C005A9C4 (ExpressRootPortUpdateMaxPayloadSize.c)
 *     PciVirtualizationConfigureAcs @ 0x1C0061CA0 (PciVirtualizationConfigureAcs.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E4C0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000E840 (memset.c)
 */

void *__fastcall PciReadSlotConfig(__int64 a1, unsigned int a2, void *a3, unsigned int a4, unsigned int Size)
{
  ULONG_PTR v6; // r14
  ULONG_PTR v7; // rbx
  unsigned int v8; // edx
  void *result; // rax

  v6 = a4;
  v7 = a2;
  v8 = 256;
  if ( (*(_BYTE *)(a1 + 728) & 0x10) != 0 )
    v8 = 4096;
  if ( a4 + Size > v8 )
    return memset(a3, 255, Size);
  result = (void *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, void *, unsigned int, unsigned int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 32LL))(
                     *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
                     *(unsigned int *)(a1 + 292),
                     (unsigned int)v7,
                     a3,
                     a4,
                     Size);
  if ( (_DWORD)result != Size )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 292), v7, v6, 1uLL);
  return result;
}
