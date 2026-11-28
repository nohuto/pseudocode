/*
 * XREFs of _lambda_08cc6d753fa8d8afb7497dddb4124c36_::operator() @ 0x1800CDAFC
 * Callers:
 *     ?OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800CE2A4 (-OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180037AA0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180037BF8 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800D8F84 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

DWORD __fastcall lambda_08cc6d753fa8d8afb7497dddb4124c36_::operator()(__int64 *a1, DWORD a2, _QWORD *a3, char a4)
{
  __int64 v4; // rax
  const char *v9; // r9
  DWORD result; // eax
  unsigned __int64 v11; // rdx
  _QWORD *v12; // rax
  const char *v13; // r9
  unsigned int lpdwBufferLength; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD dwBufferLength; // [rsp+50h] [rbp+8h] BYREF

  v4 = *a1;
  dwBufferLength = 0;
  if ( WinHttpQueryHeaders(*(HINTERNET *)(v4 + 120), a2, 0LL, 0LL, &dwBufferLength, 0LL) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      557LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httprequest.cpp",
      v9);
    __debugbreak();
  }
  result = GetLastError();
  if ( !a4 || result != 12150 )
  {
    if ( result != 122 )
    {
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x238,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\http\\httprequest.cpp",
        (const char *)result,
        lpdwBufferLength);
      __debugbreak();
    }
    v11 = (unsigned __int64)dwBufferLength >> 1;
    if ( v11 > a3[2] )
    {
      std::wstring::append((__int64)a3, v11 - a3[2], 0LL);
    }
    else
    {
      a3[2] = v11;
      v12 = a3;
      if ( a3[3] >= 8uLL )
        v12 = (_QWORD *)*a3;
      *((_WORD *)v12 + v11) = 0;
    }
    if ( a3[3] >= 8uLL )
      a3 = (_QWORD *)*a3;
    result = WinHttpQueryHeaders(*(HINTERNET *)(*a1 + 120), a2, 0LL, a3, &dwBufferLength, 0LL);
    if ( !result )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x242,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httprequest.cpp",
        v13);
      __debugbreak();
    }
  }
  return result;
}
