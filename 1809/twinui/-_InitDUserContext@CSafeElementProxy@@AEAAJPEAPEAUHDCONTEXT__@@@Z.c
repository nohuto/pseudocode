/*
 * XREFs of ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x18035D060
 * Callers:
 *     CSafeElementProxy::InvokeAsync__lambda_63e8ebfa0a225d174f0540ad4b78040b___ @ 0x18035B8C0 (CSafeElementProxy--InvokeAsync__lambda_63e8ebfa0a225d174f0540ad4b78040b___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_4acf1278cb32f082e0ade3dbb282dfcf___ @ 0x18035FF70 (CSafeElementProxy--InvokeAsync__lambda_4acf1278cb32f082e0ade3dbb282dfcf___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_21e523d36c4340bdf9666a4cb63bc79f___ @ 0x180382630 (CSafeElementProxy--InvokeAsync__lambda_21e523d36c4340bdf9666a4cb63bc79f___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___ @ 0x180382790 (CSafeElementProxy--InvokeAsync__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_e1658df759b9e7b632df08ec3881aefa___ @ 0x1803828E8 (CSafeElementProxy--InvokeAsync__lambda_e1658df759b9e7b632df08ec3881aefa___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_b1e803f170ecf70a073de37c3d46f0f1___ @ 0x18038AD68 (CSafeElementProxy--InvokeAsync__lambda_b1e803f170ecf70a073de37c3d46f0f1___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_bec6b18856d564438e7268202f7f4c36___ @ 0x18038AEB4 (CSafeElementProxy--InvokeAsync__lambda_bec6b18856d564438e7268202f7f4c36___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_783ee87401dd74097b73346a2914b0e0___ @ 0x1804149F8 (CSafeElementProxy--InvokeAsync__lambda_783ee87401dd74097b73346a2914b0e0___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_9ef2a2fea65db87659c7d14b0cdc2c76___ @ 0x18043AFE4 (CSafeElementProxy--InvokeAsync__lambda_9ef2a2fea65db87659c7d14b0cdc2c76___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_af7342adeedcdb9d4f4b628eefbf37d4___ @ 0x18043B134 (CSafeElementProxy--InvokeAsync__lambda_af7342adeedcdb9d4f4b628eefbf37d4___.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSafeElementProxy::_InitDUserContext(CSafeElementProxy *this, struct HDCONTEXT__ **a2)
{
  struct HDCONTEXT__ *inited; // rax
  int v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+24h] [rbp-24h]
  __int64 v7; // [rsp+2Ch] [rbp-1Ch]
  int v8; // [rsp+34h] [rbp-14h]

  v5 = 24;
  v7 = 0LL;
  v6 = 0x300000002LL;
  v8 = 0;
  inited = (struct HDCONTEXT__ *)InitGadgets(&v5);
  *a2 = inited;
  return inited == 0LL ? 0x80004005 : 0;
}
