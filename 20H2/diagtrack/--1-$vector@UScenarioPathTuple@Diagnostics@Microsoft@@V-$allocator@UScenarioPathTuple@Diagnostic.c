/*
 * XREFs of ??1?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180140D80
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioStateModelInst::ScenarioStateModelInst_::_1_::dtor$5 @ 0x1802A8EA6 (_Microsoft--Diagnostics--ScenarioStateModelInst--ScenarioStateModelInst_--_1_--dtor$5.c)
 *     _std::make_unique_Microsoft::Diagnostics::ScenarioStateModelInst_std::shared_ptr_Microsoft::Diagnostics::ScenarioStateModelDef_const___0__::_1_::dtor$7 @ 0x1802B5C98 (_std--make_unique_Microsoft--Diagnostics--ScenarioStateModelInst_std--shared_ptr_Mi_ea_1802B5C98.c)
 *     _Microsoft::Diagnostics::UtcApiManager::FetchKnownProducerCategories_::_1_::dtor$0 @ 0x1802BED9B (_Microsoft--Diagnostics--UtcApiManager--FetchKnownProducerCategories_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcApiManager::FetchKnownProducers_::_1_::dtor$0 @ 0x1802BEDEC (_Microsoft--Diagnostics--UtcApiManager--FetchKnownProducers_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::~vector<Microsoft::Diagnostics::ScenarioPathTuple>(
        __int64 *a1)
{
  std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::_Tidy(a1);
}
