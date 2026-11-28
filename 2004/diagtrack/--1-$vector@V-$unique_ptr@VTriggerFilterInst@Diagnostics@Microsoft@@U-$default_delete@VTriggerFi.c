/*
 * XREFs of ??1?$vector@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18013CB68
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioStateModelInst::ScenarioStateModelInst_::_1_::dtor$1 @ 0x1802AD808 (_Microsoft--Diagnostics--ScenarioStateModelInst--ScenarioStateModelInst_--_1_--dtor$1.c)
 *     _std::make_unique_Microsoft::Diagnostics::ScenarioStateModelInst_std::shared_ptr_Microsoft::Diagnostics::ScenarioStateModelDef_const___0__::_1_::dtor$3 @ 0x1802B4F32 (_std--make_unique_Microsoft--Diagnostics--ScenarioStateModelInst_std--shared_ptr_Mi_ea_1802B4F32.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>::~vector<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>(
        __int64 a1,
        unsigned int a2)
{
  std::vector<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>::_Tidy(a1, a2);
}
