/*
 * XREFs of PciIsInTransitionToState @ 0x1C003C83C
 * Callers:
 *     PciDevice_Remove @ 0x1C0001DA0 (PciDevice_Remove.c)
 *     PciBus_Remove @ 0x1C0017810 (PciBus_Remove.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciIsInTransitionToState(__int64 a1, int a2)
{
  int v2; // eax

  v2 = *(_DWORD *)(a1 + 8);
  return v2 != *(_DWORD *)(a1 + 4) && v2 == a2;
}
