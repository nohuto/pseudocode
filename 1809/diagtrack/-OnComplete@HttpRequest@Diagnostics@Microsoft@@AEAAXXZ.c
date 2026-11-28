/*
 * XREFs of ?OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F4FFC
 * Callers:
 *     ?OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800F51CC (-OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 * Callees:
 *     _lambda_3acaeb39e6b47d8bb8e80d0622e3e79a_::operator() @ 0x180020DE4 (_lambda_3acaeb39e6b47d8bb8e80d0622e3e79a_--operator().c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800452F0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23@@Z @ 0x1800F5464 (-OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23.c)
 *     ?set@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F7060 (-set@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurren.c)
 */

void __fastcall Microsoft::Diagnostics::HttpRequest::OnComplete(Microsoft::Diagnostics::HttpRequest *this)
{
  __int64 v1; // r9
  void *v3; // rcx
  const char *v4; // r9
  void *v5; // r9
  void *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int128 v11; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+10h]
  DWORD dwBufferLength; // [rsp+60h] [rbp+18h] BYREF
  DWORD lpdwBufferLength; // [rsp+68h] [rbp+20h] BYREF
  Microsoft::Diagnostics::HttpRequest *v15; // [rsp+70h] [rbp+28h] BYREF

  v1 = *((_QWORD *)this + 34);
  v3 = (void *)*((_QWORD *)this + 15);
  dwBufferLength = 4;
  if ( !WinHttpQueryHeaders(v3, 0x20000013u, 0LL, (LPVOID)(v1 + 64), &dwBufferLength, 0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x234,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httprequest.cpp",
      v4);
    __debugbreak();
  }
  v5 = (void *)(*((_QWORD *)this + 34) + 104LL);
  v6 = (void *)*((_QWORD *)this + 15);
  lpdwBufferLength = 4;
  WinHttpQueryHeaders(v6, 0x20000024u, 0LL, v5, &lpdwBufferLength, 0LL);
  v7 = (_QWORD *)*((_QWORD *)this + 34);
  v15 = this;
  lambda_3acaeb39e6b47d8bb8e80d0622e3e79a_::operator()((__int64 *)&v15, 0x16u, v7, 0);
  lambda_3acaeb39e6b47d8bb8e80d0622e3e79a_::operator()(
    (__int64 *)&v15,
    0x36u,
    (_QWORD *)(*((_QWORD *)this + 34) + 72LL),
    1);
  v8 = *((_QWORD *)this + 35);
  v11 = 0LL;
  if ( v8 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
    v8 = *((_QWORD *)this + 35);
  }
  v9 = *((_QWORD *)this + 34);
  *((_QWORD *)&v11 + 1) = v8;
  *(_QWORD *)&v11 = v9;
  Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::set(
    (char *)this + 296,
    &v11);
  LOBYTE(v10) = 2;
  Microsoft::Diagnostics::HttpRequest::OnTerminalStateReached(this, v10);
}
