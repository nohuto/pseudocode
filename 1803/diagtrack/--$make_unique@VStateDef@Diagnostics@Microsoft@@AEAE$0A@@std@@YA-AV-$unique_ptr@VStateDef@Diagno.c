/*
 * XREFs of ??$make_unique@VStateDef@Diagnostics@Microsoft@@AEAE$0A@@std@@YA?AV?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@0@AEAE@Z @ 0x180118C80
 * Callers:
 *     ?Parse@TransitionDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVScenarioStateModelDef@23@_NPEAVParsingErrorInfo@23@@Z @ 0x1801193A0 (-Parse@TransitionDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PE.c)
 *     ??0ScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18011B618 (--0ScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Parse@ScenarioStateModelDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x18011B920 (-Parse@ScenarioStateModelDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingSta.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::StateDef,unsigned char &,0>(_QWORD *a1, _BYTE *a2)
{
  _QWORD *v5; // [rsp+30h] [rbp+8h]

  v5 = operator new(0x20uLL);
  *(_BYTE *)v5 = *a2;
  v5[1] = 0LL;
  v5[2] = 0LL;
  v5[3] = 0LL;
  *a1 = v5;
  return a1;
}
