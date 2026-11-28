/*
 * XREFs of ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180399B1C
 * Callers:
 *     ?IsSessionConnected@@YA_NXZ @ 0x180399B58 (-IsSessionConnected@@YA_NXZ.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x180020DF8 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

void __fastcall wil::details::in1diag3::FailFast_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Hr(
    (__int64)this,
    48LL,
    (__int64)"shell\\twinui\\windowmessageservice\\lib\\sessionidledetector.cpp",
    0LL,
    0LL,
    retaddr,
    3,
    (unsigned int)a4);
}
