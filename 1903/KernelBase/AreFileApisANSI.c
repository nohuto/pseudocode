/*
 * XREFs of AreFileApisANSI @ 0x180080910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AreFileApisANSI()
{
  return (char *)pfnEightBitStringToUnicodeSize == (char *)BasepAnsiStringToUnicodeSize;
}
