/*
 * XREFs of ?OnWriteComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXK@Z @ 0x1800B2AF4
 * Callers:
 *     ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800651C4 (-WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV-$span@$$CBW4byte@gsl@@.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B2B94 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall Microsoft::Diagnostics::HttpRequest::OnWriteComplete(
        Microsoft::Diagnostics::HttpRequest *this,
        unsigned int a2)
{
  __int64 v2; // r8
  __int64 v3; // r9
  unsigned __int64 v4; // rdx
  void *v5; // rcx
  unsigned __int64 v6; // r8
  const char *v7; // r9
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *((_QWORD *)this + 26) += a2;
  v2 = *((_QWORD *)this + 8);
  v3 = *((_QWORD *)this + 7);
  v4 = *((_QWORD *)this + 26);
  v5 = (void *)*((_QWORD *)this + 15);
  if ( v4 >= v2 - v3 )
  {
    if ( !WinHttpReceiveResponse(v5, 0LL) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x1D8,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\http\\httprequest.cpp",
        v8);
      __debugbreak();
    }
  }
  else
  {
    v6 = v2 - v3 - v4;
    if ( v6 > 0x2000 )
      LODWORD(v6) = 0x2000;
    if ( !WinHttpWriteData(v5, (LPCVOID)(v3 + v4), v6, 0LL) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x1DE,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\http\\httprequest.cpp",
        v7);
      JUMPOUT(0x1800B2B8CLL);
    }
  }
}
