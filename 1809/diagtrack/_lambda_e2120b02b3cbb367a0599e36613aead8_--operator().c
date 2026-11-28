/*
 * XREFs of _lambda_e2120b02b3cbb367a0599e36613aead8_::operator() @ 0x180041754
 * Callers:
 *     wil::details::ScopeExitFn__lambda_e2120b02b3cbb367a0599e36613aead8___::_ScopeExitFn__lambda_e2120b02b3cbb367a0599e36613aead8___ @ 0x180040AF8 (wil--details--ScopeExitFn__lambda_e2120b02b3cbb367a0599e36613aead8___--_ScopeExitFn__lambda_e212.c)
 *     ?StandaloneMain@@YAXXZ @ 0x180044338 (-StandaloneMain@@YAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003DDA8 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 */

void __fastcall lambda_e2120b02b3cbb367a0599e36613aead8_::operator()(__int64 *a1)
{
  HANDLE v1; // rbx
  DWORD LastError; // edi
  const char *v4; // r9
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r8
  const GUID *v7; // r9
  __int64 v8; // rax
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v10; // [rsp+50h] [rbp-28h]
  int v11; // [rsp+58h] [rbp-20h]
  int v12; // [rsp+5Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v1 = g_diagTrackActiveEvent;
  if ( g_diagTrackActiveEvent )
  {
    LastError = GetLastError();
    if ( !CloseHandle(v1) )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x90E,
        (__int64)"internal\\sdk\\inc\\wil\\Resource.h",
        v4);
      __debugbreak();
    }
    SetLastError(LastError);
    g_diagTrackActiveEvent = 0LL;
  }
  if ( hProvider > 3u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
    {
      v8 = *a1;
      v12 = 0;
      v10 = v8;
      v11 = 4;
      TlgWrite(v5, &unk_1802AA58E, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
