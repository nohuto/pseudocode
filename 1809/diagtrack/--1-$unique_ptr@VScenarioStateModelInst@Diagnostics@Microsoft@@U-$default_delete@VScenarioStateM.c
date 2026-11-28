/*
 * XREFs of ??1?$unique_ptr@VScenarioStateModelInst@Diagnostics@Microsoft@@U?$default_delete@VScenarioStateModelInst@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180121B4C
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioInst::ScenarioInst_::_1_::dtor$0 @ 0x180121A62 (_Microsoft--Diagnostics--ScenarioInst--ScenarioInst_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x180121CB4 (--1ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::ScenarioStateModelInst>::~unique_ptr<Microsoft::Diagnostics::ScenarioStateModelInst>(
        Microsoft::Diagnostics::ScenarioStateModelInst **a1)
{
  Microsoft::Diagnostics::ScenarioStateModelInst *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    Microsoft::Diagnostics::ScenarioStateModelInst::~ScenarioStateModelInst(*a1);
    operator delete(v1, (const struct std::nothrow_t *)0xC0);
  }
}
