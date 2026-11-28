/*
 * XREFs of _CLanguageAvailableFeaturesProvider::RefreshAvailableLanguageFeatures_::_1_::catch$23 @ 0x180052EFF
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180090DB4 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CLanguageAvailableFeaturesProvider::RefreshAvailableLanguageFeatures_::_1_::catch_23(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 296) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 280),
                            (void *)0xCC,
                            (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageava"
                                          "ilablefeaturesprovider.cpp",
                            a4);
  return &loc_180052EA6;
}
