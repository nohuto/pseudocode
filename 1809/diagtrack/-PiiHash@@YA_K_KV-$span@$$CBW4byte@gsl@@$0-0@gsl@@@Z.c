/*
 * XREFs of ?PiiHash@@YA_K_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180084264
 * Callers:
 *     _lambda_ea79aead839df240fb52114d5a5cc7c6_::operator() @ 0x1800139B0 (_lambda_ea79aead839df240fb52114d5a5cc7c6_--operator().c)
 *     ?AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@K_N@Z @ 0x1800654F8 (-AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonCons.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x1800660D4 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801AA088 (-GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_trait.c)
 *     ?ComputeHash@UtcJsonEtwReader@@AEAA_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_N@Z @ 0x1801BBE40 (-ComputeHash@UtcJsonEtwReader@@AEAA_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@_N@Z.c)
 *     ?SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801C63B0 (-SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x180083634 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 */

unsigned __int64 __fastcall PiiHash(unsigned __int64 a1, __int64 a2)
{
  unsigned __int64 v3; // rdx
  unsigned __int64 result; // rax
  unsigned __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a1;
  v3 = *(_QWORD *)a2;
  v5 = a1;
  SpookyHash::Hash128(*(char **)(a2 + 8), v3, &v5, &v6);
  result = v5;
  if ( *(_QWORD *)a2 < 0x10uLL )
    return v5 >> (63 - 4 * (unsigned __int8)*(_QWORD *)a2);
  return result;
}
