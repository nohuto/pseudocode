/*
 * XREFs of ?GetRegKeyRoot@EventMonitorManager@Diagnostics@Microsoft@@SA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180211DF8
 * Callers:
 *     ?Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180211BA0 (-Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetRegKeyName@EventMonitor@Diagnostics@Microsoft@@IEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802184A4 (-GetRegKeyName@EventMonitor@Diagnostics@Microsoft@@IEBA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall Microsoft::Diagnostics::EventMonitorManager::GetRegKeyRoot(_OWORD *a1)
{
  _OWORD *result; // rax

  result = a1;
  *a1 = *(_OWORD *)&off_1802719D0;
  return result;
}
