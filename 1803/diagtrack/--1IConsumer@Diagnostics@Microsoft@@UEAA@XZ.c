/*
 * XREFs of ??1IConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x180006828
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioCacheLRU_::_1_::dtor$0 @ 0x180106DC8 (_Microsoft--Diagnostics--ScenarioCacheLRU--ScenarioCacheLRU_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$0 @ 0x180153F60 (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$0 @ 0x18016345A (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IConsumer::~IConsumer(Microsoft::Diagnostics::IConsumer *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IScenarioCache::`vftable';
}
