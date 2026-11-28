/*
 * XREFs of ??A?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@std@@QEBAAEBV?$sub_match@PEBG@1@_K@Z @ 0x1803FA0E8
 * Callers:
 *     TileIconLoader::TrySubstituteUpdatedPackageInstallPath @ 0x1803FC9A8 (TileIconLoader--TrySubstituteUpdatedPackageInstallPath.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::match_results<unsigned short const *>::operator[](__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // r10

  v2 = *(_QWORD *)(a1 + 16);
  if ( (*(_QWORD *)(a1 + 24) - v2) / 24 > a2 )
    return v2 + 24 * a2;
  else
    return a1 + 88;
}
