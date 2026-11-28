/*
 * XREFs of ?GetRegKeyRoot@EventMonitorManager@Diagnostics@Microsoft@@SA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1802243E0
 * Callers:
 *     ?Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802241C0 (-Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetRegKeyName@EventMonitor@Diagnostics@Microsoft@@IEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18022A3FC (-GetRegKeyName@EventMonitor@Diagnostics@Microsoft@@IEBA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall Microsoft::Diagnostics::EventMonitorManager::GetRegKeyRoot(_OWORD *a1)
{
  _OWORD *result; // rax

  result = a1;
  *a1 = *(_OWORD *)&off_18029F4B0;
  return result;
}
