/*
 * XREFs of ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x18037D9A0
 * Callers:
 *     CSafeElementProxy::InvokeAsync__lambda_80c69f48724afa59190fadebbc055f5f___ @ 0x18037C1A0 (CSafeElementProxy--InvokeAsync__lambda_80c69f48724afa59190fadebbc055f5f___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_231467ff2526f4d368436814fc1c51f9___ @ 0x180380850 (CSafeElementProxy--InvokeAsync__lambda_231467ff2526f4d368436814fc1c51f9___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_21e523d36c4340bdf9666a4cb63bc79f___ @ 0x1803A3310 (CSafeElementProxy--InvokeAsync__lambda_21e523d36c4340bdf9666a4cb63bc79f___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___ @ 0x1803A3440 (CSafeElementProxy--InvokeAsync__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_e1658df759b9e7b632df08ec3881aefa___ @ 0x1803A356C (CSafeElementProxy--InvokeAsync__lambda_e1658df759b9e7b632df08ec3881aefa___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_b383cb2c6fd287d381e1c41e801d97f4___ @ 0x1803ABAC4 (CSafeElementProxy--InvokeAsync__lambda_b383cb2c6fd287d381e1c41e801d97f4___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_bd264d5ce285b9d49af12921d9b8dea6___ @ 0x1803ABBF0 (CSafeElementProxy--InvokeAsync__lambda_bd264d5ce285b9d49af12921d9b8dea6___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_783ee87401dd74097b73346a2914b0e0___ @ 0x18042F994 (CSafeElementProxy--InvokeAsync__lambda_783ee87401dd74097b73346a2914b0e0___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_547110194625afb30e1346eed892b91c___ @ 0x180455434 (CSafeElementProxy--InvokeAsync__lambda_547110194625afb30e1346eed892b91c___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___ @ 0x180455564 (CSafeElementProxy--InvokeAsync__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___.c)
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
