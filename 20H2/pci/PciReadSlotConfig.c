/*
 * XREFs of PciReadSlotConfig @ 0x1C000A5B0
 * Callers:
 *     PciReadSlotIdData @ 0x1C00090C0 (PciReadSlotIdData.c)
 *     PciBus_RetireChildPowerIrps @ 0x1C000FDD4 (PciBus_RetireChildPowerIrps.c)
 *     PciIsDeviceUnderPcieToPciXBridge @ 0x1C0011E30 (PciIsDeviceUnderPcieToPciXBridge.c)
 *     ExpressBridgeStallForLinkRetrain @ 0x1C0016BB0 (ExpressBridgeStallForLinkRetrain.c)
 *     PciBridgeAssertSecondaryReset @ 0x1C0017570 (PciBridgeAssertSecondaryReset.c)
 *     PciBridgeDeassertSecondaryReset @ 0x1C00175F0 (PciBridgeDeassertSecondaryReset.c)
 *     PciCheckDevicePathBusMasterEnabled @ 0x1C0017AA0 (PciCheckDevicePathBusMasterEnabled.c)
 *     ExpressBridgeEnableDisableControllerInterrupts @ 0x1C001D730 (ExpressBridgeEnableDisableControllerInterrupts.c)
 *     ExpressBridgeExecuteHotPlugCommands @ 0x1C001D930 (ExpressBridgeExecuteHotPlugCommands.c)
 *     ExpressBridgeExecuteHotPlugCommandsWorker @ 0x1C001DBF0 (ExpressBridgeExecuteHotPlugCommandsWorker.c)
 *     ExpressBridgeGetDevicePresenceState @ 0x1C001DE30 (ExpressBridgeGetDevicePresenceState.c)
 *     ExpressBridgeGetLatchState @ 0x1C001DE90 (ExpressBridgeGetLatchState.c)
 *     ExpressBridgeGetLinkState @ 0x1C001DEF0 (ExpressBridgeGetLinkState.c)
 *     ExpressBridgePowerDown @ 0x1C001DF60 (ExpressBridgePowerDown.c)
 *     ExpressBridgePowerUp @ 0x1C001E07C (ExpressBridgePowerUp.c)
 *     ExpressRootPortHandlePmeEventOnPowerUp @ 0x1C001E5A8 (ExpressRootPortHandlePmeEventOnPowerUp.c)
 *     ExpressBridgeClearSpuriousHotPlugStatus @ 0x1C0023458 (ExpressBridgeClearSpuriousHotPlugStatus.c)
 *     ExpressBridgeDisablePcInterrupt @ 0x1C00234D0 (ExpressBridgeDisablePcInterrupt.c)
 *     ExpressBridgeEnablePcInterrupt @ 0x1C002357C (ExpressBridgeEnablePcInterrupt.c)
 *     ExpressBridgeHotPlugInterruptRoutine @ 0x1C002370C (ExpressBridgeHotPlugInterruptRoutine.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C00244B8 (ExpressRootPortAerInterruptRoutine.c)
 *     ExpressRootPortPmeInterruptRoutine @ 0x1C00250A8 (ExpressRootPortPmeInterruptRoutine.c)
 *     ExpressProcessNewVirtualBridge @ 0x1C003E8F0 (ExpressProcessNewVirtualBridge.c)
 *     ExpressProcessNewRootPortBridge @ 0x1C003EC90 (ExpressProcessNewRootPortBridge.c)
 *     ExpressBridgeProcessNewHotPlugController @ 0x1C003EF38 (ExpressBridgeProcessNewHotPlugController.c)
 *     PciProcessNewBridgedBus @ 0x1C003F810 (PciProcessNewBridgedBus.c)
 *     PciBusGetSecondaryInterface @ 0x1C0040284 (PciBusGetSecondaryInterface.c)
 *     PciFixupBridgeBusNumbers @ 0x1C0044154 (PciFixupBridgeBusNumbers.c)
 *     PciGetCurrentDeviceSpeedAndMode @ 0x1C004B760 (PciGetCurrentDeviceSpeedAndMode.c)
 *     ExpressCheckAcsHierarchyCompatibility @ 0x1C004E360 (ExpressCheckAcsHierarchyCompatibility.c)
 *     ExpressBridgeStart @ 0x1C004E488 (ExpressBridgeStart.c)
 *     ExpressBridgeProcessMaxPayloadSize @ 0x1C004F014 (ExpressBridgeProcessMaxPayloadSize.c)
 *     ExpressCheckDeviceOnRootPort @ 0x1C0057E2C (ExpressCheckDeviceOnRootPort.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x1C005E4A8 (ExpressBridgeEnableCommonClockConfiguration.c)
 *     PciSetBusDisabledByConsoleLock @ 0x1C0060F18 (PciSetBusDisabledByConsoleLock.c)
 *     ExpressBridgeSetInitialSlotState @ 0x1C0062220 (ExpressBridgeSetInitialSlotState.c)
 *     ExpressBridgeStop @ 0x1C006230C (ExpressBridgeStop.c)
 *     ExpressProcessNewDownstreamSwitchPortBridge @ 0x1C0062434 (ExpressProcessNewDownstreamSwitchPortBridge.c)
 *     ExpressRootPortUpdateMaxPayloadSize @ 0x1C006280C (ExpressRootPortUpdateMaxPayloadSize.c)
 *     PciVirtualizationConfigureAcs @ 0x1C006AA48 (PciVirtualizationConfigureAcs.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012DE0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00130C0 (memset.c)
 */

void __fastcall PciReadSlotConfig(__int64 a1, unsigned int a2, unsigned __int8 *a3, unsigned int a4, unsigned int Size)
{
  int v5; // ebp
  ULONG_PTR v6; // rbx
  unsigned __int8 *v7; // r14
  __int64 v8; // r15
  unsigned int v9; // r12d
  int v10; // r13d
  __int64 v11; // rsi
  __int64 v12; // rdi
  char v13; // r14
  int v14; // esi
  KIRQL v15; // r15
  __int64 v16; // rcx
  __int16 CurrentProcessorNumber; // r13
  unsigned int v18; // r10d
  unsigned int v19; // r12d
  unsigned __int16 v20; // r8
  unsigned __int16 v21; // r9
  __int64 v22; // rdi
  __int64 v23; // rax
  unsigned int v24; // ecx
  unsigned int v25; // eax
  unsigned int v26; // edi
  int v27; // ecx
  __int64 v28; // rdx
  int v29; // eax
  int v30; // eax
  KIRQL v31; // r15
  _DWORD *v32; // r8
  __int64 InterruptTimePrecise; // rax
  KIRQL v34; // [rsp+40h] [rbp-58h]
  int v35; // [rsp+44h] [rbp-54h]
  unsigned __int16 CurrentThreadId; // [rsp+48h] [rbp-50h]
  unsigned __int16 CurrentProcessId; // [rsp+50h] [rbp-48h]
  _QWORD v38[8]; // [rsp+58h] [rbp-40h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]

  v5 = 0;
  v6 = a2;
  v7 = a3;
  v8 = a1;
  v9 = -1;
  v10 = 0;
  v11 = 0LL;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    v12 = 0LL;
    v13 = 0;
    v14 = ((unsigned __int8)a2 >> 5) | (8 * (a2 & 0x1F | (32 * *(_DWORD *)(a1 + 292))));
    v15 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
    v16 = PciCfgAccessLogListHead;
    if ( (__int64 *)PciCfgAccessLogListHead != &PciCfgAccessLogListHead )
    {
      while ( 1 )
      {
        v12 = v16 - 16;
        if ( *(_DWORD *)(v16 + 16) == v14 )
          break;
        v16 = *(_QWORD *)v16;
        if ( (__int64 *)v16 == &PciCfgAccessLogListHead )
          goto LABEL_7;
      }
      v13 = 1;
    }
LABEL_7:
    KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
    KeLowerIrql(v15);
    v38[0] = 0LL;
    v11 = 0LL;
    if ( v13 )
      v11 = v12;
    if ( !v11 )
      goto LABEL_23;
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
    CurrentProcessId = (unsigned __int16)PsGetCurrentProcessId();
    CurrentThreadId = (unsigned __int16)PsGetCurrentThreadId();
    v34 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v11 + 8));
    v18 = *(_DWORD *)(v11 + 36);
    v35 = v18;
    if ( v18 )
    {
      v19 = v18 - 1;
      if ( PciCfgAccessLogSize == 100 )
        v9 = v19 % 0x64;
      else
        v9 = v19 % PciCfgAccessLogSize;
      v20 = CurrentProcessId;
      v21 = CurrentThreadId;
      v22 = *(_QWORD *)(v11 + 40) + 48LL * v9;
      if ( (*(_DWORD *)v22 & 2) != 0
        && (*(_DWORD *)v22 & 1) != 0
        && *(_WORD *)(v22 + 4) == CurrentProcessorNumber
        && *(_WORD *)(v22 + 6) == CurrentProcessId
        && *(_WORD *)(v22 + 8) == CurrentThreadId
        && *(void **)(v22 + 40) == retaddr )
      {
        InterruptTimePrecise = KeQueryInterruptTimePrecise(v38);
        ++*(_DWORD *)(v22 + 20);
        *(_QWORD *)(v22 + 32) = InterruptTimePrecise;
        v10 = *(_DWORD *)(v11 + 36) - 1;
LABEL_22:
        *(_DWORD *)v22 &= ~4u;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v11 + 8));
        KeLowerIrql(v34);
LABEL_23:
        v8 = a1;
        v7 = a3;
        goto LABEL_24;
      }
    }
    else
    {
      v20 = CurrentProcessId;
      v21 = CurrentThreadId;
    }
    if ( PciCfgAccessLogSize == 100 )
      v9 = v18 % 0x64;
    else
      v9 = v18 % PciCfgAccessLogSize;
    v22 = *(_QWORD *)(v11 + 40) + 48LL * v9;
    *(_DWORD *)(v11 + 36) = v18 + 1;
    *(_WORD *)(v22 + 10) = a4;
    *(_WORD *)(v22 + 12) = Size;
    *(_DWORD *)v22 = 3;
    *(_QWORD *)(v22 + 40) = retaddr;
    *(_WORD *)(v22 + 4) = CurrentProcessorNumber;
    *(_WORD *)(v22 + 6) = v20;
    *(_WORD *)(v22 + 8) = v21;
    v23 = KeQueryInterruptTimePrecise(v38);
    v10 = v35;
    *(_QWORD *)(v22 + 24) = v23;
    *(_QWORD *)(v22 + 32) = v23;
    *(_DWORD *)(v22 + 20) = 1;
    goto LABEL_22;
  }
LABEL_24:
  v24 = 256;
  if ( (*(_BYTE *)(v8 + 728) & 0x10) != 0 )
    v24 = 4096;
  if ( a4 + Size > v24 )
  {
    memset(v7, 255, Size);
  }
  else
  {
    v25 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, unsigned int, unsigned int))(*(_QWORD *)(*(_QWORD *)(v8 + 136) + 32LL) + 32LL))(
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 136) + 32LL) + 8LL),
            *(unsigned int *)(v8 + 292),
            (unsigned int)v6,
            v7,
            a4,
            Size);
    v26 = v25;
    if ( v11 && v9 != -1 )
    {
      if ( v7 && v25 )
      {
        if ( v25 >= 4 )
          v25 = 4;
        v27 = 0;
        v28 = v25;
        do
        {
          v29 = *v7++;
          v30 = v29 << v27;
          v27 += 8;
          v5 |= v30;
          --v28;
        }
        while ( v28 );
      }
      v31 = KfRaiseIrql(0xFu);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v11 + 8));
      if ( *(_DWORD *)(v11 + 36) - v10 <= (unsigned int)PciCfgAccessLogSize )
      {
        v32 = (_DWORD *)(*(_QWORD *)(v11 + 40) + 48LL * v9);
        *v32 |= 4u;
        v32[4] = v5;
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v11 + 8));
      KeLowerIrql(v31);
      v8 = a1;
    }
    if ( v26 != Size )
      KeBugCheckEx(0xC0u, *(unsigned int *)(v8 + 292), v6, a4, 1uLL);
  }
}
