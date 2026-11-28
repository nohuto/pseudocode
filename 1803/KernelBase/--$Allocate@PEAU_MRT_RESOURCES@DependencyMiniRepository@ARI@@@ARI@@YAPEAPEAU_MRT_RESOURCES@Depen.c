/*
 * XREFs of ??$Allocate@PEAU_MRT_RESOURCES@DependencyMiniRepository@ARI@@@ARI@@YAPEAPEAU_MRT_RESOURCES@DependencyMiniRepository@0@_K@Z @ 0x1800273EC
 * Callers:
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z @ 0x180026E04 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z.c)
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
