/*
 * XREFs of RtlInitUnicodeString_0 @ 0x1C000B139
 * Callers:
 *     ArbBuildAssignmentOrdering @ 0x1C0039460 (ArbBuildAssignmentOrdering.c)
 *     ArbpGetRegistryValue @ 0x1C0041E64 (ArbpGetRegistryValue.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlInitUnicodeString_0(PUNICODE_STRING DestinationString, PCWSTR SourceString)
{
  RtlInitUnicodeString(DestinationString, SourceString);
}
