/*
 * XREFs of FlRdmaIsGlobalNDKDisabled @ 0x1C0210FC8
 * Callers:
 *     FlRdmaNsiSetAllGlobalParameters @ 0x1C0199870 (FlRdmaNsiSetAllGlobalParameters.c)
 *     FlRdmaNsiGetAllGlobalParameters @ 0x1C02110A0 (FlRdmaNsiGetAllGlobalParameters.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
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
