/*
 * XREFs of ?IsBannedFileExtension@@YAJPEBGPEAH@Z @ 0x1800608A0
 * Callers:
 *     ?EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x180060600 (-EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z.c)
 *     ?FindExtensionInfoByProgId@StateRepoHelpers@@YAJPEBG0PEAPEAUIExtensionInfo@Launch@Internal@System@Windows@@@Z @ 0x1801FE9CC (-FindExtensionInfoByProgId@StateRepoHelpers@@YAJPEBG0PEAPEAUIExtensionInfo@Launch@Internal@Syste.c)
 * Callees:
 *     ??$binary_search@PEAPEBGPEBGVStringCompare@@@utl@@YA_NPEAPEBG0AEBQEBGVStringCompare@@@Z @ 0x1800608F4 (--$binary_search@PEAPEBGPEBGVStringCompare@@@utl@@YA_NPEAPEBG0AEBQEBGVStringCompare@@@Z.c)
 */

__int64 __fastcall IsBannedFileExtension(const unsigned __int16 *a1, int *a2, __int64 a3, __int64 a4)
{
  const unsigned __int16 *v5; // [rsp+30h] [rbp+8h] BYREF
  char v6; // [rsp+38h] [rbp+10h]

  v5 = a1;
  if ( !a2 )
    return 2147500035LL;
  *a2 = 0;
  if ( a1 )
  {
    LOBYTE(a4) = v6;
    *a2 = (unsigned __int8)utl::binary_search<unsigned short const * *,unsigned short const *,StringCompare>(
                             &s_rgwszSystemReservedFileExts,
                             &dword_1806776D8,
                             &v5,
                             a4);
  }
  return 0LL;
}
