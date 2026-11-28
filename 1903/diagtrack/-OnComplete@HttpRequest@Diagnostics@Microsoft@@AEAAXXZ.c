/*
 * XREFs of ?OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EED28
 * Callers:
 *     ?OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800EEF04 (-OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180013438 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _lambda_095e023c4657fefa9d5e65ed2d829ff8_::operator() @ 0x1800EE530 (_lambda_095e023c4657fefa9d5e65ed2d829ff8_--operator().c)
 *     ?OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23@@Z @ 0x1800EF148 (-OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23.c)
 *     ?set@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F0D00 (-set@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurren.c)
 */

void __fastcall Microsoft::Diagnostics::HttpRequest::OnComplete(Microsoft::Diagnostics::HttpRequest *this)
{
  __int64 v1; // r9
  void *v3; // rcx
  const char *v4; // r9
  void *v5; // r9
  void *v6; // rcx
  _QWORD *v7; // r8
  __int128 v8; // rax
  __int64 v9; // rdx
  __int128 v10; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+10h]
  DWORD dwBufferLength; // [rsp+60h] [rbp+18h] BYREF
  DWORD lpdwBufferLength; // [rsp+68h] [rbp+20h] BYREF
  Microsoft::Diagnostics::HttpRequest *v14; // [rsp+70h] [rbp+28h] BYREF

  v1 = *((_QWORD *)this + 34);
  v3 = (void *)*((_QWORD *)this + 15);
  dwBufferLength = 4;
  if ( !WinHttpQueryHeaders(v3, 0x20000013u, 0LL, (LPVOID)(v1 + 64), &dwBufferLength, 0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x224,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httprequest.cpp",
      v4);
    __debugbreak();
  }
  v5 = (void *)(*((_QWORD *)this + 34) + 104LL);
  v6 = (void *)*((_QWORD *)this + 15);
  lpdwBufferLength = 4;
  WinHttpQueryHeaders(v6, 0x20000024u, 0LL, v5, &lpdwBufferLength, 0LL);
  v7 = (_QWORD *)*((_QWORD *)this + 34);
  v14 = this;
  lambda_095e023c4657fefa9d5e65ed2d829ff8_::operator()((__int64 *)&v14, 0x16u, v7, 0);
  lambda_095e023c4657fefa9d5e65ed2d829ff8_::operator()(
    (__int64 *)&v14,
    0x36u,
    (_QWORD *)(*((_QWORD *)this + 34) + 72LL),
    1);
  *((_QWORD *)&v8 + 1) = *((_QWORD *)this + 35);
  v10 = 0LL;
  if ( *((_QWORD *)&v8 + 1) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v8 + 1) + 8LL));
    *((_QWORD *)&v8 + 1) = *((_QWORD *)this + 35);
  }
  *(_QWORD *)&v8 = *((_QWORD *)this + 34);
  v10 = v8;
  Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::set(
    (char *)this + 288,
    &v10);
  LOBYTE(v9) = 2;
  Microsoft::Diagnostics::HttpRequest::OnTerminalStateReached(this, v9);
}
