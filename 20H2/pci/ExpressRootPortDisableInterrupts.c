/*
 * XREFs of ExpressRootPortDisableInterrupts @ 0x1C0004D54
 * Callers:
 *     ExpressBridgeDisableInterrupts @ 0x1C001D704 (ExpressBridgeDisableInterrupts.c)
 *     ExpressProcessNewRootPortBridge @ 0x1C003EC90 (ExpressProcessNewRootPortBridge.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x1C000D8D0 (PciWriteSlotConfig.c)
 *     Feature_Servicing_37348398__private_IsEnabled @ 0x1C0011EAC (Feature_Servicing_37348398__private_IsEnabled.c)
 *     ExpressBridgeDisablePcInterrupt @ 0x1C00234D0 (ExpressBridgeDisablePcInterrupt.c)
 *     ExpressRootPortDisableHotPlugInterrupts @ 0x1C0023AF0 (ExpressRootPortDisableHotPlugInterrupts.c)
 *     ExpressRootPortDisablePmeInterrupt @ 0x1C0024A6C (ExpressRootPortDisablePmeInterrupt.c)
 */

void __fastcall ExpressRootPortDisableInterrupts(__int64 a1)
{
  KSPIN_LOCK *v1; // rsi
  KIRQL v3; // al
  int v4; // r9d
  KIRQL v5; // bp
  unsigned int *v6; // r10
  bool v7; // di
  int IsEnabled; // eax
  int v9; // ecx
  bool v10; // zf

  v1 = (KSPIN_LOCK *)(a1 + 1760);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1760));
  v4 = *(unsigned __int16 *)(a1 + 82);
  v5 = v3;
  if ( (_WORD)v4 )
  {
    v6 = *(unsigned int **)(a1 + 8);
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v6 + 136LL) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
    {
      *(_DWORD *)(a1 + 1752) &= ~4u;
      *(_DWORD *)(a1 + 2008) = 0;
      PciWriteSlotConfig(*(_QWORD *)(*(_QWORD *)v6 + 104LL), v6[2], a1 + 2008, (unsigned int)(v4 + 44), 4);
      if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument2) )
      {
        if ( *(_WORD *)(a1 + 82)
          && *(_WORD *)(a1 + 84)
          && ((*(_DWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) != 0
           || (PciSystemWideHackFlags & 0x80u) != 0) )
        {
          *(_DWORD *)(a1 + 1752) &= ~8u;
          ExpressBridgeDisablePcInterrupt(a1);
        }
      }
    }
  }
  *(_DWORD *)(a1 + 1752) &= ~1u;
  v7 = 0;
  if ( *(_BYTE *)(a1 + 1736) )
  {
    IsEnabled = Feature_Servicing_37348398__private_IsEnabled();
    v9 = *(_DWORD *)(a1 + 1752);
    if ( IsEnabled )
      v7 = (v9 & 2) != 0;
    *(_DWORD *)(a1 + 1752) = v9 & 0xFFFFFFFD;
  }
  if ( *(_QWORD *)(**(_QWORD **)(a1 + 8) + 408LL) )
  {
    ExpressRootPortDisablePmeInterrupt(a1);
    if ( (unsigned int)Feature_Servicing_37348398__private_IsEnabled() )
    {
      v10 = !v7;
    }
    else
    {
      if ( !*(_BYTE *)(a1 + 1736) )
        goto LABEL_21;
      v10 = (*(_DWORD *)(a1 + 1752) & 2) == 0;
    }
    if ( !v10 )
      ExpressRootPortDisableHotPlugInterrupts(a1);
  }
LABEL_21:
  KeReleaseSpinLock(v1, v5);
}
