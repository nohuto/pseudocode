/*
 * XREFs of PciMemoryArbiter_BootAllocation @ 0x1C0054AD0
 * Callers:
 *     <none>
 * Callees:
 *     ArbBootAllocation @ 0x1C0044350 (ArbBootAllocation.c)
 */

__int64 __fastcall PciMemoryArbiter_BootAllocation(__int64 a1, _QWORD **a2)
{
  int v2; // eax

  v2 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 320) + 64LL) + 1200LL);
  if ( (v2 & 1) == 0 || (v2 & 2) != 0 )
    return ArbBootAllocation(a1, a2);
  else
    return 0LL;
}
