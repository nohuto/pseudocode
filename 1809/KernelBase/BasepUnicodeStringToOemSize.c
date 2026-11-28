/*
 * XREFs of BasepUnicodeStringToOemSize @ 0x1800F9C40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG __stdcall BasepUnicodeStringToOemSize(PCUNICODE_STRING UnicodeString)
{
  return RtlxUnicodeStringToOemSize(UnicodeString);
}
