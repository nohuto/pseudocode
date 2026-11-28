/*
 * XREFs of PciReadSlotConfig @ 0x1C0003D60
 * Callers:
 *     PciReadSlotIdData @ 0x1C0004640 (PciReadSlotIdData.c)
 *     PciCheckDevicePathBusMasterEnabled @ 0x1C000B178 (PciCheckDevicePathBusMasterEnabled.c)
 *     ExpressBridgeStallForLinkRetrain @ 0x1C0011E34 (ExpressBridgeStallForLinkRetrain.c)
 *     PciBridgeAssertSecondaryReset @ 0x1C001258C (PciBridgeAssertSecondaryReset.c)
 *     PciBridgeDeassertSecondaryReset @ 0x1C0012604 (PciBridgeDeassertSecondaryReset.c)
 *     ExpressBridgeEnableDisableControllerInterrupts @ 0x1C0016F30 (ExpressBridgeEnableDisableControllerInterrupts.c)
 *     ExpressBridgeExecuteHotPlugCommands @ 0x1C0017000 (ExpressBridgeExecuteHotPlugCommands.c)
 *     ExpressBridgeExecuteHotPlugCommandsWorker @ 0x1C0017280 (ExpressBridgeExecuteHotPlugCommandsWorker.c)
 *     ExpressBridgeGetDevicePresenceState @ 0x1C00174A0 (ExpressBridgeGetDevicePresenceState.c)
 *     ExpressBridgeGetLatchState @ 0x1C0017500 (ExpressBridgeGetLatchState.c)
 *     ExpressBridgeGetLinkState @ 0x1C0017560 (ExpressBridgeGetLinkState.c)
 *     ExpressBridgePowerDown @ 0x1C00175CC (ExpressBridgePowerDown.c)
 *     ExpressBridgePowerUp @ 0x1C00176A4 (ExpressBridgePowerUp.c)
 *     ExpressRootPortHandlePmeEventOnPowerUp @ 0x1C0017AD8 (ExpressRootPortHandlePmeEventOnPowerUp.c)
 *     ExpressBridgeClearSpuriousHotPlugStatus @ 0x1C001B24C (ExpressBridgeClearSpuriousHotPlugStatus.c)
 *     ExpressBridgeHotPlugInterruptRoutine @ 0x1C001B30C (ExpressBridgeHotPlugInterruptRoutine.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C001B804 (ExpressRootPortAerInterruptRoutine.c)
 *     ExpressRootPortPmeInterruptRoutine @ 0x1C001C184 (ExpressRootPortPmeInterruptRoutine.c)
 *     ExpressBridgeProcessNewHotPlugController @ 0x1C0034738 (ExpressBridgeProcessNewHotPlugController.c)
 *     PciBusGetSecondaryInterface @ 0x1C0035828 (PciBusGetSecondaryInterface.c)
 *     ExpressProcessNewVirtualBridge @ 0x1C0036328 (ExpressProcessNewVirtualBridge.c)
 *     PciProcessNewBridgedBus @ 0x1C0036630 (PciProcessNewBridgedBus.c)
 *     ExpressProcessNewRootPortBridge @ 0x1C0036D08 (ExpressProcessNewRootPortBridge.c)
 *     PciFixupBridgeBusNumbers @ 0x1C0037198 (PciFixupBridgeBusNumbers.c)
 *     ExpressCheckAcsHierarchyCompatibility @ 0x1C0041024 (ExpressCheckAcsHierarchyCompatibility.c)
 *     ExpressBridgeStart @ 0x1C00411DC (ExpressBridgeStart.c)
 *     PciGetCurrentDeviceSpeedAndMode @ 0x1C0041B88 (PciGetCurrentDeviceSpeedAndMode.c)
 *     ExpressBridgeProcessMaxPayloadSize @ 0x1C00468E4 (ExpressBridgeProcessMaxPayloadSize.c)
 *     ExpressCheckDeviceOnRootPort @ 0x1C00475A0 (ExpressCheckDeviceOnRootPort.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x1C004F744 (ExpressBridgeEnableCommonClockConfiguration.c)
 *     PciSetBusDisabledByConsoleLock @ 0x1C00519E0 (PciSetBusDisabledByConsoleLock.c)
 *     ExpressBridgeSetInitialSlotState @ 0x1C0052934 (ExpressBridgeSetInitialSlotState.c)
 *     ExpressBridgeStop @ 0x1C0052A0C (ExpressBridgeStop.c)
 *     ExpressProcessNewDownstreamSwitchPortBridge @ 0x1C0052AE8 (ExpressProcessNewDownstreamSwitchPortBridge.c)
 *     ExpressRootPortUpdateMaxPayloadSize @ 0x1C0052D90 (ExpressRootPortUpdateMaxPayloadSize.c)
 *     PciVirtualizationConfigureAcs @ 0x1C005660C (PciVirtualizationConfigureAcs.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000C840 (memset.c)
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
  if ( (*(_BYTE *)(a1 + 656) & 0x10) != 0 )
    v8 = 4096;
  if ( a4 + Size > v8 )
    return memset(a3, 255, Size);
  result = (void *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, void *, unsigned int, unsigned int))(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 32LL))(
                     *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 8LL),
                     *(unsigned int *)(a1 + 244),
                     (unsigned int)v7,
                     a3,
                     a4,
                     Size);
  if ( (_DWORD)result != Size )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 244), v7, v6, 1uLL);
  return result;
}
