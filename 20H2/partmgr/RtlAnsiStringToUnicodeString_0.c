/*
 * XREFs of RtlAnsiStringToUnicodeString_0 @ 0x1C000B8FD
 * Callers:
 *     ?ScAnsiToUnicodeString@@YAJPEADPEAU_UNICODE_STRING@@@Z @ 0x1C0010934 (-ScAnsiToUnicodeString@@YAJPEADPEAU_UNICODE_STRING@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlAnsiStringToUnicodeString_0(
        PUNICODE_STRING DestinationString,
        PCANSI_STRING SourceString,
        BOOLEAN AllocateDestinationString)
{
  return RtlAnsiStringToUnicodeString(DestinationString, SourceString, AllocateDestinationString);
}
