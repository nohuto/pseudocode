/*
 * XREFs of PciIoArbiter_GetNextAllocationRange @ 0x1C0048D40
 * Callers:
 *     <none>
 * Callees:
 *     PciSetAllocationAttributes @ 0x1C0048DB4 (PciSetAllocationAttributes.c)
 *     ArbGetNextAllocationRange @ 0x1C0048E80 (ArbGetNextAllocationRange.c)
 */

char __fastcall PciIoArbiter_GetNextAllocationRange(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int128 v5; // xmm6
  char v6; // r11

  v2 = *(_QWORD *)(a2 + 72) & 0xCLL;
  if ( v2 == 12 )
  {
    v5 = *(_OWORD *)(a1 + 56);
    *(_OWORD *)(a1 + 56) = PciBridgeOrderingList;
  }
  else
  {
    v5 = 0uLL;
  }
  ArbGetNextAllocationRange();
  if ( v2 == 12 )
    *(_OWORD *)(a1 + 56) = v5;
  PciSetAllocationAttributes(a2);
  return v6;
}
