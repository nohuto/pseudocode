/*
 * XREFs of ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18018DAD8
 * Callers:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180184B40 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     _lambda_f1fd7dcd3a18171c461af661371627e6_::operator() @ 0x18036E550 (_lambda_f1fd7dcd3a18171c461af661371627e6_--operator().c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x18004BCD0 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

void __fastcall wil::details::in1diag3::_FailFast_Hr(
        wil::details::in1diag3 *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Hr((__int64)this, a2, a3, 0LL, 0LL, retaddr);
}
