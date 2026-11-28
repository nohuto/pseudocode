/*
 * XREFs of _lambda_4ca06f7fbe4a882a0a1001c5bb2abe97_::operator() @ 0x180037F08
 * Callers:
 *     wil::details::lambda_call__lambda_4ca06f7fbe4a882a0a1001c5bb2abe97___::_lambda_call__lambda_4ca06f7fbe4a882a0a1001c5bb2abe97___ @ 0x1800379DC (wil--details--lambda_call__lambda_4ca06f7fbe4a882a0a1001c5bb2abe97___--_lambda_call__lambda_4ca0.c)
 *     ?ManagedHostMain@@YAXXZ @ 0x180039560 (-ManagedHostMain@@YAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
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

  v2 = (GUID)*((_OWORD *)off_18037D348 - 1);
  xmmword_18037D368 = 0LL;
  ProviderId = v2;
  v3 = EventRegister(&ProviderId, (PENABLECALLBACK)TlgEnableCallback, &dword_18037D340, &qword_18037D360);
  if ( !v3 )
    LOBYTE(v3) = EventSetInformation(qword_18037D360, 2LL, off_18037D348, *(unsigned __int16 *)off_18037D348);
  if ( hProvider > 3u )
  {
    LOBYTE(v3) = TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL);
    if ( (_BYTE)v3 )
    {
      v7 = *a1;
      v13 = 0;
      v11 = v7;
      v12 = 4;
      LOBYTE(v3) = TlgWrite(v4, &unk_1802D1EBE, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v3;
}
