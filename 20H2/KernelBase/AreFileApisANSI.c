/*
 * XREFs of AreFileApisANSI @ 0x1800872B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AreFileApisANSI()
{
  return pfnEightBitStringToUnicodeSize[0] == (__int64 (__fastcall *)())BasepAnsiStringToUnicodeSize;
}
