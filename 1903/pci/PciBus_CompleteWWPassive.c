/*
 * XREFs of PciBus_CompleteWWPassive @ 0x1C0014A6C
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000C320 (RootPmeEventDispatcher.c)
 * Callees:
 *     PciBus_PowerDereference @ 0x1C00052A0 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C00057C0 (PciBus_PowerReference.c)
 *     PciBus_WakeStateM @ 0x1C000A3C4 (PciBus_WakeStateM.c)
 *     PciBus_ConventionalWakeTriggered @ 0x1C0014B28 (PciBus_ConventionalWakeTriggered.c)
 */

void __fastcall PciBus_CompleteWWPassive(__int64 a1, __int64 a2, int a3)
{
  KIRQL v4; // di
  int v5; // r8d
  int v6; // r9d
  char v7; // bl

  if ( *(_DWORD *)(a1 + 288) != 3
    || (*(_BYTE *)(*(_QWORD *)(a1 + 136) + 72LL) & 4) == 0 && (PciSystemWideHackFlags & 0x80u) == 0
    || !*(_QWORD *)(a1 + 144) )
  {
    v4 = KfRaiseIrql(2u);
    v7 = PciBus_PowerReference(a1, 3, v5, v6);
    KeLowerIrql(v4);
    if ( v7 )
    {
      PciBus_ConventionalWakeTriggered(a1);
      PciBus_PowerDereference((volatile signed __int32 *)a1, 3);
    }
    else
    {
      _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x40000uLL);
    }
  }
  PciBus_WakeStateM(a1, 2, a3);
}
