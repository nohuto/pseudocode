/*
 * XREFs of wcsstr @ 0x1400343D4
 * Callers:
 *     sub_140079874 @ 0x140079874 (sub_140079874.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
wchar_t *__cdecl wcsstr(const wchar_t *Str, const wchar_t *SubStr)
{
  return __imp_wcsstr(Str, SubStr);
}
