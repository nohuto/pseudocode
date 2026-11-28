/*
 * XREFs of _lambda_2d570eb12da4d3ce3501e70ee8670ff2_::operator() @ 0x180034C58
 * Callers:
 *     wil::details::ScopeExitFn__lambda_2d570eb12da4d3ce3501e70ee8670ff2___::_ScopeExitFn__lambda_2d570eb12da4d3ce3501e70ee8670ff2___ @ 0x180034978 (wil--details--ScopeExitFn__lambda_2d570eb12da4d3ce3501e70ee8670ff2___--_ScopeExitFn__lambda_2d57.c)
 *     ?StandaloneMain@@YAXXZ @ 0x180037008 (-StandaloneMain@@YAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327C8 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

void __fastcall lambda_2d570eb12da4d3ce3501e70ee8670ff2_::operator()(
        __int64 *a1,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  HANDLE v4; // rbx
  DWORD LastError; // edi
  const char *v7; // r9
  __int64 v8; // rax
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v10; // [rsp+50h] [rbp-28h]
  int v11; // [rsp+58h] [rbp-20h]
  int v12; // [rsp+5Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v4 = g_diagTrackActiveEvent;
  if ( g_diagTrackActiveEvent )
  {
    LastError = GetLastError();
    if ( !CloseHandle(v4) )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x879,
        (__int64)"internal\\sdk\\inc\\wil\\Resource.h",
        v7);
      __debugbreak();
    }
    SetLastError(LastError);
    g_diagTrackActiveEvent = 0LL;
  }
  if ( (unsigned int)hProvider > 3 && (qword_1802D0100 & 0x10) != 0 && (qword_1802D0108 & 0x10) == qword_1802D0108 )
  {
    v8 = *a1;
    v12 = 0;
    v10 = v8;
    v11 = 4;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180229E70, a3, a4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
