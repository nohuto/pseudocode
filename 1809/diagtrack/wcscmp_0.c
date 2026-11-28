/*
 * XREFs of wcscmp_0 @ 0x18002C3B7
 * Callers:
 *     WriteFilesByPathToZip @ 0x1801E9580 (WriteFilesByPathToZip.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcscmp_0(const wchar_t *String1, const wchar_t *String2)
{
  return wcscmp(String1, String2);
}
