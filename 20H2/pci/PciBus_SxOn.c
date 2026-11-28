/*
 * XREFs of PciBus_SxOn @ 0x1C001ACB0
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_GenericWakePower @ 0x1C001975C (PciBus_GenericWakePower.c)
 */

__int64 __fastcall PciBus_SxOn(__int64 a1)
{
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFFFFFFFEFFuLL);
  PciBus_GenericWakePower(a1, 0);
  return 20LL;
}
