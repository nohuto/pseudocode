/*
 * XREFs of _lambda_3acaeb39e6b47d8bb8e80d0622e3e79a_::operator() @ 0x180020DE4
 * Callers:
 *     ?OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F4FFC (-OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180044E54 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800452F0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x180045B24 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 */

DWORD __fastcall lambda_3acaeb39e6b47d8bb8e80d0622e3e79a_::operator()(__int64 *a1, DWORD a2, _QWORD *a3, char a4)
{
  __int64 v4; // rax
  const char *v9; // r9
  DWORD result; // eax
  const char *v11; // r9
  unsigned int lpdwBufferLength; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD dwBufferLength; // [rsp+40h] [rbp+8h] BYREF

  v4 = *a1;
  dwBufferLength = 0;
  if ( WinHttpQueryHeaders(*(HINTERNET *)(v4 + 120), a2, 0LL, 0LL, &dwBufferLength, 0LL) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      579LL,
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
        (void *)0x24E,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\http\\httprequest.cpp",
        (const char *)result,
        lpdwBufferLength);
      JUMPOUT(0x180020EEBLL);
    }
    std::wstring::resize(a3, (unsigned __int64)dwBufferLength >> 1);
    if ( a3[3] >= 8uLL )
      a3 = (_QWORD *)*a3;
    result = WinHttpQueryHeaders(*(HINTERNET *)(*a1 + 120), a2, 0LL, a3, &dwBufferLength, 0LL);
    if ( !result )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x258,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\http\\httprequest.cpp",
        v11);
      __debugbreak();
    }
  }
  return result;
}
