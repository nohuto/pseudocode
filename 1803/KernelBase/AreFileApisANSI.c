/*
 * XREFs of AreFileApisANSI @ 0x18006F330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AreFileApisANSI()
{
  return pfnEightBitStringToUnicodeSize == BasepAnsiStringToUnicodeSize;
}
