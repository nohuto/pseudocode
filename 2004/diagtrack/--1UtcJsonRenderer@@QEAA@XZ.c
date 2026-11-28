/*
 * XREFs of ??1UtcJsonRenderer@@QEAA@XZ @ 0x18012396C
 * Callers:
 *     _Microsoft::Diagnostics::IAsimovEvent::Render_::_1_::dtor$2 @ 0x1802AA0A0 (_Microsoft--Diagnostics--IAsimovEvent--Render_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenarioInst::ApplyTrigger_::_1_::dtor$6 @ 0x1802AE444 (_Microsoft--Diagnostics--ScenarioInst--ApplyTrigger_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::DifferentialPrivacyManager::ProcessTrigger_::_1_::dtor$1 @ 0x1802AED31 (_Microsoft--Diagnostics--DifferentialPrivacyManager--ProcessTrigger_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::DifferentialPrivacyManager::ProcessDomainDistributionField_::_1_::dtor$4 @ 0x1802B08B2 (_Microsoft--Diagnostics--DifferentialPrivacyManager--ProcessDomainDistributionField_--_1_--dtor$.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::MergeTriggerWithExistingAggregationKey_::_1_::dtor$3 @ 0x1802B0975 (_Microsoft--Diagnostics--TriggerAggregator--MergeTriggerWithExistingAggregationKey_--_1_--dtor$3.c)
 *     _UtcJsonEtwReader::OnVisitAggregateValueStruct_::_1_::dtor$2 @ 0x1802B23C0 (_UtcJsonEtwReader--OnVisitAggregateValueStruct_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenarioInst::WriteInFlightScenarioToFile_::_1_::dtor$4 @ 0x1802B52FA (_Microsoft--Diagnostics--ScenarioInst--WriteInFlightScenarioToFile_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::DifferentialPrivacyManager::ProcessDomainDistributionField_::_1_::dtor$2 @ 0x1802C4406 (_Microsoft--Diagnostics--DifferentialPrivacyManager--ProcessDomainDistributionField_ea_1802C4406.c)
 * Callees:
 *     <none>
 */

void __fastcall UtcJsonRenderer::~UtcJsonRenderer(UtcJsonRenderer *this)
{
  void *v1; // rbx
  HANDLE ProcessHeap; // rax

  v1 = (void *)*((_QWORD *)this + 1);
  if ( v1 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v1);
  }
}
