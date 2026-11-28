/*
 * XREFs of winrt::impl::make_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Security::Credentials::WebAccountProvider___lambda_8663a497a693d2dfe18c81a3a6ec7fd0___ @ 0x18002C738
 * Callers:
 *     ??$GetAsyncResultsOrTimeout@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUWebAccountProvider@Credentials@Security@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x18002C26C (--$GetAsyncResultsOrTimeout@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Os@Utils@Di.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::make_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Security::Credentials::WebAccountProvider___lambda_8663a497a693d2dfe18c81a3a6ec7fd0___(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v5; // [rsp+40h] [rbp+8h]

  *a1 = 0LL;
  v5 = operator new(0x20uLL);
  *v5 = &winrt::impl::abi<winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemTicketResult>>::type::`vftable';
  v5[1] = 0LL;
  v5[2] = 0LL;
  v5[1] = *a2;
  v5[2] = a2[1];
  *a2 = 0LL;
  a2[1] = 0LL;
  *((_DWORD *)v5 + 6) = 1;
  *v5 = off_180295438;
  *a1 = v5;
  return a1;
}
