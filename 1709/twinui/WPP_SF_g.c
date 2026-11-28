/*
 * XREFs of WPP_SF_g @ 0x1804B7370
 * Callers:
 *     ?_StartPopupDismissTimer@DevicesUI@@AEAAXM@Z @ 0x1804B6668 (-_StartPopupDismissTimer@DevicesUI@@AEAAXM@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_g(TRACEHANDLE Logger, unsigned __int16 _a1, const _GUID *a3, long double id)
{
  long double v4; // [rsp+68h] [rbp+20h] BYREF

  v4 = id;
  TraceMessage(Logger, 0x2Bu, WPP_c9757dd4c35e3fe78f72bd7210d73ea8_Traceguids, 0xDu, &v4, 8LL, 0LL);
}
