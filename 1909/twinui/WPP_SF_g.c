/*
 * XREFs of WPP_SF_g @ 0x18045B294
 * Callers:
 *     ?_StartPopupDismissTimer@DevicesUI@@AEAAXM@Z @ 0x18045A4DC (-_StartPopupDismissTimer@DevicesUI@@AEAAXM@Z.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_g(TRACEHANDLE a1, __int64 a2, __int64 a3, double a4)
{
  double v5; // [rsp+68h] [rbp+20h] BYREF

  v5 = a4;
  return TraceMessage(a1, 0x2Bu, &WPP_9b57d8bda34b3fdec7424e3c684ada8a_Traceguids, 0xEu, &v5, 8LL, 0LL);
}
