/*
 * XREFs of WPP_SF_LL @ 0x1803D86B4
 * Callers:
 *     ?_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z @ 0x1803D7888 (-_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_LL(TRACEHANDLE a1, __int64 a2, __int64 a3, int a4, ...)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = a4;
  return TraceMessage(a1, 0x2Bu, &WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids, 0x16u, &v5, 4LL, va, 4LL, 0LL);
}
