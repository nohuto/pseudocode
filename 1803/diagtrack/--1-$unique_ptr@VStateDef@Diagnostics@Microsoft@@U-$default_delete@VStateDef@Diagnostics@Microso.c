/*
 * XREFs of ??1?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18010F754
 * Callers:
 *     _Microsoft::Diagnostics::TransitionDef::Parse_::_1_::dtor$8 @ 0x18011A29F (_Microsoft--Diagnostics--TransitionDef--Parse_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::ScenarioStateModelDef::ScenarioStateModelDef_::_1_::dtor$5 @ 0x18011B7E3 (_Microsoft--Diagnostics--ScenarioStateModelDef--ScenarioStateModelDef_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::ScenarioStateModelDef::ScenarioStateModelDef_::_1_::dtor$6 @ 0x18011B7EF (_Microsoft--Diagnostics--ScenarioStateModelDef--ScenarioStateModelDef_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::ScenarioStateModelDef::ScenarioStateModelDef_::_1_::dtor$7 @ 0x18011B7FB (_Microsoft--Diagnostics--ScenarioStateModelDef--ScenarioStateModelDef_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::ScenarioStateModelDef::ScenarioStateModelDef_::_1_::dtor$8 @ 0x18011B807 (_Microsoft--Diagnostics--ScenarioStateModelDef--ScenarioStateModelDef_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::ScenarioStateModelDef::Parse_::_1_::dtor$13 @ 0x18011C6E1 (_Microsoft--Diagnostics--ScenarioStateModelDef--Parse_--_1_--dtor$13.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy@?$vector@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x1801169B4 (-_Tidy@-$vector@V-$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U-$default_delete@VTransitio.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::StateDef>::~unique_ptr<Microsoft::Diagnostics::StateDef>(
        void **a1)
{
  char *v1; // rbx

  v1 = (char *)*a1;
  if ( *a1 )
  {
    std::vector<std::unique_ptr<Microsoft::Diagnostics::TransitionDef>>::_Tidy(v1 + 8);
    operator delete(v1);
  }
}
