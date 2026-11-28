/*
 * XREFs of DownLevelGetParentLanguageName @ 0x1801E0F10
 * Callers:
 *     LookupLangID @ 0x1801E0AF8 (LookupLangID.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180068080 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 */

__int64 __fastcall DownLevelGetParentLanguageName(const void *a1, char *a2)
{
  _BYTE *v3; // rax
  __int64 v4; // rbx
  char *v5; // r8
  DWORD v6; // ecx

  if ( a1
    && a2
    && (v3 = bsearch(a1, &off_180293110, 0x1B4uLL, 8uLL, (_CoreCrtNonSecureSearchSortCompareFunction)CompareLangName)) != 0LL )
  {
    v4 = -1LL;
    v5 = (char *)(&off_1802915D0)[2 * dword_1802915DC[4 * word_1802EC360[(v3 - (_BYTE *)&off_180293110) >> 3]]];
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
