/*
 * XREFs of PciReadSlotConfig @ 0x1C0005900
 * Callers:
 *     PciReadSlotIdData @ 0x1C0004E50 (PciReadSlotIdData.c)
 *     ExpressBridgeStallForLinkRetrain @ 0x1C00122A0 (ExpressBridgeStallForLinkRetrain.c)
 *     PciBridgeAssertSecondaryReset @ 0x1C0012BFC (PciBridgeAssertSecondaryReset.c)
 *     PciBridgeDeassertSecondaryReset @ 0x1C0012C74 (PciBridgeDeassertSecondaryReset.c)
 *     PciCheckDevicePathBusMasterEnabled @ 0x1C0012EA0 (PciCheckDevicePathBusMasterEnabled.c)
 *     ExpressBridgeEnableDisableControllerInterrupts @ 0x1C0017CB0 (ExpressBridgeEnableDisableControllerInterrupts.c)
 *     ExpressBridgeExecuteHotPlugCommands @ 0x1C0017EB0 (ExpressBridgeExecuteHotPlugCommands.c)
 *     ExpressBridgeExecuteHotPlugCommandsWorker @ 0x1C0018170 (ExpressBridgeExecuteHotPlugCommandsWorker.c)
 *     ExpressBridgeGetDevicePresenceState @ 0x1C00183B0 (ExpressBridgeGetDevicePresenceState.c)
 *     ExpressBridgeGetLatchState @ 0x1C0018410 (ExpressBridgeGetLatchState.c)
 *     ExpressBridgeGetLinkState @ 0x1C0018470 (ExpressBridgeGetLinkState.c)
 *     ExpressBridgePowerDown @ 0x1C00184E4 (ExpressBridgePowerDown.c)
 *     ExpressBridgePowerUp @ 0x1C00185F0 (ExpressBridgePowerUp.c)
 *     ExpressRootPortHandlePmeEventOnPowerUp @ 0x1C0018ABC (ExpressRootPortHandlePmeEventOnPowerUp.c)
 *     ExpressBridgeClearSpuriousHotPlugStatus @ 0x1C001D44C (ExpressBridgeClearSpuriousHotPlugStatus.c)
 *     ExpressBridgeHotPlugInterruptRoutine @ 0x1C001D50C (ExpressBridgeHotPlugInterruptRoutine.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C001DBD4 (ExpressRootPortAerInterruptRoutine.c)
 *     ExpressRootPortPmeInterruptRoutine @ 0x1C001E730 (ExpressRootPortPmeInterruptRoutine.c)
 *     PciDeviceAssembleCustomProperties @ 0x1C0039400 (PciDeviceAssembleCustomProperties.c)
 *     PciFixupBridgeBusNumbers @ 0x1C0040B2C (PciFixupBridgeBusNumbers.c)
 *     ExpressProcessNewRootPortBridge @ 0x1C0040CCC (ExpressProcessNewRootPortBridge.c)
 *     PciProcessNewBridgedBus @ 0x1C0040F40 (PciProcessNewBridgedBus.c)
 *     ExpressProcessNewVirtualBridge @ 0x1C0041624 (ExpressProcessNewVirtualBridge.c)
 *     PciBusGetSecondaryInterface @ 0x1C00436E8 (PciBusGetSecondaryInterface.c)
 *     ExpressCheckAcsHierarchyCompatibility @ 0x1C0043B98 (ExpressCheckAcsHierarchyCompatibility.c)
 *     ExpressBridgeStart @ 0x1C0043CBC (ExpressBridgeStart.c)
 *     ExpressBridgeProcessNewHotPlugController @ 0x1C0043F38 (ExpressBridgeProcessNewHotPlugController.c)
 *     ExpressBridgeProcessMaxPayloadSize @ 0x1C0043FBC (ExpressBridgeProcessMaxPayloadSize.c)
 *     ExpressCheckDeviceOnRootPort @ 0x1C004C2A0 (ExpressCheckDeviceOnRootPort.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x1C0055328 (ExpressBridgeEnableCommonClockConfiguration.c)
 *     PciSetBusDisabledByConsoleLock @ 0x1C00579D4 (PciSetBusDisabledByConsoleLock.c)
 *     ExpressBridgeSetInitialSlotState @ 0x1C00589E0 (ExpressBridgeSetInitialSlotState.c)
 *     ExpressBridgeStop @ 0x1C0058AB8 (ExpressBridgeStop.c)
 *     ExpressProcessNewDownstreamSwitchPortBridge @ 0x1C0058B94 (ExpressProcessNewDownstreamSwitchPortBridge.c)
 *     ExpressRootPortUpdateMaxPayloadSize @ 0x1C0058E84 (ExpressRootPortUpdateMaxPayloadSize.c)
 *     PciVirtualizationConfigureAcs @ 0x1C005F6B8 (PciVirtualizationConfigureAcs.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000C440 (memset.c)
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
  if ( (*(_BYTE *)(a1 + 680) & 0x10) != 0 )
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
