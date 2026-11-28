/*
 * XREFs of _lambda_4ca06f7fbe4a882a0a1001c5bb2abe97_::operator() @ 0x180042284
 * Callers:
 *     wil::details::lambda_call__lambda_4ca06f7fbe4a882a0a1001c5bb2abe97___::_lambda_call__lambda_4ca06f7fbe4a882a0a1001c5bb2abe97___ @ 0x180041D58 (wil--details--lambda_call__lambda_4ca06f7fbe4a882a0a1001c5bb2abe97___--_lambda_call__lambda_4ca0.c)
 *     ?ManagedHostMain@@YAXXZ @ 0x1800438F8 (-ManagedHostMain@@YAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 */

char __fastcall lambda_4ca06f7fbe4a882a0a1001c5bb2abe97_::operator()(__int64 *a1)
{
  GUID v2; // xmm0
  ULONG v3; // eax
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  __int64 v7; // rax
  GUID ProviderId; // [rsp+30h] [rbp-58h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v11; // [rsp+60h] [rbp-28h]
  int v12; // [rsp+68h] [rbp-20h]
  int v13; // [rsp+6Ch] [rbp-1Ch]

  v2 = (GUID)*((_OWORD *)off_180382408 - 1);
  xmmword_180382428 = 0LL;
  ProviderId = v2;
  v3 = EventRegister(&ProviderId, (PENABLECALLBACK)TlgEnableCallback, &dword_180382400, &qword_180382420);
  if ( !v3 )
    LOBYTE(v3) = EventSetInformation(qword_180382420, 2LL, off_180382408, *(unsigned __int16 *)off_180382408);
  if ( hProvider > 3u )
  {
    LOBYTE(v3) = TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL);
    if ( (_BYTE)v3 )
    {
      v7 = *a1;
      v13 = 0;
      v11 = v7;
      v12 = 4;
      LOBYTE(v3) = TlgWrite(v4, &unk_1802D869E, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v3;
}
