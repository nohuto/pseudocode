/*
 * XREFs of BasepAnsiStringToUnicodeSize @ 0x180101C20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG __stdcall BasepAnsiStringToUnicodeSize(PCANSI_STRING AnsiString)
{
  return RtlxAnsiStringToUnicodeSize(AnsiString);
}
