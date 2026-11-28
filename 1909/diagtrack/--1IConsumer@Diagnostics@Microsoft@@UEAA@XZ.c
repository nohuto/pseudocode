/*
 * XREFs of ??1IConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x180005BF0
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioCacheLRU_::_1_::dtor$0 @ 0x1801392E6 (_Microsoft--Diagnostics--ScenarioCacheLRU--ScenarioCacheLRU_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$0 @ 0x1801B39B6 (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$0 @ 0x1801BE329 (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IConsumer::~IConsumer(Microsoft::Diagnostics::IConsumer *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IScenarioCache::`vftable';
}
