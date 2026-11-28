/*
 * XREFs of ?LogAsimovReportStart@UsageAnalyzer@Diagnostics@Microsoft@@CAXKKK@Z @ 0x1801FFBC4
 * Callers:
 *     ?LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1801FFD80 (-LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::LogAsimovReportStart(int a1, int a2, int a3)
{
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r8
  const GUID *v5; // r9
  _BYTE v6[32]; // [rsp+38h] [rbp-9h] BYREF
  int *v7; // [rsp+58h] [rbp+17h]
  const GUID *v8; // [rsp+60h] [rbp+1Fh]
  int *v9; // [rsp+68h] [rbp+27h]
  const GUID *v10; // [rsp+70h] [rbp+2Fh]
  int *v11; // [rsp+78h] [rbp+37h]
  const GUID *v12; // [rsp+80h] [rbp+3Fh]
  int v13; // [rsp+A8h] [rbp+67h] BYREF
  int v14; // [rsp+B0h] [rbp+6Fh] BYREF
  int v15; // [rsp+B8h] [rbp+77h] BYREF

  v15 = a3;
  v14 = a2;
  v13 = a1;
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000uLL) )
    {
      v8 = v5;
      v7 = &v13;
      v9 = &v14;
      v11 = &v15;
      v10 = v5;
      v12 = v5;
      TlgWrite(v3, &unk_1802BAC56, v4, v5, 5u, (EVENT_DATA_DESCRIPTOR *)v6);
    }
  }
}
