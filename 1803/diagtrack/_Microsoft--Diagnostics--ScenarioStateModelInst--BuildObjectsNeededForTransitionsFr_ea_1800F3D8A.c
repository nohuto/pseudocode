/*
 * XREFs of _Microsoft::Diagnostics::ScenarioStateModelInst::BuildObjectsNeededForTransitionsFromNewActiveState_::_1_::dtor$0 @ 0x1800F3D8A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall Microsoft::Diagnostics::ScenarioStateModelInst::BuildObjectsNeededForTransitionsFromNewActiveState_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>::~unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>(
           (Microsoft::Diagnostics::TriggerFilterInst **)(a2 + 184),
           a2);
}
