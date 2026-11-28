/*
 * XREFs of WPP_SF_i @ 0x1803ECED8
 * Callers:
 *     ?_BindSwitcher@CTransportControlsManager@@AEAAJXZ @ 0x1803EB9C4 (-_BindSwitcher@CTransportControlsManager@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_i(TRACEHANDLE a1, __int64 a2, __int64 a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return TraceMessage(a1, 0x2Bu, &WPP_18a639b0fb44337eae323b4f68039bb3_Traceguids, 0x29u, va, 8LL, 0LL);
}
