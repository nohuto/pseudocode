/*
 * XREFs of WPP_SF_I @ 0x14006627C
 * Callers:
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14001A510 (-StartUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ?GetUserPresenceMonitorConfiguration@CUser@@AEAAXPEA_KPEAH@Z @ 0x140064214 (-GetUserPresenceMonitorConfiguration@CUser@@AEAAXPEA_KPEAH@Z.c)
 *     ?IsUserStillActive@@YAH_K@Z @ 0x140064544 (-IsUserStillActive@@YAH_K@Z.c)
 *     ?UserPresenceCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1400656C0 (-UserPresenceCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_I(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return EtwTraceMessage(a1, 43LL, &WPP_9ef627bfa1073328771169e1341c0396_Traceguids, a2, (__int64 *)va);
}
