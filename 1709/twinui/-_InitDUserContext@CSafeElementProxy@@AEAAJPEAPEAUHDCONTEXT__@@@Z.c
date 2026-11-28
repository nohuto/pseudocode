/*
 * XREFs of ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x1803AD1F0
 * Callers:
 *     CSafeElementProxy::InvokeAsync__lambda_63e8ebfa0a225d174f0540ad4b78040b___ @ 0x1803ABC04 (CSafeElementProxy--InvokeAsync__lambda_63e8ebfa0a225d174f0540ad4b78040b___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_4acf1278cb32f082e0ade3dbb282dfcf___ @ 0x1803AFCB0 (CSafeElementProxy--InvokeAsync__lambda_4acf1278cb32f082e0ade3dbb282dfcf___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_21e523d36c4340bdf9666a4cb63bc79f___ @ 0x1803D0594 (CSafeElementProxy--InvokeAsync__lambda_21e523d36c4340bdf9666a4cb63bc79f___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___ @ 0x1803D06D0 (CSafeElementProxy--InvokeAsync__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_e1658df759b9e7b632df08ec3881aefa___ @ 0x1803D0804 (CSafeElementProxy--InvokeAsync__lambda_e1658df759b9e7b632df08ec3881aefa___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_0a2a4109f6405980e7c6df91f12147e1___ @ 0x1803D812C (CSafeElementProxy--InvokeAsync__lambda_0a2a4109f6405980e7c6df91f12147e1___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_553d1f4d90a97503dcbe0a11d4afb7d3___ @ 0x1803D8258 (CSafeElementProxy--InvokeAsync__lambda_553d1f4d90a97503dcbe0a11d4afb7d3___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_783ee87401dd74097b73346a2914b0e0___ @ 0x18048E334 (CSafeElementProxy--InvokeAsync__lambda_783ee87401dd74097b73346a2914b0e0___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_9ef2a2fea65db87659c7d14b0cdc2c76___ @ 0x1804B1040 (CSafeElementProxy--InvokeAsync__lambda_9ef2a2fea65db87659c7d14b0cdc2c76___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_af7342adeedcdb9d4f4b628eefbf37d4___ @ 0x1804B116C (CSafeElementProxy--InvokeAsync__lambda_af7342adeedcdb9d4f4b628eefbf37d4___.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSafeElementProxy::_InitDUserContext(CSafeElementProxy *this, HDCONTEXT__ **phCtx)
{
  HDCONTEXT__ *inited; // rax
  tagINITGADGET ig; // [rsp+20h] [rbp-28h] BYREF

  ig.cbSize = 24;
  *(_QWORD *)&ig.nPerfMode = 0LL;
  ig.nThreadMode = 2;
  ig.nMsgMode = 3;
  HIDWORD(ig.hctxShare) = 0;
  inited = (HDCONTEXT__ *)InitGadgets(&ig);
  *phCtx = inited;
  return inited == 0LL ? 0x80004005 : 0;
}
