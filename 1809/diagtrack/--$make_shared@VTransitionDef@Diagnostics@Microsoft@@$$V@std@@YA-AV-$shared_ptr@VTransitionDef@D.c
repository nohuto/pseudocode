/*
 * XREFs of ??$make_shared@VTransitionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VTransitionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18014AB78
 * Callers:
 *     ??$GetScenarioObjectByHash@VTransitionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180149E18 (--$GetScenarioObjectByHash@VTransitionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostic.c)
 *     ?ParseFromXml@StateDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180160D30 (-ParseFromXml@StateDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::TransitionDef,>(_QWORD *a1)
{
  _DWORD *v2; // r8
  _QWORD *result; // rax

  v2 = operator new(0x98uLL);
  v2[2] = 1;
  v2[3] = 1;
  *(_QWORD *)v2 = &std::_Ref_count_obj<Microsoft::Diagnostics::TransitionDef>::`vftable';
  *((_QWORD *)v2 + 3) = 0LL;
  *((_QWORD *)v2 + 2) = &Microsoft::Diagnostics::TransitionDef::`vftable';
  *((_QWORD *)v2 + 6) = 0LL;
  *((_QWORD *)v2 + 7) = 7LL;
  *((_WORD *)v2 + 16) = 0;
  *((_QWORD *)v2 + 8) = 0LL;
  *((_WORD *)v2 + 36) = 0;
  *((_QWORD *)v2 + 10) = 0LL;
  *((_QWORD *)v2 + 11) = 0LL;
  *((_QWORD *)v2 + 12) = 0LL;
  *((_QWORD *)v2 + 13) = 0LL;
  *((_WORD *)v2 + 56) = 253;
  *((_QWORD *)v2 + 15) = 0LL;
  *((_QWORD *)v2 + 16) = 0LL;
  *((_QWORD *)v2 + 17) = 0LL;
  *((_BYTE *)v2 + 144) = 1;
  *((_BYTE *)v2 + 145) = Microsoft::Diagnostics::TransitionDef::k_defaultTriggerSource;
  result = a1;
  *a1 = v2 + 4;
  a1[1] = v2;
  return result;
}
