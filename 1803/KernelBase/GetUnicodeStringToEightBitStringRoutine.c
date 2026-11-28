/*
 * XREFs of GetUnicodeStringToEightBitStringRoutine @ 0x18006F8F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS (__stdcall *GetUnicodeStringToEightBitStringRoutine())(PANSI_STRING DestinationString, PCUNICODE_STRING SourceString, BOOLEAN AllocateDestinationString)
{
  return pfnUnicodeStringToEightBitString;
}
