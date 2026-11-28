/*
 * XREFs of ?PiiHash@@YA_KKPEBXK@Z @ 0x18006FB2C
 * Callers:
 *     _lambda_48ba080070984f47922bff1d63cd1841_::operator() @ 0x18004CBF0 (_lambda_48ba080070984f47922bff1d63cd1841_--operator().c)
 *     ?AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@K_N@Z @ 0x180051F84 (-AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonCons.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x1800529C8 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801581C8 (-GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$char_traits.c)
 *     ?ComputeHash@UtcJsonEtwReader@@AEAA_KIPEBX_N@Z @ 0x1801686A8 (-ComputeHash@UtcJsonEtwReader@@AEAA_KIPEBX_N@Z.c)
 *     ?SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180171E94 (-SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$cha.c)
 * Callees:
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x18006FB78 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 */

unsigned __int64 __fastcall PiiHash(unsigned int a1, const void *a2, unsigned int a3)
{
  unsigned __int64 result; // rax
  unsigned __int64 v5[3]; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int64 v6; // [rsp+58h] [rbp+20h] BYREF

  v5[0] = a1;
  v6 = a1;
  SpookyHash::Hash128(a2, a3, &v6, v5);
  result = v6;
  if ( a3 < 0x10 )
    return v6 >> (63 - 4 * (unsigned __int8)a3);
  return result;
}
