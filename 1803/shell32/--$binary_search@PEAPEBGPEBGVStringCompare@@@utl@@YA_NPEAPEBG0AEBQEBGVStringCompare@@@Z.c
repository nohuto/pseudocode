/*
 * XREFs of ??$binary_search@PEAPEBGPEBGVStringCompare@@@utl@@YA_NPEAPEBG0AEBQEBGVStringCompare@@@Z @ 0x180055500
 * Callers:
 *     ?EnumerateProgIdsForUriAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x1800551A0 (-EnumerateProgIdsForUriAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z.c)
 *     ?IsBannedFileExtension@@YAJPEBGPEAH@Z @ 0x1800554B4 (-IsBannedFileExtension@@YAJPEBGPEAH@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall utl::binary_search<unsigned short const * *,unsigned short const *,StringCompare>(
        LPCWSTR *a1,
        LPCWSTR *a2,
        LPCWSTR *a3)
{
  __int64 v5; // rdi
  LPCWSTR *v6; // rbx
  char v7; // si
  __int64 v8; // rbp
  char v9; // dl
  LPCWSTR *v10; // rax

  v5 = a2 - a1;
  v6 = a1;
  v7 = 1;
  while ( v5 > 0 )
  {
    v8 = v5 / 2;
    if ( StrCmpICW(v6[v5 / 2], *a3) < 0 )
    {
      v9 = 1;
      v5 += -1 - v8;
    }
    else
    {
      v9 = 0;
      v5 /= 2LL;
    }
    v10 = &v6[v8 + 1];
    if ( !v9 )
      v10 = v6;
    v6 = v10;
  }
  if ( v6 == a2 || StrCmpICW(*a3, *v6) < 0 )
    return 0;
  return v7;
}
