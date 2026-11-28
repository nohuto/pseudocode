/*
 * XREFs of ?erase@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K@Z @ 0x1800B276C
 * Callers:
 *     _lambda_4200a358dd56afd84043ef0387963948_::operator() @ 0x18001608C (_lambda_4200a358dd56afd84043ef0387963948_--operator().c)
 *     _lambda_d1f23abd9c32341c88fcd27c6cdfb8b0_::operator() @ 0x180022330 (_lambda_d1f23abd9c32341c88fcd27c6cdfb8b0_--operator().c)
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@VActionExecutionType@23@@Z @ 0x1801520DC (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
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
  v2 = a1;
  if ( a1[3] >= 8uLL )
    v2 = (_QWORD *)*a1;
  a1[2] = a2;
  *((_WORD *)v2 + a2) = 0;
  return a1;
}
