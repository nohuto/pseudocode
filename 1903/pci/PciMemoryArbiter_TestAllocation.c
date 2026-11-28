/*
 * XREFs of PciMemoryArbiter_TestAllocation @ 0x1C004BBB0
 * Callers:
 *     <none>
 * Callees:
 *     ArbTestAllocation @ 0x1C004BD10 (ArbTestAllocation.c)
 *     PciRollbackMemoryOrderingLists @ 0x1C0056348 (PciRollbackMemoryOrderingLists.c)
 *     PciFpbArbMem_ForwardTestAllocationUpstream @ 0x1C005B230 (PciFpbArbMem_ForwardTestAllocationUpstream.c)
 */

__int64 __fastcall PciMemoryArbiter_TestAllocation(__int64 a1, __int64 a2)
{
  __int64 v3; // r14
  __int64 v5; // rdi
  int v6; // eax
  __int64 v7; // rbx
  int v8; // ebx
  int v9; // eax
  int v10; // esi
  int v11; // eax
  int v12; // eax

  v3 = *(_QWORD *)(a1 + 312);
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 320) + 64LL);
  v6 = *(_DWORD *)(v5 + 1184);
  if ( (v6 & 1) != 0 )
  {
    v7 = *(_QWORD *)(v5 + 1000);
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(v7 + 168), Executive, 0, 0, 0LL);
    v6 = *(_DWORD *)(v5 + 1184);
  }
  v8 = 1;
  if ( (v6 & 1) != 0 )
    v8 = (v6 & 2) != 0;
  do
  {
    *(_BYTE *)(v3 + 25) = v8 == 0;
    v9 = ArbTestAllocation(a1, a2);
    *(_BYTE *)(v3 + 25) = 0;
    v10 = v9;
    if ( v9 >= 0 )
      break;
    PciRollbackMemoryOrderingLists(a1);
    v11 = *(_DWORD *)(v5 + 1184);
    if ( (v11 & 1) == 0 || (v11 & 2) != 0 )
      break;
    v10 = PciFpbArbMem_ForwardTestAllocationUpstream((int)v5 + 992);
    if ( v10 >= 0 )
    {
      *(_BYTE *)(v3 + 26) = 1;
      v12 = ArbTestAllocation(a1, a2);
      *(_BYTE *)(v3 + 26) = 0;
      v10 = v12;
      if ( v12 >= 0 )
        break;
      PciRollbackMemoryOrderingLists(a1);
    }
    ++v8;
  }
  while ( v8 < 2 );
  if ( (*(_DWORD *)(v5 + 1184) & 1) != 0 )
  {
    KeSetEvent((PRKEVENT)(*(_QWORD *)(v5 + 1000) + 168LL), 0, 0);
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v10;
}
