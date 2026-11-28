/*
 * XREFs of _wcsicmp @ 0x180106F14
 * Callers:
 *     LookupPreVistaLangId @ 0x1804FB290 (LookupPreVistaLangId.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcsicmp(const wchar_t *String1, const wchar_t *String2)
{
  return _o__wcsicmp(String1, String2);
}
