/*
 * XREFs of ??$Allocate@PEAU_MRT_RESOURCES@DependencyMiniRepository@ARI@@@ARI@@YAPEAPEAU_MRT_RESOURCES@DependencyMiniRepository@0@_K@Z @ 0x18003A834
 * Callers:
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x18003A174 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall ARI::Allocate<ARI::DependencyMiniRepository::_MRT_RESOURCES *>(unsigned __int64 a1)
{
  if ( is_mul_ok(a1, 8uLL) )
    return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, (a1 * (unsigned __int128)8uLL) >> 64, 8 * a1);
  else
    return 0LL;
}
