/*
 * XREFs of PciMemoryArbiter_GetNextAllocationRange @ 0x1C0052300
 * Callers:
 *     <none>
 * Callees:
 *     ArbGetNextAllocationRange @ 0x1C0052340 (ArbGetNextAllocationRange.c)
 */

bool __fastcall PciMemoryArbiter_GetNextAllocationRange(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi

  v2 = *(_QWORD *)(a1 + 312);
  return (unsigned __int8)ArbGetNextAllocationRange()
      && (!*(_BYTE *)(v2 + 34)
       || !*(_DWORD *)(*(_QWORD *)(a2 + 32) + 40LL)
       || *(int *)(*(_QWORD *)(a2 + 40) + 32LL) <= 2147483645);
}
