/*
 * XREFs of PciMemoryArbiter_TestAllocation @ 0x1C00500E0
 * Callers:
 *     <none>
 * Callees:
 *     ArbTestAllocation @ 0x1C0050180 (ArbTestAllocation.c)
 *     PciRollbackMemoryOrderingLists @ 0x1C005B778 (PciRollbackMemoryOrderingLists.c)
 *     PciFpbArbMem_ForwardTestAllocationUpstream @ 0x1C0060AE0 (PciFpbArbMem_ForwardTestAllocationUpstream.c)
 */

__int64 __fastcall PciMemoryArbiter_TestAllocation(__int64 a1, __int64 a2)
{
  __int64 v3; // r14
  __int64 v5; // rdi
  int v6; // eax
  int v7; // ebx
  int v8; // eax
  int v9; // esi
  __int64 v11; // rbx
  int v12; // eax
  int v13; // eax

  v3 = *(_QWORD *)(a1 + 312);
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 320) + 64LL);
  v6 = *(_DWORD *)(v5 + 1200);
  if ( (v6 & 1) != 0 )
  {
    v11 = *(_QWORD *)(v5 + 1016);
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(v11 + 168), Executive, 0, 0, 0LL);
    v6 = *(_DWORD *)(v5 + 1200);
  }
  v7 = 1;
  if ( (v6 & 1) != 0 )
    v7 = (v6 & 2) != 0;
  do
  {
    *(_BYTE *)(v3 + 25) = v7 == 0;
    v8 = ArbTestAllocation(a1, a2);
    *(_BYTE *)(v3 + 25) = 0;
    v9 = v8;
    if ( v8 >= 0 )
      break;
    PciRollbackMemoryOrderingLists(a1);
    v12 = *(_DWORD *)(v5 + 1200);
    if ( (v12 & 1) == 0 || (v12 & 2) != 0 )
      break;
    v9 = PciFpbArbMem_ForwardTestAllocationUpstream(v5 + 1008, (unsigned int)v7, a2);
    if ( v9 >= 0 )
    {
      *(_BYTE *)(v3 + 26) = 1;
      v13 = ArbTestAllocation(a1, a2);
      *(_BYTE *)(v3 + 26) = 0;
      v9 = v13;
      if ( v13 >= 0 )
        break;
      PciRollbackMemoryOrderingLists(a1);
    }
    ++v7;
  }
  while ( v7 < 2 );
  if ( (*(_DWORD *)(v5 + 1200) & 1) != 0 )
  {
    KeSetEvent((PRKEVENT)(*(_QWORD *)(v5 + 1016) + 168LL), 0, 0);
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v9;
}
