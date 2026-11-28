/*
 * XREFs of ?OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B9AE8
 * Callers:
 *     ?OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180025FE8 (-OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18004D0D0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B2B94 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _lambda_ea161b63b0cc33909693b8e23ca4dfc3_::operator() @ 0x1800B97DC (_lambda_ea161b63b0cc33909693b8e23ca4dfc3_--operator().c)
 *     ?set@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Z @ 0x1800B996C (-set@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurren.c)
 *     ?OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23@@Z @ 0x1800BA8C0 (-OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23.c)
 */

void __fastcall Microsoft::Diagnostics::HttpRequest::OnComplete(Microsoft::Diagnostics::HttpRequest *this)
{
  char **v1; // rdi
  __int64 v2; // r9
  void *v4; // rcx
  const char *v5; // r9
  void *v6; // r9
  void *v7; // rcx
  char *v8; // r8
  _QWORD *v9; // rax
  __int64 v10; // rdx
  _QWORD v11[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD lpdwBufferLength; // [rsp+50h] [rbp+8h] BYREF
  DWORD dwBufferLength; // [rsp+58h] [rbp+10h] BYREF
  Microsoft::Diagnostics::HttpRequest *v15; // [rsp+60h] [rbp+18h] BYREF

  v1 = (char **)((char *)this + 272);
  v2 = *((_QWORD *)this + 34);
  v4 = (void *)*((_QWORD *)this + 15);
  lpdwBufferLength = 4;
  if ( !WinHttpQueryHeaders(v4, 0x20000013u, 0LL, (LPVOID)(v2 + 64), &lpdwBufferLength, 0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x228,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httprequest.cpp",
      v5);
    JUMPOUT(0x1800B9BEBLL);
  }
  v6 = *v1 + 104;
  v7 = (void *)*((_QWORD *)this + 15);
  dwBufferLength = 4;
  WinHttpQueryHeaders(v7, 0x20000024u, 0LL, v6, &dwBufferLength, 0LL);
  v8 = *v1;
  v15 = this;
  lambda_ea161b63b0cc33909693b8e23ca4dfc3_::operator()((__int64 *)&v15, 0x16u, v8, 0);
  lambda_ea161b63b0cc33909693b8e23ca4dfc3_::operator()((__int64 *)&v15, 0x36u, *v1 + 72, 1);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    v11,
    v1);
  Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::set(
    (_QWORD *)this + 36,
    v9);
  LOBYTE(v10) = 2;
  Microsoft::Diagnostics::HttpRequest::OnTerminalStateReached(this, v10);
}
