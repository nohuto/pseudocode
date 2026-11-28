/*
 * XREFs of ?erase@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K@Z @ 0x180096EDC
 * Callers:
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@VActionExecutionType@23@@Z @ 0x18004D8A8 (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     _lambda_dba2a4726f7292f29fc08bf2f3088ddd_::operator() @ 0x18018F888 (_lambda_dba2a4726f7292f29fc08bf2f3088ddd_--operator().c)
 *     _lambda_82362652e4be1758260dec81e04c469d_::operator() @ 0x1801E4B20 (_lambda_82362652e4be1758260dec81e04c469d_--operator().c)
 * Callees:
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAX_K@Z @ 0x1800989F4 (-_Check_offset@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAX_K@Z.c)
 */

_QWORD *__fastcall std::wstring::erase(_QWORD *a1, __int64 a2)
{
  _QWORD *v4; // rax

  std::_String_val<std::_Simple_types<wchar_t>>::_Check_offset();
  v4 = a1;
  if ( a1[3] >= 8uLL )
    v4 = (_QWORD *)*a1;
  a1[2] = a2;
  *((_WORD *)v4 + a2) = 0;
  return a1;
}
