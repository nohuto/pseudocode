/*
 * XREFs of ExpressRootPortEnableInterrupts @ 0x1C00064A4
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000A760 (RootPmeEventDispatcher.c)
 *     ExpressBridgePowerUp @ 0x1C00185F0 (ExpressBridgePowerUp.c)
 *     ExpressBridgeStart @ 0x1C0043CBC (ExpressBridgeStart.c)
 * Callees:
 *     ExpressRootPortEnablePmeInterrupt @ 0x1C0006534 (ExpressRootPortEnablePmeInterrupt.c)
 *     PciWriteSlotConfig @ 0x1C0006578 (PciWriteSlotConfig.c)
 *     PciEnableDisableHotPlugInterrupts @ 0x1C001AD6C (PciEnableDisableHotPlugInterrupts.c)
 *     ExpressBridgeClearSpuriousHotPlugStatus @ 0x1C001D44C (ExpressBridgeClearSpuriousHotPlugStatus.c)
 *     ExpressBridgeProcessAsyncHotPlugEvents @ 0x1C001D6D0 (ExpressBridgeProcessAsyncHotPlugEvents.c)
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

  if ( *(_BYTE *)(a1 + 1416) )
  {
    v2 = (KSPIN_LOCK *)(a1 + 1376);
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1376));
    v4 = *(_WORD *)(a1 + 82);
    v5 = v3;
    if ( v4 )
    {
      v8 = *(unsigned int **)(a1 + 8);
      if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v8 + 88LL) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
      {
        *(_DWORD *)(a1 + 1584) = *(_DWORD *)(a1 + 184);
        PciWriteSlotConfig(*(_QWORD *)(*(_QWORD *)v8 + 56LL), v8[2], a1 + 1584, (unsigned int)v4 + 44, 4);
        *(_DWORD *)(a1 + 1368) |= 4u;
      }
    }
    ExpressRootPortEnablePmeInterrupt(a1);
    v6 = *(_DWORD *)(a1 + 1368) | 1;
    v7 = *(_BYTE *)(a1 + 1352) == 0;
    *(_DWORD *)(a1 + 1368) = v6;
    if ( !v7 && (v6 & 2) == 0 )
    {
      ExpressBridgeClearSpuriousHotPlugStatus(a1);
      LOBYTE(v9) = 1;
      PciEnableDisableHotPlugInterrupts(*(_QWORD *)(a1 + 1360), v9);
      *(_DWORD *)(a1 + 1368) |= 2u;
      ExpressBridgeProcessAsyncHotPlugEvents(a1);
    }
    KeReleaseSpinLock(v2, v5);
  }
}
