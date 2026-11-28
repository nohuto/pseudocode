/*
 * XREFs of ??$StringContains@PEBG@ReservedForLocalUse@@YA_NPEBG0@Z @ 0x18008BA54
 * Callers:
 *     VerifyPackagePublisher @ 0x18008B9F0 (VerifyPackagePublisher.c)
 * Callees:
 *     CompareStringOrdinal @ 0x18003BAD0 (CompareStringOrdinal.c)
 */

char __fastcall ReservedForLocalUse::StringContains<unsigned short const *>(LPCWCH lpString1, LPCWCH lpString2)
{
  const WCHAR *v3; // rbx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rcx

  v3 = lpString1;
  if ( !*lpString1 )
    return 0;
  while ( 1 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( lpString2[v4] );
    v5 = -1LL;
    do
      ++v5;
    while ( v3[v5] );
    if ( v5 >= v4 && CompareStringOrdinal(v3, v4, lpString2, v4, 0) == 2 )
      break;
    if ( !*++v3 )
      return 0;
  }
  return 1;
}
