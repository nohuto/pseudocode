/*
 * XREFs of _lambda_4556ab1b0ff2e8c317134aafdf3d868d_::operator() @ 0x1800421A4
 * Callers:
 *     wil::details::lambda_call__lambda_4556ab1b0ff2e8c317134aafdf3d868d___::_lambda_call__lambda_4556ab1b0ff2e8c317134aafdf3d868d___ @ 0x180041D38 (wil--details--lambda_call__lambda_4556ab1b0ff2e8c317134aafdf3d868d___--_lambda_call__lambda_4556.c)
 *     ?StandaloneMain@@YAXXZ @ 0x180044B94 (-StandaloneMain@@YAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003F488 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 */

void __fastcall lambda_4556ab1b0ff2e8c317134aafdf3d868d_::operator()(__int64 *a1)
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
        (void *)0x8F0,
        (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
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
      TlgWrite(v5, &unk_1802D8831, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
