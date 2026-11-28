/*
 * XREFs of ??1JsonRenderer@@QEAA@XZ @ 0x180051790
 * Callers:
 *     _Microsoft::Diagnostics::IAsimovEvent::Render_::_1_::dtor$2 @ 0x1800548DF (_Microsoft--Diagnostics--IAsimovEvent--Render_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenarioInst::ApplyTrigger_::_1_::dtor$0 @ 0x1800F6534 (_Microsoft--Diagnostics--ScenarioInst--ApplyTrigger_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioInst::ApplyTrigger_::_1_::dtor$5 @ 0x1800F6581 (_Microsoft--Diagnostics--ScenarioInst--ApplyTrigger_--_1_--dtor$5.c)
 *     ?WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJPEBG@Z @ 0x1800F82E8 (-WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJPEBG@Z.c)
 *     _Microsoft::Diagnostics::ScenarioInst::WriteInFlightScenarioToFile_::_1_::dtor$3 @ 0x1800F8DBF (_Microsoft--Diagnostics--ScenarioInst--WriteInFlightScenarioToFile_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ETWConsumer::LogSchemaTraceEvent_::_1_::dtor$0 @ 0x18015A1C1 (_Microsoft--Diagnostics--ETWConsumer--LogSchemaTraceEvent_--_1_--dtor$0.c)
 *     _UtcJsonEtwReader::OnVisitAggregateValueStruct_::_1_::dtor$2 @ 0x18016AF8F (_UtcJsonEtwReader--OnVisitAggregateValueStruct_--_1_--dtor$2.c)
 *     _UtcJsonEtwReader::OnVisitDifferentialPrivacyValueStruct_::_1_::dtor$4 @ 0x18016C227 (_UtcJsonEtwReader--OnVisitDifferentialPrivacyValueStruct_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::MergeTriggerWithExistingAggregationKey_::_1_::dtor$1 @ 0x180175CD9 (_Microsoft--Diagnostics--TriggerAggregator--MergeTriggerWithExistingAggregationKey_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::MergeTriggerWithExistingAggregationKey_::_1_::dtor$3 @ 0x180175CF1 (_Microsoft--Diagnostics--TriggerAggregator--MergeTriggerWithExistingAggregationKey_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::DifferentialPrivacyManager::ProcessDomainDistributionField_::_1_::dtor$1 @ 0x18017BAAE (_Microsoft--Diagnostics--DifferentialPrivacyManager--ProcessDomainDistributionField_ea_18017BAAE.c)
 *     _Microsoft::Diagnostics::DifferentialPrivacyManager::ProcessDomainDistributionField_::_1_::dtor$4 @ 0x18017BAD2 (_Microsoft--Diagnostics--DifferentialPrivacyManager--ProcessDomainDistributionField_ea_18017BAD2.c)
 *     _Microsoft::Diagnostics::DifferentialPrivacyManager::ProcessTrigger_::_1_::dtor$1 @ 0x18017C99F (_Microsoft--Diagnostics--DifferentialPrivacyManager--ProcessTrigger_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall JsonRenderer::~JsonRenderer(void **this)
{
  JsonInternal::PodVectorBase::Deallocate(this[1]);
}
