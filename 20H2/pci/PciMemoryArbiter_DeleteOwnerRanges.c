/*
 * XREFs of PciMemoryArbiter_DeleteOwnerRanges @ 0x1C0056C00
 * Callers:
 *     <none>
 * Callees:
 *     RtlDeleteOwnersRanges_0 @ 0x1C0011779 (RtlDeleteOwnersRanges_0.c)
 *     PciFpbArbMem_FreeAvailableRangesUpstream @ 0x1C00632F4 (PciFpbArbMem_FreeAvailableRangesUpstream.c)
 */

NTSTATUS __fastcall PciMemoryArbiter_DeleteOwnerRanges(__int64 a1, void *a2)
{
  __int64 v3; // rdx
  int v4; // eax

  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 320) + 64LL);
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 312) + 26LL) )
    return 0;
  v4 = *(_DWORD *)(v3 + 1200);
  if ( (v4 & 1) == 0 || (v4 & 2) != 0 )
    return RtlDeleteOwnersRanges_0(*(PRTL_RANGE_LIST *)(a1 + 48), a2);
  else
    return PciFpbArbMem_FreeAvailableRangesUpstream(a1, v3 + 1008, a2);
}
