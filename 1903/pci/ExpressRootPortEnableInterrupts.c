/*
 * XREFs of ExpressRootPortEnableInterrupts @ 0x1C0001C14
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000C320 (RootPmeEventDispatcher.c)
 *     ExpressBridgePowerUp @ 0x1C0018DA0 (ExpressBridgePowerUp.c)
 *     ExpressBridgeStart @ 0x1C0038694 (ExpressBridgeStart.c)
 * Callees:
 *     ExpressRootPortEnablePmeInterrupt @ 0x1C0001CA4 (ExpressRootPortEnablePmeInterrupt.c)
 *     PciWriteSlotConfig @ 0x1C0001CE8 (PciWriteSlotConfig.c)
 *     PciEnableDisableHotPlugInterrupts @ 0x1C001B668 (PciEnableDisableHotPlugInterrupts.c)
 *     ExpressBridgeClearSpuriousHotPlugStatus @ 0x1C001DF00 (ExpressBridgeClearSpuriousHotPlugStatus.c)
 *     ExpressBridgeProcessAsyncHotPlugEvents @ 0x1C001E194 (ExpressBridgeProcessAsyncHotPlugEvents.c)
 */

void __fastcall ExpressRootPortEnableInterrupts(__int64 a1)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v3; // al
  unsigned __int16 v4; // r9
  KIRQL v5; // si
  int v6; // eax
  bool v7; // zf
  unsigned int *v8; // r10
  __int64 v9; // rdx

  if ( *(_BYTE *)(a1 + 1440) )
  {
    v2 = (KSPIN_LOCK *)(a1 + 1400);
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1400));
    v4 = *(_WORD *)(a1 + 82);
    v5 = v3;
    if ( v4 )
    {
      v8 = *(unsigned int **)(a1 + 8);
      if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v8 + 136LL) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
      {
        *(_DWORD *)(a1 + 1608) = *(_DWORD *)(a1 + 208);
        PciWriteSlotConfig(*(_QWORD *)(*(_QWORD *)v8 + 104LL), v8[2], a1 + 1608, (unsigned int)v4 + 44, 4);
        *(_DWORD *)(a1 + 1392) |= 4u;
      }
    }
    ExpressRootPortEnablePmeInterrupt(a1);
    v6 = *(_DWORD *)(a1 + 1392) | 1;
    v7 = *(_BYTE *)(a1 + 1376) == 0;
    *(_DWORD *)(a1 + 1392) = v6;
    if ( !v7 && (v6 & 2) == 0 )
    {
      ExpressBridgeClearSpuriousHotPlugStatus(a1);
      LOBYTE(v9) = 1;
      PciEnableDisableHotPlugInterrupts(*(_QWORD *)(a1 + 1384), v9);
      *(_DWORD *)(a1 + 1392) |= 2u;
      ExpressBridgeProcessAsyncHotPlugEvents(a1);
    }
    KeReleaseSpinLock(v2, v5);
  }
}
