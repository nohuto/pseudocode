/*
 * XREFs of _CLanguageAvailableFeaturesProvider::SaveToRegistry_::_1_::catch$7 @ 0x1800533B5
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180090DB4 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CLanguageAvailableFeaturesProvider::SaveToRegistry_::_1_::catch_7(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 80) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 152),
                           (void *)0x149,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageavai"
                                         "lablefeaturesprovider.cpp",
                           a4);
  return &loc_180053346;
}
