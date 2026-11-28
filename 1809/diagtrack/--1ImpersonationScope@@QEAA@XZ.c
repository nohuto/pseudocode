/*
 * XREFs of ??1ImpersonationScope@@QEAA@XZ @ 0x1800980B0
 * Callers:
 *     ??0HttpRequest@Diagnostics@Microsoft@@AEAA@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@VHttpMethod@12@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@4@PEAUISequentialStream@@_NAEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@4@P6A_NPEBU_CERT_CONTEXT@@@Z@Z @ 0x180020998 (--0HttpRequest@Diagnostics@Microsoft@@AEAA@V-$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@.c)
 *     _Microsoft::Diagnostics::HttpRequest::HttpRequest_::_1_::dtor$13 @ 0x180020DCF (_Microsoft--Diagnostics--HttpRequest--HttpRequest_--_1_--dtor$13.c)
 *     _lambda_26ab73baa376dd54ac98a4c94be4b7f3_::operator() @ 0x180098534 (_lambda_26ab73baa376dd54ac98a4c94be4b7f3_--operator().c)
 *     __lambda_26ab73baa376dd54ac98a4c94be4b7f3_::operator()_::_1_::dtor$0 @ 0x180098639 (__lambda_26ab73baa376dd54ac98a4c94be4b7f3_--operator()_--_1_--dtor$0.c)
 *     ?DoSendRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F4F60 (-DoSendRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _Microsoft::Diagnostics::HttpRequest::DoSendRequest_::_1_::dtor$0 @ 0x1800F4FE7 (_Microsoft--Diagnostics--HttpRequest--DoSendRequest_--_1_--dtor$0.c)
 *     ??0HttpSession@Diagnostics@Microsoft@@QEAA@VProxyOptions@12@_K@Z @ 0x1800F7368 (--0HttpSession@Diagnostics@Microsoft@@QEAA@VProxyOptions@12@_K@Z.c)
 *     _Microsoft::Diagnostics::HttpSession::HttpSession_::_1_::dtor$4 @ 0x1800F776D (_Microsoft--Diagnostics--HttpSession--HttpSession_--_1_--dtor$4.c)
 *     ??0HttpConnection@Diagnostics@Microsoft@@QEAA@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@VNetworkCost@12@@Z @ 0x1800F77B0 (--0HttpConnection@Diagnostics@Microsoft@@QEAA@V-$shared_ptr@VHttpSession@Diagnostics@Microsoft@@.c)
 *     _Microsoft::Diagnostics::HttpConnection::HttpConnection_::_1_::dtor$4 @ 0x1800F79AB (_Microsoft--Diagnostics--HttpConnection--HttpConnection_--_1_--dtor$4.c)
 *     ??1?$unique_ptr@VImpersonationScope@@U?$default_delete@VImpersonationScope@@@std@@@std@@QEAA@XZ @ 0x180227B38 (--1-$unique_ptr@VImpersonationScope@@U-$default_delete@VImpersonationScope@@@std@@@std@@QEAA@XZ.c)
 *     ?ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@6@AEA_N@Z @ 0x180228274 (-ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003DDA8 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall ImpersonationScope::~ImpersonationScope(HANDLE *this)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !RevertToSelf() )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x1E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\ImpersonationScope.h",
      v2);
    __debugbreak();
  }
  if ( (char *)*this - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(*this);
}
