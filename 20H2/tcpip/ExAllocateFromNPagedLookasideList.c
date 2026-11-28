/*
 * XREFs of ExAllocateFromNPagedLookasideList @ 0x1C014A378
 * Callers:
 *     EQoSGetQoSProfileFlowHandle @ 0x1C014AE08 (EQoSGetQoSProfileFlowHandle.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C014C840 (WfpAllocFromNPagedLookasideList.c)
 *     SegLibCreateMultiNbNblClone @ 0x1C01BBB50 (SegLibCreateMultiNbNblClone.c)
 *     SegLibPvtDeferredChecksumMdlChain @ 0x1C01BCB84 (SegLibPvtDeferredChecksumMdlChain.c)
 *     SegLibPvtDeferredCopyMdlChainData @ 0x1C01BD600 (SegLibPvtDeferredCopyMdlChainData.c)
 *     SegLibPvtLsoDeferredFixHeaders @ 0x1C01BDA58 (SegLibPvtLsoDeferredFixHeaders.c)
 *     SegLibCreateMultiNbNblUsoClone @ 0x1C01BF120 (SegLibCreateMultiNbNblUsoClone.c)
 *     SegLibPvtUsoDeferredFixHeaders @ 0x1C01BFE8C (SegLibPvtUsoDeferredFixHeaders.c)
 *     EQoSAllocateHkeUrlSearch @ 0x1C022D6D0 (EQoSAllocateHkeUrlSearch.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 */

PVOID __stdcall ExAllocateFromNPagedLookasideList(PNPAGED_LOOKASIDE_LIST Lookaside)
{
  PVOID result; // rax

  ++Lookaside->L.TotalAllocates;
  result = ExpInterlockedPopEntrySList(&Lookaside->L.ListHead);
  if ( !result )
  {
    ++Lookaside->L.AllocateMisses;
    return (PVOID)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))Lookaside->L.AllocateEx)(
                    (unsigned int)Lookaside->L.Type,
                    Lookaside->L.Size,
                    Lookaside->L.Tag);
  }
  return result;
}
