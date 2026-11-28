/*
 * XREFs of ?OnHeadersAvailable@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800AE82C
 * Callers:
 *     ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180129AA8 (-WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV-$span@$$CBW4byte@gsl@@.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800AF518 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall Microsoft::Diagnostics::HttpRequest::OnHeadersAvailable(HINTERNET *this)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !WinHttpReadData(this[17], this[29], *((_DWORD *)this + 60) - *((_DWORD *)this + 58), 0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1F4,
      (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
      v1);
    JUMPOUT(0x1800AE87BLL);
  }
}
