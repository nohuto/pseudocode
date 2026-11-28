/*
 * XREFs of ?OnSendRequestComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800CE50C
 * Callers:
 *     ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXK0K@Z @ 0x1800CEA4C (-WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXK0K@Z.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180037AA0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall Microsoft::Diagnostics::HttpRequest::OnSendRequestComplete(Microsoft::Diagnostics::HttpRequest *this)
{
  _BYTE *v1; // rdx
  _BYTE *v2; // rax
  void *v3; // rcx
  const char *v4; // r9
  unsigned __int64 v5; // rax
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (_BYTE *)*((_QWORD *)this + 7);
  v2 = (_BYTE *)*((_QWORD *)this + 8);
  v3 = (void *)*((_QWORD *)this + 15);
  if ( v1 == v2 )
  {
    if ( !WinHttpReceiveResponse(v3, 0LL) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x1BA,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httprequest.cpp",
        v4);
      __debugbreak();
    }
  }
  else
  {
    v5 = v2 - v1;
    if ( v5 > 0x2000 )
      LODWORD(v5) = 0x2000;
    if ( !WinHttpWriteData(v3, v1, v5, 0LL) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x1BF,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httprequest.cpp",
        v6);
      __debugbreak();
    }
  }
}
