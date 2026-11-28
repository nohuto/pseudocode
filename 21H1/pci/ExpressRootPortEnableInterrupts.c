/*
 * XREFs of ExpressRootPortEnableInterrupts @ 0x1C000DBE4
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000FA50 (RootPmeEventDispatcher.c)
 *     ExpressBridgePowerUp @ 0x1C001CEEC (ExpressBridgePowerUp.c)
 *     ExpressBridgeStart @ 0x1C004C4A8 (ExpressBridgeStart.c)
 * Callees:
 *     ExpressRootPortEnablePmeInterrupt @ 0x1C000DC80 (ExpressRootPortEnablePmeInterrupt.c)
 *     PciWriteSlotConfig @ 0x1C000DCD0 (PciWriteSlotConfig.c)
 *     PciEnableDisableHotPlugInterrupts @ 0x1C001F988 (PciEnableDisableHotPlugInterrupts.c)
 *     ExpressBridgeClearSpuriousHotPlugStatus @ 0x1C0022260 (ExpressBridgeClearSpuriousHotPlugStatus.c)
 *     ExpressBridgeEnablePcInterrupt @ 0x1C0022384 (ExpressBridgeEnablePcInterrupt.c)
 *     ExpressBridgeProcessAsyncHotPlugEvents @ 0x1C00227F4 (ExpressBridgeProcessAsyncHotPlugEvents.c)
 */

void __fastcall ExpressRootPortEnableInterrupts(__int64 a1)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v3; // al
  int v4; // r9d
  KIRQL v5; // si
  int v6; // eax
  unsigned int *v7; // r10
  __int64 v8; // rdx

  if ( *(_BYTE *)(a1 + 1800) )
  {
    v2 = (KSPIN_LOCK *)(a1 + 1760);
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1760));
    v4 = *(unsigned __int16 *)(a1 + 82);
    v5 = v3;
    if ( (_WORD)v4 )
    {
      v7 = *(unsigned int **)(a1 + 8);
      if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v7 + 136LL) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
      {
        *(_DWORD *)(a1 + 2008) = *(_DWORD *)(a1 + 208);
        PciWriteSlotConfig(*(_QWORD *)(*(_QWORD *)v7 + 104LL), v7[2], a1 + 2008, (unsigned int)(v4 + 44), 4);
        *(_DWORD *)(a1 + 1752) |= 4u;
        if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument2) )
        {
          if ( *(_WORD *)(a1 + 82)
            && *(_WORD *)(a1 + 84)
            && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) != 0
             || (PciSystemWideHackFlags & 0x80u) != 0) )
          {
            ExpressBridgeEnablePcInterrupt(a1);
            *(_DWORD *)(a1 + 1752) |= 8u;
          }
        }
      }
    }
    ExpressRootPortEnablePmeInterrupt(a1);
    v6 = *(_DWORD *)(a1 + 1752) | 1;
    *(_DWORD *)(a1 + 1752) = v6;
    if ( *(_BYTE *)(a1 + 1736) )
    {
      if ( (v6 & 2) == 0 )
      {
        ExpressBridgeClearSpuriousHotPlugStatus(a1);
        LOBYTE(v8) = 1;
        PciEnableDisableHotPlugInterrupts(*(_QWORD *)(a1 + 1744), v8);
        *(_DWORD *)(a1 + 1752) |= 2u;
        ExpressBridgeProcessAsyncHotPlugEvents(a1);
      }
    }
    KeReleaseSpinLock(v2, v5);
  }
}
