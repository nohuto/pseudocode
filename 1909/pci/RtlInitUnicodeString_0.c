/*
 * XREFs of RtlInitUnicodeString_0 @ 0x1C000D72F
 * Callers:
 *     ArbBuildAssignmentOrdering @ 0x1C003F130 (ArbBuildAssignmentOrdering.c)
 *     ArbpGetRegistryValue @ 0x1C0047DF8 (ArbpGetRegistryValue.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlInitUnicodeString_0(PUNICODE_STRING DestinationString, PCWSTR SourceString)
{
  RtlInitUnicodeString(DestinationString, SourceString);
}
