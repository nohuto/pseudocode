/*
 * XREFs of WPP_SF_Il @ 0x1400662B8
 * Callers:
 *     ?GetUserPresenceMonitorConfiguration@CUser@@AEAAXPEA_KPEAH@Z @ 0x140064214 (-GetUserPresenceMonitorConfiguration@CUser@@AEAAXPEA_KPEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_Il(__int64 a1, __int64 a2, __int64 a3, ...)
{
  va_list va; // [rsp+78h] [rbp+20h] BYREF

  va_start(va, a3);
  return EtwTraceMessage(a1, 43LL, &WPP_9ef627bfa1073328771169e1341c0396_Traceguids, 178LL, (__int64 *)va);
}
