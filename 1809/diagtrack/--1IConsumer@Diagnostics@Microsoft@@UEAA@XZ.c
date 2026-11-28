/*
 * XREFs of ??1IConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x180005B5C
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioCacheLRU_::_1_::dtor$0 @ 0x180136CC5 (_Microsoft--Diagnostics--ScenarioCacheLRU--ScenarioCacheLRU_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$0 @ 0x1801A5AA9 (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$0 @ 0x1801B6207 (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IConsumer::~IConsumer(Microsoft::Diagnostics::IConsumer *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IScenarioCache::`vftable';
}
