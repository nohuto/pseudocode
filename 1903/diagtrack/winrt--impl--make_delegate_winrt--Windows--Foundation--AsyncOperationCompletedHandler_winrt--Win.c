/*
 * XREFs of winrt::impl::make_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Foundation::IInspectable___lambda_f3322e3698e6fa8851ee3fa1829267db___ @ 0x180015810
 * Callers:
 *     ??$GetAsyncResultsOrTimeout@UIInspectable@Foundation@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUIInspectable@Foundation@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x1800154B4 (--$GetAsyncResultsOrTimeout@UIInspectable@Foundation@Windows@winrt@@@Os@Utils@Diagnostics@Micros.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::make_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Foundation::IInspectable___lambda_f3322e3698e6fa8851ee3fa1829267db___(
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
  *v5 = off_18028FE98;
  *a1 = v5;
  return a1;
}
