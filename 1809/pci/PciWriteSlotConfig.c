/*
 * XREFs of PciWriteSlotConfig @ 0x1C0006578
 * Callers:
 *     ExpressRootPortEnableInterrupts @ 0x1C00064A4 (ExpressRootPortEnableInterrupts.c)
 *     ExpressRootPortEnablePmeInterrupt @ 0x1C0006534 (ExpressRootPortEnablePmeInterrupt.c)
 *     ExpressRootPortDisableInterrupts @ 0x1C000B014 (ExpressRootPortDisableInterrupts.c)
 *     ExpressBridgeRetrainLink @ 0x1C00121A0 (ExpressBridgeRetrainLink.c)
 *     ExpressLinkDisableL0sL1State @ 0x1C0012418 (ExpressLinkDisableL0sL1State.c)
 *     ExpressLinkEnableL0sL1State @ 0x1C0012620 (ExpressLinkEnableL0sL1State.c)
 *     ExpressLinkEnableL0sState @ 0x1C00128AC (ExpressLinkEnableL0sState.c)
 *     PciBridgeAssertSecondaryReset @ 0x1C0012BFC (PciBridgeAssertSecondaryReset.c)
 *     PciBridgeDeassertSecondaryReset @ 0x1C0012C74 (PciBridgeDeassertSecondaryReset.c)
 *     ExpressBridgeEnableDisableControllerInterrupts @ 0x1C0017CB0 (ExpressBridgeEnableDisableControllerInterrupts.c)
 *     ExpressBridgeExecuteHotPlugCommands @ 0x1C0017EB0 (ExpressBridgeExecuteHotPlugCommands.c)
 *     ExpressBridgeExecuteHotPlugCommandsWorker @ 0x1C0018170 (ExpressBridgeExecuteHotPlugCommandsWorker.c)
 *     ExpressBridgePowerUp @ 0x1C00185F0 (ExpressBridgePowerUp.c)
 *     ExpressRootPortAckPmeEvent @ 0x1C0018A78 (ExpressRootPortAckPmeEvent.c)
 *     ExpressBridgeClearSpuriousHotPlugStatus @ 0x1C001D44C (ExpressBridgeClearSpuriousHotPlugStatus.c)
 *     ExpressBridgeHotPlugInterruptRoutine @ 0x1C001D50C (ExpressBridgeHotPlugInterruptRoutine.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C001DBD4 (ExpressRootPortAerInterruptRoutine.c)
 *     ExpressRootPortDisablePmeInterrupt @ 0x1C001E184 (ExpressRootPortDisablePmeInterrupt.c)
 *     PciFixupBridgeBusNumbers @ 0x1C0040B2C (PciFixupBridgeBusNumbers.c)
 *     ExpressProcessNewRootPortBridge @ 0x1C0040CCC (ExpressProcessNewRootPortBridge.c)
 *     ExpressBridgeStart @ 0x1C0043CBC (ExpressBridgeStart.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x1C0055328 (ExpressBridgeEnableCommonClockConfiguration.c)
 *     PciSetBusDisabledByConsoleLock @ 0x1C00579D4 (PciSetBusDisabledByConsoleLock.c)
 *     ExpressRootPortUpdateMaxPayloadSize @ 0x1C0058E84 (ExpressRootPortUpdateMaxPayloadSize.c)
 *     PciVirtualizationConfigureAcs @ 0x1C005F6B8 (PciVirtualizationConfigureAcs.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciWriteSlotConfig(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4, int a5)
{
  ULONG_PTR v6; // rbx
  ULONG_PTR v7; // rsi
  __int64 result; // rax

  v6 = a2;
  v7 = a4;
  result = a4 + a5;
  if ( (unsigned int)result <= ((*(_BYTE *)(a1 + 680) & 0x10) != 0 ? 4096 : 256) )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, unsigned int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL)
                                                                                           + 40LL))(
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 8LL),
               *(unsigned int *)(a1 + 244),
               a2,
               a3,
               a4,
               a5);
    if ( (_DWORD)result != a5 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 244), v6, v7, 0LL);
  }
  return result;
}
