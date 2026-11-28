/*
 * XREFs of LookupLangID @ 0x1801F4444
 * Callers:
 *     LoadMUILibraryW @ 0x1801F4884 (LoadMUILibraryW.c)
 * Callees:
 *     LookupPreVistaLangId @ 0x1801F44BC (LookupPreVistaLangId.c)
 *     DownLevelGetParentLanguageName @ 0x1801F4B5C (DownLevelGetParentLanguageName.c)
 *     DownLevelLangIDToLanguageName @ 0x1801F4C38 (DownLevelLangIDToLanguageName.c)
 */

__int64 __fastcall LookupLangID(__int64 a1, wchar_t *a2, __int64 a3, _WORD *a4)
{
  if ( !a2 || !a3 || !(unsigned int)DownLevelLangIDToLanguageName() )
    return 0LL;
  DownLevelGetParentLanguageName(a2, a3);
  if ( a4 )
  {
    *a4 = 0;
    LookupPreVistaLangId(a2);
  }
  return 1LL;
}
