/*
 * XREFs of ??1?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800CA6AC
 * Callers:
 *     _Microsoft::Diagnostics::AgentManager::SendUpdatedAuthorizationInfoToAgents_::_1_::dtor$1 @ 0x1800CEC99 (_Microsoft--Diagnostics--AgentManager--SendUpdatedAuthorizationInfoToAgents_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AgentManager::SendUpdatedTriggerSettingsToAgents_::_1_::dtor$2 @ 0x1800CEE51 (_Microsoft--Diagnostics--AgentManager--SendUpdatedTriggerSettingsToAgents_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TriggerFilterInst::AddDataDomainTrigger_::_1_::dtor$1 @ 0x18015BAA6 (_Microsoft--Diagnostics--TriggerFilterInst--AddDataDomainTrigger_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TransitionDef::GetTransitionFilters_::_1_::dtor$3 @ 0x18015C1FF (_Microsoft--Diagnostics--TransitionDef--GetTransitionFilters_--_1_--dtor$3.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>::~pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>(
        __int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 16);
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
