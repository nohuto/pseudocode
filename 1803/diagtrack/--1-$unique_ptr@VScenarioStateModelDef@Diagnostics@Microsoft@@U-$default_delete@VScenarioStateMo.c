/*
 * XREFs of ??1?$unique_ptr@VScenarioStateModelDef@Diagnostics@Microsoft@@U?$default_delete@VScenarioStateModelDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18010F73C
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioDef::ScenarioDef_::_1_::dtor$9 @ 0x18010F6C0 (_Microsoft--Diagnostics--ScenarioDef--ScenarioDef_--_1_--dtor$9.c)
 * Callees:
 *     ??_GScenarioStateModelDef@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18010FD54 (--_GScenarioStateModelDef@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<Microsoft::Diagnostics::ScenarioStateModelDef>::~unique_ptr<Microsoft::Diagnostics::ScenarioStateModelDef>(
        Microsoft::Diagnostics::ScenarioStateModelDef **a1,
        unsigned int a2)
{
  Microsoft::Diagnostics::ScenarioStateModelDef *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return Microsoft::Diagnostics::ScenarioStateModelDef::`scalar deleting destructor'(v2, a2);
  return result;
}
