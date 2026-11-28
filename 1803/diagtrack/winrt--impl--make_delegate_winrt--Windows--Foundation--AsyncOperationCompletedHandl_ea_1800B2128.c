/*
 * XREFs of winrt::impl::make_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemTicketResult___lambda_cd429d19dda7ccb82be77668aeaf4824___ @ 0x1800B2128
 * Callers:
 *     ??$GetAsyncResultsOrTimeout@UOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows@winrt@@U?$IAsyncOperation@UOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows@winrt@@@Foundation@89@KVAsyncOperationBucket@EnumDetails@123@K@Z @ 0x1800B1BD0 (--$GetAsyncResultsOrTimeout@UOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::make_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemTicketResult___lambda_cd429d19dda7ccb82be77668aeaf4824___(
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
  *v5 = &off_1801F8918;
  *a1 = v5;
  return a1;
}
