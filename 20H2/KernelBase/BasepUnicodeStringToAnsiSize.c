/*
 * XREFs of BasepUnicodeStringToAnsiSize @ 0x180124220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG __stdcall BasepUnicodeStringToAnsiSize(PCUNICODE_STRING UnicodeString)
{
  return RtlxUnicodeStringToAnsiSize(UnicodeString);
}
