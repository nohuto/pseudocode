/*
 * XREFs of ??1?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18012D4F0
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioStateModelInst::BuildObjectsNeededForTransitionsFromNewActiveState_::_1_::dtor$3 @ 0x1802AD206 (_Microsoft--Diagnostics--ScenarioStateModelInst--BuildObjectsNeededForTransitionsFr_ea_1802AD206.c)
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::TriggerFilterInst *__fastcall std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>::~unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>(
        Microsoft::Diagnostics::TriggerFilterInst **a1)
{
  Microsoft::Diagnostics::TriggerFilterInst *v1; // rcx
  Microsoft::Diagnostics::TriggerFilterInst *result; // rax

  v1 = *a1;
  if ( v1 )
    return Microsoft::Diagnostics::TriggerFilterInst::`scalar deleting destructor'(v1);
  return result;
}
