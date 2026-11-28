/*
 * XREFs of RtlInitUnicodeString_0 @ 0x1C001171F
 * Callers:
 *     ArbpGetRegistryValue @ 0x1C0048E50 (ArbpGetRegistryValue.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlInitUnicodeString_0(PUNICODE_STRING DestinationString, PCWSTR SourceString)
{
  RtlInitUnicodeString(DestinationString, SourceString);
}
