/*
 * XREFs of ??1?$vector@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180132CCC
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioStateModelInst::BuildObjectsNeededForTransitionsFromNewActiveState_::_1_::dtor$9 @ 0x1802A96FE (_Microsoft--Diagnostics--ScenarioStateModelInst--BuildObjectsNeededForTransitionsFr_ea_1802A96FE.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>>::~vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>>(
        __int64 a1)
{
  std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>::_Tidy(a1);
}
