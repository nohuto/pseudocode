/*
 * XREFs of _wcsnicmp @ 0x180106F20
 * Callers:
 *     GetInstallLanguage @ 0x1804FAF4C (GetInstallLanguage.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcsnicmp(const wchar_t *String1, const wchar_t *String2, size_t MaxCount)
{
  return _o__wcsnicmp(String1, String2, MaxCount);
}
