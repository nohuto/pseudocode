/*
 * XREFs of WPP_SF_g @ 0x18045BBD4
 * Callers:
 *     ?_StartPopupDismissTimer@DevicesUI@@AEAAXM@Z @ 0x18045AE1C (-_StartPopupDismissTimer@DevicesUI@@AEAAXM@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_g(TRACEHANDLE Logger, unsigned __int16 _a1, const _GUID *a3, long double id)
{
  long double v4; // [rsp+68h] [rbp+20h] BYREF

  v4 = id;
  TraceMessage(Logger, 0x2Bu, WPP_9b57d8bda34b3fdec7424e3c684ada8a_Traceguids, 0xEu, &v4, 8LL, 0LL);
}
