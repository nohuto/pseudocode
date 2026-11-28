/*
 * XREFs of PciMemoryArbiter_TestAllocation @ 0x1C0048700
 * Callers:
 *     <none>
 * Callees:
 *     ArbTestAllocation @ 0x1C0048790 (ArbTestAllocation.c)
 *     PciRollbackMemoryOrderingLists @ 0x1C0054C14 (PciRollbackMemoryOrderingLists.c)
 *     PciFpbArbMem_ForwardTestAllocationUpstream @ 0x1C0059680 (PciFpbArbMem_ForwardTestAllocationUpstream.c)
 */

__int64 __fastcall PciMemoryArbiter_TestAllocation(__int64 a1, __int64 a2)
{
  int v2; // edi
  __int64 v3; // r15
  __int64 v6; // r14
  int v7; // eax
  int v8; // eax
  int v9; // ebx
  __int64 result; // rax
  int v11; // eax

  v2 = 1;
  v3 = *(_QWORD *)(a1 + 312);
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 320) + 64LL);
  v7 = *(_DWORD *)(v6 + 1144);
  if ( (v7 & 1) != 0 )
    v2 = (v7 & 2) != 0;
  do
  {
    *(_BYTE *)(v3 + 25) = v2 == 0;
    v8 = ArbTestAllocation(a1, a2);
    *(_BYTE *)(v3 + 25) = 0;
    v9 = v8;
    if ( v8 >= 0 )
      break;
    PciRollbackMemoryOrderingLists(a1);
    v11 = *(_DWORD *)(v6 + 1144);
    if ( (v11 & 1) == 0 || (v11 & 2) != 0 )
      break;
    v9 = PciFpbArbMem_ForwardTestAllocationUpstream((int)v6 + 944);
    if ( v9 >= 0 )
    {
      result = ArbTestAllocation(a1, a2);
      v9 = result;
      if ( (int)result >= 0 )
        return result;
      PciRollbackMemoryOrderingLists(a1);
    }
    ++v2;
  }
  while ( v2 < 2 );
  return (unsigned int)v9;
}
