/*
 * XREFs of ?OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801FEE90
 * Callers:
 *     ?OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801FF150 (-OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 * Callees:
 *     wil::details::lambda_call__lambda_4baef775f784bf78495c85ea72c00a7d___::_lambda_call__lambda_4baef775f784bf78495c85ea72c00a7d___ @ 0x1800282B4 (wil--details--lambda_call__lambda_4baef775f784bf78495c85ea72c00a7d___--_lambda_call__lambda_4bae.c)
 *     _lambda_596d579fe15fb62c8b023bfd9480c85a_::operator() @ 0x180028318 (_lambda_596d579fe15fb62c8b023bfd9480c85a_--operator().c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@QEB_W@Z @ 0x180042040 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@QEB_W@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180045BF0 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180045C44 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23@@Z @ 0x1801FF390 (-OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23.c)
 *     ?set@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Z @ 0x180200DB0 (-set@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurren.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::HttpRequest::OnComplete(HINTERNET *this)
{
  const char *v2; // r9
  DWORD *v3; // rdx
  const char *v4; // r9
  const char *v5; // r9
  volatile signed __int32 *v6; // rdx
  __int64 v7; // rdx
  __int128 v8; // [rsp+38h] [rbp-40h] BYREF
  __int64 *p_Buffer; // [rsp+48h] [rbp-30h] BYREF
  char v10; // [rsp+50h] [rbp-28h]
  __int64 Buffer; // [rsp+58h] [rbp-20h] BYREF
  _WORD *v12; // [rsp+60h] [rbp-18h]
  __int64 v13; // [rsp+68h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+10h]
  DWORD dwBufferLength; // [rsp+90h] [rbp+18h] BYREF
  DWORD lpdwBufferLength; // [rsp+98h] [rbp+20h] BYREF
  DWORD v17; // [rsp+A0h] [rbp+28h] BYREF
  HINTERNET *v18; // [rsp+A8h] [rbp+30h] BYREF

  dwBufferLength = 4;
  if ( !WinHttpQueryHeaders(this[17], 0x20000013u, 0LL, (char *)this[36] + 64, &dwBufferLength, 0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x234,
      (__int64)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
      v2);
    __debugbreak();
  }
  lpdwBufferLength = 4;
  WinHttpQueryHeaders(this[17], 0x20000024u, 0LL, (char *)this[36] + 104, &lpdwBufferLength, 0LL);
  v18 = this;
  lambda_596d579fe15fb62c8b023bfd9480c85a_::operator()((__int64 *)&v18, 0x16u, this[36], 0);
  lambda_596d579fe15fb62c8b023bfd9480c85a_::operator()((__int64 *)&v18, 0x36u, (_QWORD *)this[36] + 9, 1);
  v3 = (DWORD *)this[36];
  if ( (v3[16] == 407 || v3[16] == 401) && !WinHttpQueryAuthSchemes(this[17], v3 + 28, v3 + 29, v3 + 30) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x264,
      (__int64)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
      v4);
  Buffer = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v17 = 24;
  p_Buffer = &Buffer;
  v10 = 1;
  if ( !WinHttpQueryOption(this[17], 0x26u, &Buffer, &v17) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x278,
      (__int64)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
      v5);
  if ( v12 )
    std::wstring::operator=((char *)this[36] + 128, v12);
  v8 = 0LL;
  v6 = (volatile signed __int32 *)this[37];
  if ( v6 )
  {
    _InterlockedIncrement(v6 + 2);
    v6 = (volatile signed __int32 *)this[37];
  }
  *(_QWORD *)&v8 = this[36];
  *((_QWORD *)&v8 + 1) = v6;
  Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::set(this + 38, &v8);
  LOBYTE(v7) = 2;
  Microsoft::Diagnostics::HttpRequest::OnTerminalStateReached(this, v7);
  wil::details::lambda_call__lambda_4baef775f784bf78495c85ea72c00a7d___::_lambda_call__lambda_4baef775f784bf78495c85ea72c00a7d___((__int64 *)&p_Buffer);
}
