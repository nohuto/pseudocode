/*
 * XREFs of ?erase@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K@Z @ 0x1800AAECC
 * Callers:
 *     _lambda_18dd66dac2d7126feff8f19d5b63ba74_::operator() @ 0x180015CDC (_lambda_18dd66dac2d7126feff8f19d5b63ba74_--operator().c)
 *     _lambda_72cf32c3e7ee54c05ae9e010ab17147a_::operator() @ 0x180019ADC (_lambda_72cf32c3e7ee54c05ae9e010ab17147a_--operator().c)
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@VActionExecutionType@23@@Z @ 0x18015251C (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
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
