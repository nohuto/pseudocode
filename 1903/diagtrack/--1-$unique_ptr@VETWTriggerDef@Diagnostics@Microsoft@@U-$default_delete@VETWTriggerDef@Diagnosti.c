/*
 * XREFs of ??1?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801BE738
 * Callers:
 *     _Microsoft::Diagnostics::AgentETWConsumer::GetAgentScenarioTriggers_::_1_::dtor$2 @ 0x1801BFCBA (_Microsoft--Diagnostics--AgentETWConsumer--GetAgentScenarioTriggers_--_1_--dtor$2.c)
 * Callees:
 *     ??R?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVETWTriggerDef@Diagnostics@Microsoft@@@Z @ 0x1801BEBD0 (--R-$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVETWTriggerDef@Diagnosti.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::ETWTriggerDef>::~unique_ptr<Microsoft::Diagnostics::ETWTriggerDef>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::ETWTriggerDef>::operator()();
  return result;
}
