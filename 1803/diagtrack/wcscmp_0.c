/*
 * XREFs of wcscmp_0 @ 0x18001D9C1
 * Callers:
 *     WriteFilesByPathToZip @ 0x18018E064 (WriteFilesByPathToZip.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcscmp_0(const wchar_t *String1, const wchar_t *String2)
{
  return wcscmp(String1, String2);
}
