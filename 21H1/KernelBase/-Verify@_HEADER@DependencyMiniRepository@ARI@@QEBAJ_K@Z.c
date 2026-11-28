/*
 * XREFs of ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x18003AFEC
 * Callers:
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x18003A174 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x18003AE6C (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18005B5C0 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 *     ?Initialize@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@_KPEBG@Z @ 0x18005F02C (-Initialize@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@_KPEBG@Z.c)
 *     AddDependencyToProcessPackageGraph @ 0x1800E8360 (AddDependencyToProcessPackageGraph.c)
 *     RefreshPackageInfo @ 0x1800E8B70 (RefreshPackageInfo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ARI::DependencyMiniRepository::_HEADER::Verify(
        ARI::DependencyMiniRepository::_HEADER *this,
        unsigned __int64 a2)
{
  if ( a2 - 16 <= 0x3FFFFFF0
    && *(_DWORD *)this == 944329281
    && *((_DWORD *)this + 2) >= 0x10u
    && *((unsigned int *)this + 2) <= a2 )
  {
    return 0LL;
  }
  else
  {
    return 2147958101LL;
  }
}
