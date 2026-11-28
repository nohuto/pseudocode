/*
 * XREFs of ??1?$unique_ptr@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180202B4C
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18012180C (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x180202D38 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 *     _Microsoft::Diagnostics::IActionDef::Create_::_1_::dtor$28 @ 0x1802B3E70 (_Microsoft--Diagnostics--IActionDef--Create_--_1_--dtor$28.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$27 @ 0x1802BFED4 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$27.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::GetAgentScenarioTriggers_::_1_::dtor$2 @ 0x1802C2F14 (_Microsoft--Diagnostics--AgentETWConsumer--GetAgentScenarioTriggers_--_1_--dtor$2.c)
 * Callees:
 *     ??R?$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@Z @ 0x1801603B8 (--R-$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVStop.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>::~unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>::operator()((__int64)a1, *a1);
  return result;
}
