/*
 * XREFs of _CLanguageExperiencePackData::IsResourceAvailable_::_1_::catch$2 @ 0x180058529
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180090DB4 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CLanguageExperiencePackData::IsResourceAvailable_::_1_::catch_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 120),
                           (void *)0x90,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageexpe"
                                         "riencepackdata.cpp",
                           a4);
  return &loc_180058503;
}
