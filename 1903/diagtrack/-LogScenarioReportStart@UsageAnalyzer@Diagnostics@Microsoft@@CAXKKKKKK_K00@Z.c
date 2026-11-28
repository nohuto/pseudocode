/*
 * XREFs of ?LogScenarioReportStart@UsageAnalyzer@Diagnostics@Microsoft@@CAXKKKKKK_K00@Z @ 0x18020A29C
 * Callers:
 *     ?LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x18020A418 (-LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::LogScenarioReportStart(
        int a1,
        int a2,
        int a3,
        int a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9)
{
  const struct _TlgProvider_t *v9; // rcx
  const GUID *v10; // r8
  const GUID *v11; // r9
  _BYTE pData[32]; // [rsp+38h] [rbp-91h] BYREF
  int *v13; // [rsp+58h] [rbp-71h]
  const GUID *v14; // [rsp+60h] [rbp-69h]
  int *v15; // [rsp+68h] [rbp-61h]
  const GUID *v16; // [rsp+70h] [rbp-59h]
  int *v17; // [rsp+78h] [rbp-51h]
  const GUID *v18; // [rsp+80h] [rbp-49h]
  int *v19; // [rsp+88h] [rbp-41h]
  const GUID *v20; // [rsp+90h] [rbp-39h]
  char *v21; // [rsp+98h] [rbp-31h]
  const GUID *v22; // [rsp+A0h] [rbp-29h]
  char *v23; // [rsp+A8h] [rbp-21h]
  const GUID *v24; // [rsp+B0h] [rbp-19h]
  char *v25; // [rsp+B8h] [rbp-11h]
  __int64 v26; // [rsp+C0h] [rbp-9h]
  char *v27; // [rsp+C8h] [rbp-1h]
  __int64 v28; // [rsp+D0h] [rbp+7h]
  char *v29; // [rsp+D8h] [rbp+Fh]
  __int64 v30; // [rsp+E0h] [rbp+17h]
  int v31; // [rsp+108h] [rbp+3Fh] BYREF
  int v32; // [rsp+110h] [rbp+47h] BYREF
  int v33; // [rsp+118h] [rbp+4Fh] BYREF
  int v34; // [rsp+120h] [rbp+57h] BYREF

  v34 = a4;
  v33 = a3;
  v32 = a2;
  v31 = a1;
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000uLL) )
    {
      v14 = v11;
      v13 = &v31;
      v15 = &v32;
      v17 = &v33;
      v19 = &v34;
      v21 = &a5;
      v23 = &a6;
      v25 = &a7;
      v27 = &a8;
      v29 = &a9;
      v16 = v11;
      v18 = v11;
      v20 = v11;
      v22 = v11;
      v24 = v11;
      v26 = 8LL;
      v28 = 8LL;
      v30 = 8LL;
      TlgWrite(v9, &unk_1802E2AF6, v10, v11, 0xBu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
