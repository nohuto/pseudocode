/*
 * XREFs of RtlQueryRegistryValuesEx_0 @ 0x1C000ADAD
 * Callers:
 *     ?QueryFeatureOverride@@YAHIHPEAW4reg_FeatureEnabledState@@PEAJ@Z @ 0x1C000B2A4 (-QueryFeatureOverride@@YAHIHPEAW4reg_FeatureEnabledState@@PEAJ@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __cdecl RtlQueryRegistryValuesEx_0(
        ULONG RelativeTo,
        PCWSTR Path,
        PRTL_QUERY_REGISTRY_TABLE QueryTable,
        PVOID Context,
        PVOID Environment)
{
  return RtlQueryRegistryValuesEx(RelativeTo, Path, QueryTable, Context, Environment);
}
