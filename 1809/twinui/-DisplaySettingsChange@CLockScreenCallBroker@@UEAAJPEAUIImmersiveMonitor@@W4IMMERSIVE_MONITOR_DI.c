/*
 * XREFs of ?DisplaySettingsChange@CLockScreenCallBroker@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1802A7BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateLayoutService@CLockScreenCallBroker@@AEAAJXZ @ 0x1802A8118 (-_CreateLayoutService@CLockScreenCallBroker@@AEAAJXZ.c)
 */

__int64 __fastcall CLockScreenCallBroker::DisplaySettingsChange(__int64 a1, __int64 a2, char a3)
{
  if ( (a3 & 0x22) != 0 )
    CLockScreenCallBroker::_CreateLayoutService((CLockScreenCallBroker *)(a1 - 48));
  return 0LL;
}
