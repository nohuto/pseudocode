/*
 * XREFs of wcscmp @ 0x140039626
 * Callers:
 *     sub_140001880 @ 0x140001880 (sub_140001880.c)
 *     EnumFunc @ 0x140067F70 (EnumFunc.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcscmp(const wchar_t *String1, const wchar_t *String2)
{
  return __imp_wcscmp(String1, String2);
}
