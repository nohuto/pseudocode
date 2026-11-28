/*
 * XREFs of LookupLangID @ 0x1801E0AF8
 * Callers:
 *     LoadMUILibraryW @ 0x1801E0B70 (LoadMUILibraryW.c)
 * Callees:
 *     LookupPreVistaLangId @ 0x1801E09E0 (LookupPreVistaLangId.c)
 *     DownLevelLangIDToLanguageName @ 0x1801E0E4C (DownLevelLangIDToLanguageName.c)
 *     DownLevelGetParentLanguageName @ 0x1801E0F10 (DownLevelGetParentLanguageName.c)
 */

__int64 __fastcall LookupLangID(__int64 a1, wchar_t *a2, wchar_t *a3, _WORD *a4)
{
  if ( !a3 || !(unsigned int)DownLevelLangIDToLanguageName(a1, a2, 85LL) )
    return 0LL;
  DownLevelGetParentLanguageName(a2, a3);
  if ( a4 )
  {
    *a4 = 0;
    LookupPreVistaLangId(a2, a3, a4);
  }
  return 1LL;
}
