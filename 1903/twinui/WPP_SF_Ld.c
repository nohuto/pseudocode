/*
 * XREFs of WPP_SF_Ld @ 0x18040BD38
 * Callers:
 *     ?_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z @ 0x18040AEC8 (-_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_Ld(TRACEHANDLE Logger, unsigned __int16 _a1, const _GUID *_a2, unsigned int a4, int id)
{
  unsigned int v5; // [rsp+78h] [rbp+20h] BYREF

  v5 = a4;
  TraceMessage(Logger, 0x2Bu, WPP_27965e2740383d42915a07631f0b349c_Traceguids, 0x17u, &v5, 4LL, &id, 4LL, 0LL);
}
