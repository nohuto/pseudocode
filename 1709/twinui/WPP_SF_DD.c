/*
 * XREFs of WPP_SF_DD @ 0x1801C4B4C
 * Callers:
 *     ?_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z @ 0x1801C2544 (-_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_DD(unsigned __int64 Logger, unsigned __int16 _a1, const _GUID *_a2, unsigned int a4)
{
  unsigned int v4; // [rsp+78h] [rbp+20h] BYREF

  v4 = a4;
  EtwTraceMessage(Logger, 43LL, WPP_26af0a934a583ec2e53c863b487b8ee1_Traceguids, 15LL, &v4);
}
