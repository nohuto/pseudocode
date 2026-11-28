/*
 * XREFs of ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180052EA0
 * Callers:
 *     ?IsRunningAsSystem@Tsf3OverrideUtil@@YA_NXZ @ 0x180051968 (-IsRunningAsSystem@Tsf3OverrideUtil@@YA_NXZ.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x18000FF10 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

void __fastcall wil::details::in1diag3::_Log_NullAlloc(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Hr(
    (__int64)this,
    90LL,
    (__int64)"internal\\onecore\\priv_sdk\\inc\\textinput\\Tsf3OverrideUtil.h",
    0LL,
    0LL,
    retaddr);
}
