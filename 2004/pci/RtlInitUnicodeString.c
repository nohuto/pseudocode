/*
 * XREFs of RtlInitUnicodeString @ 0x1C000F23F
 * Callers:
 *     sub_1C00464E0 @ 0x1C00464E0 (sub_1C00464E0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlInitUnicodeString(PUNICODE_STRING DestinationString, PCWSTR SourceString)
{
  __imp_RtlInitUnicodeString(DestinationString, SourceString);
}
