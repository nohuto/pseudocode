/*
 * XREFs of ??1?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18013193C
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioStateModelInst::BuildObjectsNeededForTransitionsFromNewActiveState_::_1_::dtor$12 @ 0x1802ADFDF (_Microsoft--Diagnostics--ScenarioStateModelInst--BuildObjectsNeededForTransitionsFr_ea_1802ADFDF.c)
 *     _Microsoft::Diagnostics::TriggerFilterInst::AddDataDomainTrigger_::_1_::dtor$1 @ 0x1802AE821 (_Microsoft--Diagnostics--TriggerFilterInst--AddDataDomainTrigger_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AgentManager::SendUpdatedAuthorizationInfoToAgents_::_1_::dtor$1 @ 0x1802BC91A (_Microsoft--Diagnostics--AgentManager--SendUpdatedAuthorizationInfoToAgents_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AgentManager::SendUpdatedTriggerSettingsToAgents_::_1_::dtor$2 @ 0x1802BC93E (_Microsoft--Diagnostics--AgentManager--SendUpdatedTriggerSettingsToAgents_--_1_--dtor$2.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18007FAB0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>::~pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>(
        __int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 16);
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
