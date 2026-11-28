/*
 * XREFs of _CLanguageExperiencePackData::IsPackageAvailableToDownload_::_1_::catch$26 @ 0x180058443
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180090DB4 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CLanguageExperiencePackData::IsPackageAvailableToDownload_::_1_::catch_26(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 296),
                           (void *)0x130,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageexpe"
                                         "riencepackdata.cpp",
                           a4);
  return &loc_18005831E;
}
