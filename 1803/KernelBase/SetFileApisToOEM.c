/*
 * XREFs of SetFileApisToOEM @ 0x180071AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall SetFileApisToOEM()
{
  pfnEightBitStringToUnicodeString = RtlOemStringToUnicodeString;
  pfnUnicodeStringToEightBitString = RtlUnicodeStringToOemString;
  pfnEightBitStringToUnicodeSize = BasepOemStringToUnicodeSize;
  pfnUnicodeStringToEightBitSize = BasepUnicodeStringToOemSize;
}
