/*
 * XREFs of ??1UtcJsonRenderer@@QEAA@XZ @ 0x180064BFC
 * Callers:
 *     _Microsoft::Diagnostics::IAsimovEvent::Render_::_1_::dtor$2 @ 0x180068999 (_Microsoft--Diagnostics--IAsimovEvent--Render_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenarioInst::ApplyTrigger_::_1_::dtor$2 @ 0x180122722 (_Microsoft--Diagnostics--ScenarioInst--ApplyTrigger_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenarioInst::ApplyTrigger_::_1_::dtor$6 @ 0x180122763 (_Microsoft--Diagnostics--ScenarioInst--ApplyTrigger_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::ScenarioInst::WriteInFlightScenarioToFile_::_1_::dtor$4 @ 0x1801267A9 (_Microsoft--Diagnostics--ScenarioInst--WriteInFlightScenarioToFile_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ETWConsumer::LogSchemaTraceEvent_::_1_::dtor$0 @ 0x1801AC2C6 (_Microsoft--Diagnostics--ETWConsumer--LogSchemaTraceEvent_--_1_--dtor$0.c)
 *     _UtcJsonEtwReader::OnVisitAggregateValueStruct_::_1_::dtor$2 @ 0x1801BE7AA (_UtcJsonEtwReader--OnVisitAggregateValueStruct_--_1_--dtor$2.c)
 *     _UtcJsonEtwReader::OnVisitDifferentialPrivacyValueStruct_::_1_::dtor$3 @ 0x1801BFA79 (_UtcJsonEtwReader--OnVisitDifferentialPrivacyValueStruct_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::MergeTriggerWithExistingAggregationKey_::_1_::dtor$1 @ 0x1801CABA7 (_Microsoft--Diagnostics--TriggerAggregator--MergeTriggerWithExistingAggregationKey_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::MergeTriggerWithExistingAggregationKey_::_1_::dtor$3 @ 0x1801CABBF (_Microsoft--Diagnostics--TriggerAggregator--MergeTriggerWithExistingAggregationKey_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::DifferentialPrivacyManager::ProcessDomainDistributionField_::_1_::dtor$2 @ 0x1801D09D2 (_Microsoft--Diagnostics--DifferentialPrivacyManager--ProcessDomainDistributionField_ea_1801D09D2.c)
 *     _Microsoft::Diagnostics::DifferentialPrivacyManager::ProcessDomainDistributionField_::_1_::dtor$4 @ 0x1801D09EA (_Microsoft--Diagnostics--DifferentialPrivacyManager--ProcessDomainDistributionField_ea_1801D09EA.c)
 *     _Microsoft::Diagnostics::DifferentialPrivacyManager::ProcessTrigger_::_1_::dtor$1 @ 0x1801D1A5B (_Microsoft--Diagnostics--DifferentialPrivacyManager--ProcessTrigger_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall UtcJsonRenderer::~UtcJsonRenderer(void **this)
{
  JsonInternal::PodVectorBase::Deallocate(this[1]);
}
