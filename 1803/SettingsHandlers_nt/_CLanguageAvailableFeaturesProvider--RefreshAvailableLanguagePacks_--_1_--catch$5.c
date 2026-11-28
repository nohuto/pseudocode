/*
 * XREFs of _CLanguageAvailableFeaturesProvider::RefreshAvailableLanguagePacks_::_1_::catch$5 @ 0x1800530CE
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180090DB4 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CLanguageAvailableFeaturesProvider::RefreshAvailableLanguagePacks_::_1_::catch_5(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 168) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 152),
                            (void *)0xA4,
                            (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageava"
                                          "ilablefeaturesprovider.cpp",
                            a4);
  return &loc_18005308D;
}
