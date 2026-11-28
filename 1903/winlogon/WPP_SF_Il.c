/*
 * XREFs of WPP_SF_Il @ 0x140078A40
 * Callers:
 *     ?GetUserPresenceMonitorConfiguration@CUser@@AEAAXPEA_KPEAH@Z @ 0x140076940 (-GetUserPresenceMonitorConfiguration@CUser@@AEAAXPEA_KPEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_Il(__int64 a1, __int64 a2, __int64 a3, ...)
{
  va_list va; // [rsp+78h] [rbp+20h] BYREF

  va_start(va, a3);
  return EtwTraceMessage(a1, 43LL, &WPP_52be443ba267307eb979b704b39cddbd_Traceguids, 192LL, (__int64 *)va);
}
