/*
 * XREFs of AreFileApisANSI @ 0x180081270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AreFileApisANSI()
{
  return (char *)pfnEightBitStringToUnicodeSize == (char *)BasepAnsiStringToUnicodeSize;
}
