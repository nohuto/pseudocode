/*
 * XREFs of SetFileApisToOEM @ 0x180082350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall SetFileApisToOEM()
{
  pfnEightBitStringToUnicodeString = RtlOemStringToUnicodeString;
  pfnUnicodeStringToEightBitString = RtlUnicodeStringToOemString;
  pfnEightBitStringToUnicodeSize = (__int64 (__fastcall *)())BasepOemStringToUnicodeSize;
  pfnUnicodeStringToEightBitSize = (__int64 (__fastcall *)())BasepUnicodeStringToOemSize;
}
