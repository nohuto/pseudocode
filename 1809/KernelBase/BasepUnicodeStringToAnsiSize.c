/*
 * XREFs of BasepUnicodeStringToAnsiSize @ 0x1800F9C20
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
