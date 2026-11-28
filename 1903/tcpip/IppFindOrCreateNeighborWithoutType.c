/*
 * XREFs of IppFindOrCreateNeighborWithoutType @ 0x1C0093CB8
 * Callers:
 *     IppSendDirect @ 0x1C0093B70 (IppSendDirect.c)
 * Callees:
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C0093D24 (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 */

__int64 __fastcall IppFindOrCreateNeighborWithoutType(__int64 a1, __int64 a2, __int64 a3)
{
  KIRQL v6; // di
  __int64 NeighborWithoutTypeAtDpc; // rbx

  v6 = KfRaiseIrql(2u);
  NeighborWithoutTypeAtDpc = IppFindOrCreateNeighborWithoutTypeAtDpc(a1, a2, a3);
  KeLowerIrql(v6);
  return NeighborWithoutTypeAtDpc;
}
