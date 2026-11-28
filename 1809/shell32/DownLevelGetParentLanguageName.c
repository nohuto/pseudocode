/*
 * XREFs of DownLevelGetParentLanguageName @ 0x1804FB338
 * Callers:
 *     LookupLangID @ 0x1804FA9FC (LookupLangID.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180052578 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 */

__int64 __fastcall DownLevelGetParentLanguageName(const void *a1, char *a2)
{
  _BYTE *v3; // rax
  __int64 v4; // rbx
  char *v5; // r8
  DWORD v6; // ecx

  if ( a1
    && a2
    && (v3 = bsearch(a1, &off_1805AF100, 0x1B3uLL, 8uLL, (_CoreCrtNonSecureSearchSortCompareFunction)CompareLangName)) != 0LL )
  {
    v4 = -1LL;
    v5 = (char *)(&off_1805AFEA0)[2 * dword_1805AFEAC[4 * word_18061EFF0[(v3 - (_BYTE *)&off_1805AF100) >> 3]]];
    do
      ++v4;
    while ( *(_WORD *)&v5[2 * v4] );
    if ( (int)StringCchCopyNW(a2, 85LL, v5, v4 + 1) >= 0 )
      return (unsigned int)(v4 + 1);
    v6 = 122;
  }
  else
  {
    v6 = 87;
  }
  SetLastError(v6);
  return 0LL;
}
