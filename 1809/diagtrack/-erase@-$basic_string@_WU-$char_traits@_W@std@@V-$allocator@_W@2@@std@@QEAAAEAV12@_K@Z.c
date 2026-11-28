/*
 * XREFs of ?erase@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K@Z @ 0x1800BCF08
 * Callers:
 *     _lambda_8e19ccb668379c76d55d49b3f02faa04_::operator() @ 0x18001952C (_lambda_8e19ccb668379c76d55d49b3f02faa04_--operator().c)
 *     _lambda_6aaa73228e57f784d7ea0a948aeb3c82_::operator() @ 0x180021270 (_lambda_6aaa73228e57f784d7ea0a948aeb3c82_--operator().c)
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@VActionExecutionType@23@@Z @ 0x1801504C0 (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::wstring::erase(_QWORD *a1, unsigned __int64 a2)
{
  _QWORD *v2; // rax

  if ( a1[2] < a2 )
  {
    std::_Xout_of_range("invalid string position");
    __debugbreak();
  }
  a1[2] = a2;
  v2 = a1;
  if ( a1[3] >= 8uLL )
    v2 = (_QWORD *)*a1;
  *((_WORD *)v2 + a2) = 0;
  return a1;
}
