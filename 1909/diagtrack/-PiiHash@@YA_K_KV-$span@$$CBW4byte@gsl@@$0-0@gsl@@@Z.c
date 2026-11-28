/*
 * XREFs of ?PiiHash@@YA_K_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800786D0
 * Callers:
 *     _lambda_ea79aead839df240fb52114d5a5cc7c6_::operator() @ 0x18005AAE4 (_lambda_ea79aead839df240fb52114d5a5cc7c6_--operator().c)
 *     ?AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@K_N@Z @ 0x18005FFD4 (-AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonCons.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x180060C88 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?ComputeHash@UtcJsonEtwReader@@AEAA_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_N@Z @ 0x1801C3030 (-ComputeHash@UtcJsonEtwReader@@AEAA_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@_N@Z.c)
 *     ?SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801CC95C (-SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x180077AA4 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 */

unsigned __int64 __fastcall PiiHash(unsigned __int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 result; // rax
  unsigned __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)a2;
  v5 = a1;
  v4 = a1;
  SpookyHash::Hash128(*(char **)(a2 + 8), v2, &v4, &v5);
  result = v4;
  if ( v2 < 0x10 )
    return v4 >> (63 - 4 * (unsigned __int8)v2);
  return result;
}
