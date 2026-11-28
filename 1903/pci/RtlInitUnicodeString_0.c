/*
 * XREFs of RtlInitUnicodeString_0 @ 0x1C000D73F
 * Callers:
 *     ArbBuildAssignmentOrdering @ 0x1C003F140 (ArbBuildAssignmentOrdering.c)
 *     ArbpGetRegistryValue @ 0x1C0047E08 (ArbpGetRegistryValue.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlInitUnicodeString_0(PUNICODE_STRING DestinationString, PCWSTR SourceString)
{
  RtlInitUnicodeString(DestinationString, SourceString);
}
