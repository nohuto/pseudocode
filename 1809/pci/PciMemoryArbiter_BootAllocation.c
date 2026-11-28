/*
 * XREFs of PciMemoryArbiter_BootAllocation @ 0x1C0048AD0
 * Callers:
 *     <none>
 * Callees:
 *     ArbBootAllocation @ 0x1C0048B10 (ArbBootAllocation.c)
 */

__int64 __fastcall PciMemoryArbiter_BootAllocation(__int64 a1)
{
  int v1; // eax

  v1 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 320) + 64LL) + 1144LL);
  if ( (v1 & 1) == 0 || (v1 & 2) != 0 )
    return ArbBootAllocation();
  else
    return 0LL;
}
