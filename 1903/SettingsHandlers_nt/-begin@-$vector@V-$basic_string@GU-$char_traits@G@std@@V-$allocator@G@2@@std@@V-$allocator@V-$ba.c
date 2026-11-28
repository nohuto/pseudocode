/*
 * XREFs of ?begin@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@XZ @ 0x1800CC780
 * Callers:
 *     ?SetDefaultInputMethodAccordingToUserList@@YAJXZ @ 0x1801FA1C4 (-SetDefaultInputMethodAccordingToUserList@@YAJXZ.c)
 *     ?GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1801FA7B8 (-GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     ?_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z @ 0x1801FB31C (-_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::vector<std::wstring>::begin(_QWORD *a1, _QWORD *a2)
{
  *a2 = *a1;
  return a2;
}
