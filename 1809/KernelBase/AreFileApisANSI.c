/*
 * XREFs of AreFileApisANSI @ 0x180082080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AreFileApisANSI()
{
  return (char *)pfnEightBitStringToUnicodeSize == (char *)BasepAnsiStringToUnicodeSize;
}
