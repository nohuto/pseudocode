/*
 * XREFs of PciBus_QueryRemove @ 0x1C0058DF0
 * Callers:
 *     <none>
 * Callees:
 *     PciBeginStateTransition @ 0x1C0046C50 (PciBeginStateTransition.c)
 */

__int64 __fastcall PciBus_QueryRemove(__int64 a1, __int64 a2, __int64 a3)
{
  return PciBeginStateTransition(a3, 2LL);
}
