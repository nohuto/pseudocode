/*
 * XREFs of RtlAppendUnicodeToString_0 @ 0x1C000ADBF
 * Callers:
 *     ?QueryFeatureOverride@@YAHIHPEAW4reg_FeatureEnabledState@@PEAJ@Z @ 0x1C000B2A4 (-QueryFeatureOverride@@YAHIHPEAW4reg_FeatureEnabledState@@PEAJ@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlAppendUnicodeToString_0(PUNICODE_STRING Destination, PCWSTR Source)
{
  return RtlAppendUnicodeToString(Destination, Source);
}
