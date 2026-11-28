/*
 * XREFs of FlRdmaIsGlobalNDKDisabled @ 0x1C0236F20
 * Callers:
 *     FlRdmaNsiSetAllGlobalParameters @ 0x1C01B6D30 (FlRdmaNsiSetAllGlobalParameters.c)
 *     FlRdmaNsiGetAllGlobalParameters @ 0x1C0237010 (FlRdmaNsiGetAllGlobalParameters.c)
 * Callees:
 *     memset @ 0x1C00D74C0 (memset.c)
 */

bool FlRdmaIsGlobalNDKDisabled()
{
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+30h] [rbp-19h] BYREF
  _BYTE v2[56]; // [rsp+68h] [rbp+1Fh] BYREF
  int v3; // [rsp+B0h] [rbp+67h] BYREF

  v3 = 0;
  QueryTable.DefaultData = 0LL;
  QueryTable.DefaultLength = 0;
  QueryTable.QueryRoutine = (PRTL_QUERY_REGISTRY_ROUTINE)FlRdmaReadRegDword;
  QueryTable.Flags = 20;
  QueryTable.Name = (PWSTR)L"NetworkDirectDisable";
  QueryTable.DefaultType = 4;
  memset(v2, 0, sizeof(v2));
  QueryTable.EntryContext = &v3;
  return RtlQueryRegistryValuesEx(1u, L"NDIS\\Parameters", &QueryTable, 0LL, 0LL) >= 0 && v3;
}
