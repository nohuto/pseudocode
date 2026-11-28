/*
 * XREFs of WPP_SF_DD @ 0x18017A0F0
 * Callers:
 *     ?_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z @ 0x180177858 (-_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_DD(unsigned __int64 Logger, unsigned __int16 _a1, const _GUID *_a2, unsigned int a4)
{
  unsigned int v4; // [rsp+78h] [rbp+20h] BYREF

  v4 = a4;
  EtwTraceMessage(Logger, 43LL, WPP_973476c37d4f31b82a4ca6e8afadece6_Traceguids, 15LL, &v4);
}
