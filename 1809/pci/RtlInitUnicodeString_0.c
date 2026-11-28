/*
 * XREFs of RtlInitUnicodeString_0 @ 0x1C000B411
 * Callers:
 *     ArbpGetRegistryValue @ 0x1C0036C38 (ArbpGetRegistryValue.c)
 *     ArbBuildAssignmentOrdering @ 0x1C003BC70 (ArbBuildAssignmentOrdering.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlInitUnicodeString_0(PUNICODE_STRING DestinationString, PCWSTR SourceString)
{
  RtlInitUnicodeString(DestinationString, SourceString);
}
