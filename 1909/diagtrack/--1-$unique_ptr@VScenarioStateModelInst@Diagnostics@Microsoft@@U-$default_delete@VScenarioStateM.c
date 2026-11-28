/*
 * XREFs of ??1?$unique_ptr@VScenarioStateModelInst@Diagnostics@Microsoft@@U?$default_delete@VScenarioStateModelInst@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801216FC
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioInst::ScenarioInst_::_1_::dtor$0 @ 0x1801215F2 (_Microsoft--Diagnostics--ScenarioInst--ScenarioInst_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ??1ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x180121864 (--1ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::ScenarioStateModelInst>::~unique_ptr<Microsoft::Diagnostics::ScenarioStateModelInst>(
        Microsoft::Diagnostics::ScenarioStateModelInst **a1)
{
  Microsoft::Diagnostics::ScenarioStateModelInst *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    Microsoft::Diagnostics::ScenarioStateModelInst::~ScenarioStateModelInst(*a1);
    operator delete(v1);
  }
}
