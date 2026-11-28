/*
 * XREFs of WPP_SF_Il @ 0x140048CD8
 * Callers:
 *     ?GetUserPresenceMonitorConfiguration@CUser@@AEAAXPEA_KPEAH@Z @ 0x14004333C (-GetUserPresenceMonitorConfiguration@CUser@@AEAAXPEA_KPEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_Il(__int64 a1, __int64 a2, __int64 a3, ...)
{
  va_list va; // [rsp+78h] [rbp+20h] BYREF

  va_start(va, a3);
  return EtwTraceMessage(a1, 43LL, &WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids, 184LL, (__int64 *)va);
}
