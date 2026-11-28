/*
 * XREFs of ??$make_shared@VScenarioStateModelDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VScenarioStateModelDef@Diagnostics@Microsoft@@@0@XZ @ 0x18013D5BC
 * Callers:
 *     ??$GetScenarioObjectByHash@VScenarioStateModelDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVScenarioStateModelDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18013CE80 (--$GetScenarioObjectByHash@VScenarioStateModelDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Di.c)
 *     ?ParseStateModel@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1801579B4 (-ParseStateModel@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingSta.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 *     ??$?0$$V@?$_Ref_count_obj@VScenarioStateModelDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18013A718 (--$-0$$V@-$_Ref_count_obj@VScenarioStateModelDef@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::ScenarioStateModelDef,>(_QWORD *a1)
{
  void *v2; // rcx
  __int64 v3; // rax

  v2 = operator new(0x68uLL);
  v3 = std::_Ref_count_obj<Microsoft::Diagnostics::ScenarioStateModelDef>::_Ref_count_obj<Microsoft::Diagnostics::ScenarioStateModelDef>((__int64)v2);
  *a1 = v3 + 16;
  a1[1] = v3;
  return a1;
}
