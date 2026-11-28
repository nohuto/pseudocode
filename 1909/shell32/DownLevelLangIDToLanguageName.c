/*
 * XREFs of DownLevelLangIDToLanguageName @ 0x1804FBCA4
 * Callers:
 *     LookupLangID @ 0x1804FB218 (LookupLangID.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800807B0 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     bsearch @ 0x180106F38 (bsearch.c)
 */

__int64 __fastcall DownLevelLangIDToLanguageName(__int16 a1, char *a2)
{
  char **v3; // rax
  char *v4; // r8
  __int64 v5; // rbx
  DWORD v6; // ecx
  __int16 v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = a1;
  if ( a2
    && (v3 = (char **)bsearch(
                        &v8,
                        &off_1805B1670,
                        0x1B3uLL,
                        0x10uLL,
                        (_CoreCrtNonSecureSearchSortCompareFunction)CompareLangIDs)) != 0LL )
  {
    v4 = *v3;
    v5 = -1LL;
    do
      ++v5;
    while ( *(_WORD *)&v4[2 * v5] );
    if ( (int)StringCchCopyNW(a2, 85LL, v4, v5 + 1) >= 0 )
      return (unsigned int)(v5 + 1);
    v6 = 122;
  }
  else
  {
    v6 = 87;
  }
  SetLastError(v6);
  return 0LL;
}
