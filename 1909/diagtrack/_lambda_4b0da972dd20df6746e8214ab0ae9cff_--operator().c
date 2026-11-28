/*
 * XREFs of _lambda_4b0da972dd20df6746e8214ab0ae9cff_::operator() @ 0x18007E830
 * Callers:
 *     wil::details::lambda_call__lambda_4b0da972dd20df6746e8214ab0ae9cff___::_lambda_call__lambda_4b0da972dd20df6746e8214ab0ae9cff___ @ 0x18007D168 (wil--details--lambda_call__lambda_4b0da972dd20df6746e8214ab0ae9cff___--_lambda_call__lambda_4b0d.c)
 *     ?WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@0@Z @ 0x180089BD4 (-WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180046B88 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 */

char __fastcall lambda_4b0da972dd20df6746e8214ab0ae9cff_::operator()(int **a1)
{
  int *v1; // rax
  __int64 v2; // r10
  const WCHAR *v3; // rdx
  __int64 *v4; // r10
  __int64 v5; // r10
  LPCGUID v6; // r8
  LPCGUID v7; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v10[16]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v11; // [rsp+60h] [rbp-28h]
  int v12; // [rsp+68h] [rbp-20h]
  int v13; // [rsp+6Ch] [rbp-1Ch]

  v1 = *a1;
  if ( **a1 < 0 && hProvider > 2u )
  {
    LOBYTE(v1) = TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL);
    if ( (_BYTE)v1 )
    {
      v3 = *(const WCHAR **)(v2 + 8);
      if ( *((_QWORD *)v3 + 3) >= 8uLL )
        v3 = *(const WCHAR **)v3;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v10, v3);
      v5 = *v4;
      v13 = 0;
      v12 = 4;
      v11 = v5;
      LOBYTE(v1) = TlgWrite(
                     (TraceLoggingHProvider)&hProvider,
                     &unk_1802DA94A,
                     v6,
                     v7,
                     4u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v1;
}
