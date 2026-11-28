/*
 * XREFs of _CSelectedInputMethodsData::_GetInputMethodsListFromLanguage_::_1_::catch$1 @ 0x18022A717
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180096B80 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CSelectedInputMethodsData::_GetInputMethodsListFromLanguage_::_1_::catch_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 144) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 120),
                            209LL,
                            (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\selectedinputmethodsdata.cpp",
                            a4);
  return &loc_18022A6F1;
}
