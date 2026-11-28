/*
 * XREFs of ?OnWriteComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXK@Z @ 0x1800F5524
 * Callers:
 *     ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800F5888 (-WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV-$span@$$CBW4byte@gsl@@.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800452F0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall Microsoft::Diagnostics::HttpRequest::OnWriteComplete(
        Microsoft::Diagnostics::HttpRequest *this,
        unsigned int a2)
{
  __int64 v2; // r8
  __int64 v3; // r9
  unsigned __int64 v4; // rdx
  void *v5; // rcx
  const char *v6; // r9
  unsigned __int64 v7; // r8
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *((_QWORD *)this + 26) += a2;
  v2 = *((_QWORD *)this + 8);
  v3 = *((_QWORD *)this + 7);
  v4 = *((_QWORD *)this + 26);
  v5 = (void *)*((_QWORD *)this + 15);
  if ( v4 < v2 - v3 )
  {
    v7 = v2 - v3 - v4;
    if ( v7 > 0x2000 )
      LODWORD(v7) = 0x2000;
    if ( !WinHttpWriteData(v5, (LPCVOID)(v3 + v4), v7, 0LL) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x1EE,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httprequest.cpp",
        v8);
      __debugbreak();
    }
  }
  else if ( !WinHttpReceiveResponse(v5, 0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1E8,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httprequest.cpp",
      v6);
    __debugbreak();
  }
}
