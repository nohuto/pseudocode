/*
 * XREFs of ?end@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@XZ @ 0x1802281CC
 * Callers:
 *     ?SetDefaultInputMethodAccordingToUserList@@YAJXZ @ 0x180228BC8 (-SetDefaultInputMethodAccordingToUserList@@YAJXZ.c)
 *     ?GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x180229A94 (-GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     ?_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z @ 0x18022A62C (-_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::vector<std::wstring const>::end(__int64 a1, _QWORD *a2)
{
  *a2 = *(_QWORD *)(a1 + 8);
  return a2;
}
