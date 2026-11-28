/*
 * XREFs of ??1UtcJsonRenderer@@QEAA@XZ @ 0x180055940
 * Callers:
 *     _Microsoft::Diagnostics::IAsimovEvent::Render_::_1_::dtor$2 @ 0x180059D18 (_Microsoft--Diagnostics--IAsimovEvent--Render_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::UtcManaged::InputAggregatorEvent_::_1_::dtor$0 @ 0x1800F8D25 (_Microsoft--Diagnostics--UtcManaged--InputAggregatorEvent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioInst::ApplyTrigger_::_1_::dtor$2 @ 0x180122890 (_Microsoft--Diagnostics--ScenarioInst--ApplyTrigger_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenarioInst::ApplyTrigger_::_1_::dtor$6 @ 0x1801228D1 (_Microsoft--Diagnostics--ScenarioInst--ApplyTrigger_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::ScenarioInst::WriteInFlightScenarioToFile_::_1_::dtor$4 @ 0x180126EEE (_Microsoft--Diagnostics--ScenarioInst--WriteInFlightScenarioToFile_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::ExecuteImpl_::_1_::dtor$9 @ 0x180147AF4 (_Microsoft--Diagnostics--EscalationWorkItem--ExecuteImpl_--_1_--dtor$9.c)
 *     _UtcJsonEtwReader::OnVisitAggregateValueStruct_::_1_::dtor$2 @ 0x1801C55BE (_UtcJsonEtwReader--OnVisitAggregateValueStruct_--_1_--dtor$2.c)
 *     _UtcJsonEtwReader::OnVisitDifferentialPrivacyValueStruct_::_1_::dtor$3 @ 0x1801C68AC (_UtcJsonEtwReader--OnVisitDifferentialPrivacyValueStruct_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::MergeTriggerWithExistingAggregationKey_::_1_::dtor$1 @ 0x1801D1CAF (_Microsoft--Diagnostics--TriggerAggregator--MergeTriggerWithExistingAggregationKey_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::MergeTriggerWithExistingAggregationKey_::_1_::dtor$3 @ 0x1801D1CC7 (_Microsoft--Diagnostics--TriggerAggregator--MergeTriggerWithExistingAggregationKey_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::DifferentialPrivacyManager::ProcessDomainDistributionField_::_1_::dtor$2 @ 0x1801D71B9 (_Microsoft--Diagnostics--DifferentialPrivacyManager--ProcessDomainDistributionField_ea_1801D71B9.c)
 *     _Microsoft::Diagnostics::DifferentialPrivacyManager::ProcessDomainDistributionField_::_1_::dtor$4 @ 0x1801D71D1 (_Microsoft--Diagnostics--DifferentialPrivacyManager--ProcessDomainDistributionField_ea_1801D71D1.c)
 *     _Microsoft::Diagnostics::DifferentialPrivacyManager::ProcessTrigger_::_1_::dtor$1 @ 0x1801D81EF (_Microsoft--Diagnostics--DifferentialPrivacyManager--ProcessTrigger_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall UtcJsonRenderer::~UtcJsonRenderer(void **this)
{
  JsonInternal::PodVectorBase::Deallocate(this[1]);
}
