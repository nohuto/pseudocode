/*
 * XREFs of ??$Allocate@G@ARI@@YAPEAG_K@Z @ 0x18003B160
 * Callers:
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z @ 0x180014A40 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z.c)
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x18005F408 (-Initialize@Globals@ARI@@SAJXZ.c)
 *     ?SetPackageNameAlias@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z @ 0x1800E8144 (-SetPackageNameAlias@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall ARI::Allocate<unsigned short>(unsigned __int64 a1)
{
  if ( is_mul_ok(a1, 2uLL) )
    return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, (a1 * (unsigned __int128)2uLL) >> 64, 2 * a1);
  else
    return 0LL;
}
