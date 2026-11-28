/*
 * XREFs of PciMemoryArbiter_DeleteOwnerRanges @ 0x1C004FB10
 * Callers:
 *     <none>
 * Callees:
 *     RtlDeleteOwnersRanges_0 @ 0x1C000D775 (RtlDeleteOwnersRanges_0.c)
 *     PciFpbArbMem_FreeAvailableRangesUpstream @ 0x1C0036030 (PciFpbArbMem_FreeAvailableRangesUpstream.c)
 */

NTSTATUS __fastcall PciMemoryArbiter_DeleteOwnerRanges(__int64 a1, void *a2)
{
  __int64 v3; // rdx
  int v5; // eax

  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 320) + 64LL);
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 312) + 26LL) )
    return 0;
  v5 = *(_DWORD *)(v3 + 1184);
  if ( (v5 & 1) == 0 || (v5 & 2) != 0 )
    return RtlDeleteOwnersRanges_0(*(PRTL_RANGE_LIST *)(a1 + 48), a2);
  else
    return PciFpbArbMem_FreeAvailableRangesUpstream(a1, (__int64 *)(v3 + 992), a2);
}
