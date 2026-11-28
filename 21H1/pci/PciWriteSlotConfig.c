/*
 * XREFs of PciWriteSlotConfig @ 0x1C000DCD0
 * Callers:
 *     ExpressRootPortDisableInterrupts @ 0x1C00051F4 (ExpressRootPortDisableInterrupts.c)
 *     ExpressRootPortEnableInterrupts @ 0x1C000DBE4 (ExpressRootPortEnableInterrupts.c)
 *     ExpressRootPortEnablePmeInterrupt @ 0x1C000DC80 (ExpressRootPortEnablePmeInterrupt.c)
 *     ExpressBridgeRetrainLink @ 0x1C0015934 (ExpressBridgeRetrainLink.c)
 *     ExpressLinkDisableL0sL1State @ 0x1C0015BC8 (ExpressLinkDisableL0sL1State.c)
 *     ExpressLinkEnableL0sL1State @ 0x1C0015DE0 (ExpressLinkEnableL0sL1State.c)
 *     ExpressLinkEnableL0sState @ 0x1C001607C (ExpressLinkEnableL0sState.c)
 *     PciBridgeAssertSecondaryReset @ 0x1C00163F0 (PciBridgeAssertSecondaryReset.c)
 *     PciBridgeDeassertSecondaryReset @ 0x1C0016470 (PciBridgeDeassertSecondaryReset.c)
 *     ExpressBridgeEnableDisableControllerInterrupts @ 0x1C001C5A0 (ExpressBridgeEnableDisableControllerInterrupts.c)
 *     ExpressBridgeExecuteHotPlugCommands @ 0x1C001C7A0 (ExpressBridgeExecuteHotPlugCommands.c)
 *     ExpressBridgeExecuteHotPlugCommandsWorker @ 0x1C001CA60 (ExpressBridgeExecuteHotPlugCommandsWorker.c)
 *     ExpressBridgePowerUp @ 0x1C001CEEC (ExpressBridgePowerUp.c)
 *     ExpressRootPortAckPmeEvent @ 0x1C001D3D4 (ExpressRootPortAckPmeEvent.c)
 *     PciFpgaControlInterface_ControlLink @ 0x1C001F260 (PciFpgaControlInterface_ControlLink.c)
 *     ExpressBridgeClearSpuriousHotPlugStatus @ 0x1C0022260 (ExpressBridgeClearSpuriousHotPlugStatus.c)
 *     ExpressBridgeDisablePcInterrupt @ 0x1C00222D8 (ExpressBridgeDisablePcInterrupt.c)
 *     ExpressBridgeEnablePcInterrupt @ 0x1C0022384 (ExpressBridgeEnablePcInterrupt.c)
 *     ExpressBridgeHotPlugInterruptRoutine @ 0x1C002251C (ExpressBridgeHotPlugInterruptRoutine.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C0023268 (ExpressRootPortAerInterruptRoutine.c)
 *     ExpressRootPortDisablePmeInterrupt @ 0x1C002381C (ExpressRootPortDisablePmeInterrupt.c)
 *     ExpressProcessNewRootPortBridge @ 0x1C003CCE0 (ExpressProcessNewRootPortBridge.c)
 *     PciFixupBridgeBusNumbers @ 0x1C0042174 (PciFixupBridgeBusNumbers.c)
 *     ExpressBridgeStart @ 0x1C004C4A8 (ExpressBridgeStart.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x1C005BEB8 (ExpressBridgeEnableCommonClockConfiguration.c)
 *     PciSetBusDisabledByConsoleLock @ 0x1C005E928 (PciSetBusDisabledByConsoleLock.c)
 *     ExpressRootPortUpdateMaxPayloadSize @ 0x1C006021C (ExpressRootPortUpdateMaxPayloadSize.c)
 *     PciPtmControlInterface_Disable @ 0x1C0066D10 (PciPtmControlInterface_Disable.c)
 *     PciPtmControlInterface_Enable @ 0x1C0066ED0 (PciPtmControlInterface_Enable.c)
 *     PciVirtualizationConfigureAcs @ 0x1C00683D8 (PciVirtualizationConfigureAcs.c)
 * Callees:
 *     PciCfgAccessLog @ 0x1C000A730 (PciCfgAccessLog.c)
 *     PciCfgCaptureDataBufferForLog @ 0x1C000AE60 (PciCfgCaptureDataBufferForLog.c)
 *     _guard_dispatch_icall_nop @ 0x1C00116B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciWriteSlotConfig(
        __int64 a1,
        unsigned int a2,
        unsigned __int8 *a3,
        unsigned int a4,
        unsigned int a5)
{
  ULONG_PTR v5; // r15
  ULONG_PTR v7; // rbx
  int v8; // esi
  KIRQL v10; // r13
  __int64 i; // rcx
  unsigned int v12; // edi
  __int64 v13; // r10
  __int64 result; // rax
  unsigned int v15; // ecx
  __int64 retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v17; // [rsp+70h] [rbp+8h] BYREF
  int v18; // [rsp+74h] [rbp+Ch]

  v5 = a4;
  v7 = a2;
  v8 = ((unsigned __int8)a2 >> 5) | (8 * ((32 * *(_DWORD *)(a1 + 292)) | a2 & 0x1F));
  v10 = KfRaiseIrql(0xFu);
  KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
  for ( i = PciCfgAccessLogListHead; (__int64 *)i != &PciCfgAccessLogListHead; i = *(_QWORD *)i )
  {
    if ( *(_DWORD *)(i + 16) == v8 )
      break;
  }
  KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
  KeLowerIrql(v10);
  v12 = a5;
  a5 = PciCfgCaptureDataBufferForLog(a3, a5);
  v17 = -1;
  v18 = 0;
  PciCfgAccessLog(v13, 2, v5, v12, (int *)&a5, retaddr, &v17);
  result = (unsigned int)v5 + v12;
  v15 = 256;
  if ( (*(_BYTE *)(a1 + 728) & 0x10) != 0 )
    v15 = 4096;
  if ( (unsigned int)result <= v15 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, _DWORD, unsigned int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 40LL))(
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
               *(unsigned int *)(a1 + 292),
               (unsigned int)v7,
               a3,
               v5,
               v12);
    if ( (_DWORD)result != v12 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 292), v7, v5, 0LL);
  }
  return result;
}
