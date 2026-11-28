/*
 * XREFs of SetFileApisToANSI @ 0x180124290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall SetFileApisToANSI()
{
  pfnEightBitStringToUnicodeString = RtlAnsiStringToUnicodeString;
  pfnUnicodeStringToEightBitString = RtlUnicodeStringToAnsiString;
  pfnEightBitStringToUnicodeSize[0] = (__int64 (__fastcall *)())BasepAnsiStringToUnicodeSize;
  pfnUnicodeStringToEightBitSize = (__int64 (__fastcall *)())BasepUnicodeStringToAnsiSize;
}
