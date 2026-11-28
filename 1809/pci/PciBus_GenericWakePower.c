/*
 * XREFs of PciBus_GenericWakePower @ 0x1C0014694
 * Callers:
 *     PciBus_S0Dozing @ 0x1C0015630 (PciBus_S0Dozing.c)
 *     PciBus_S0Off @ 0x1C0015690 (PciBus_S0Off.c)
 *     PciBus_SxOn @ 0x1C0015C70 (PciBus_SxOn.c)
 * Callees:
 *     <none>
 */

LONG __fastcall PciBus_GenericWakePower(__int64 a1, char a2)
{
  if ( a2 )
    _InterlockedOr64((volatile signed __int64 *)(a1 + 680), 0x2000uLL);
  else
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 680), 0xFFFFFFFFFFFFDFFFuLL);
  ExInterlockedInsertTailList(
    (PLIST_ENTRY)(*(_QWORD *)(a1 + 88) + 1200LL),
    (PLIST_ENTRY)(a1 + 384),
    (PKSPIN_LOCK)(*(_QWORD *)(a1 + 88) + 1256LL));
  return KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 88) + 1408LL), 0, 0);
}
