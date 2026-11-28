/*
 * XREFs of ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x18009FC4C
 * Callers:
 *     _lambda_31093dba187c293ed48ad2336e0c9f3f_::operator() @ 0x18000F800 (_lambda_31093dba187c293ed48ad2336e0c9f3f_--operator().c)
 *     _lambda_adc66dfa20a756de71d1c472f84d702a_::operator() @ 0x1800E3D14 (_lambda_adc66dfa20a756de71d1c472f84d702a_--operator().c)
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@VActionExecutionType@23@PEAVParsingErrorInfo@23@@Z @ 0x180112AFC (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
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
