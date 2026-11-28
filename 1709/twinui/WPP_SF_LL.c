/*
 * XREFs of WPP_SF_LL @ 0x18046B15C
 * Callers:
 *     ?_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z @ 0x18046A400 (-_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_LL(TRACEHANDLE Logger, unsigned __int16 _a1, const _GUID *_a2, unsigned int a4, unsigned int id)
{
  unsigned int v5; // [rsp+78h] [rbp+20h] BYREF

  v5 = a4;
  TraceMessage(Logger, 0x2Bu, WPP_5118353196d9333f8bea7035656e2482_Traceguids, 0x16u, &v5, 4LL, &id, 4LL, 0LL);
}
