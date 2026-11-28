/*
 * XREFs of wcscmp_0 @ 0x18002E157
 * Callers:
 *     WriteFilesByPathToZip @ 0x1801F3844 (WriteFilesByPathToZip.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcscmp_0(const wchar_t *String1, const wchar_t *String2)
{
  return wcscmp(String1, String2);
}
