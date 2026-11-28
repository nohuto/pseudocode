/*
 * XREFs of ?FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180095084
 * Callers:
 *     std::_Lower_bound_InputProfileMobileDataHelper::_InputProfileTagsTable_const___InputProfileMobileDataHelper::_InputProfileTagsTable___int64__lambda_0c302abaa9cf3022229844965799ed3f___ @ 0x180094EA4 (std--_Lower_bound_InputProfileMobileDataHelper--_InputProfileTagsTable_const___InputProfileMobil.c)
 *     std::_Lower_bound_InputProfileMobileDataHelper::_InputProfileTagsTable_const___InputProfileMobileDataHelper::_InputProfileTagsTable___int64__lambda_51b9988d2d525b21aecd52473aa4910c___ @ 0x180094F6C (std--_Lower_bound_InputProfileMobileDataHelper--_InputProfileTagsTable_const___Inpu_ea_180094F6C.c)
 * Callees:
 *     ?ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z @ 0x1800ACDA0 (-ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z.c)
 */

void __fastcall wil::details::in1diag3::FailFast_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  wil::details::ReportFailure_GetLastError(
    this,
    a2,
    "mincore\\textinput\\dev\\sharedlibs\\inputprofiletag\\util\\inputprofilemobiledatahelper.cpp",
    a4);
}
