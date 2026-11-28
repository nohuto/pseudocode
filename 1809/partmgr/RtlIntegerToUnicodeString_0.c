/*
 * XREFs of RtlIntegerToUnicodeString_0 @ 0x1C000ADE3
 * Callers:
 *     ?QueryFeatureOverride@@YAHIHPEAW4reg_FeatureEnabledState@@PEAJ@Z @ 0x1C000B2A4 (-QueryFeatureOverride@@YAHIHPEAW4reg_FeatureEnabledState@@PEAJ@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlIntegerToUnicodeString_0(ULONG Value, ULONG Base, PUNICODE_STRING String)
{
  return RtlIntegerToUnicodeString(Value, Base, String);
}
