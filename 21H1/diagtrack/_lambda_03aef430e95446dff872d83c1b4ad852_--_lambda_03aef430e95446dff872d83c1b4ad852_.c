/*
 * XREFs of _lambda_03aef430e95446dff872d83c1b4ad852_::_lambda_03aef430e95446dff872d83c1b4ad852_ @ 0x1800D28EC
 * Callers:
 *     ?LoadAllSettingsFiles@SettingsManager@Diagnostics@Microsoft@@AEAAJPEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1800D23C8 (-LoadAllSettingsFiles@SettingsManager@Diagnostics@Microsoft@@AEAAJPEAV-$vector@V-$basic_string@_.c)
 *     ?OnMessageReceived@AgentManager@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1801BA9A0 (-OnMessageReceived@AgentManager@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_pt.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall lambda_03aef430e95446dff872d83c1b4ad852_::_lambda_03aef430e95446dff872d83c1b4ad852_(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  _QWORD *result; // rax

  a1[3] = a5;
  result = a1;
  *a1 = a2;
  a1[1] = a3;
  a1[2] = a4;
  return result;
}
