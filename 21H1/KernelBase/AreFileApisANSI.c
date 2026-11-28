/*
 * XREFs of AreFileApisANSI @ 0x18007F790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AreFileApisANSI()
{
  return (char *)pfnEightBitStringToUnicodeSize == (char *)BasepAnsiStringToUnicodeSize;
}
