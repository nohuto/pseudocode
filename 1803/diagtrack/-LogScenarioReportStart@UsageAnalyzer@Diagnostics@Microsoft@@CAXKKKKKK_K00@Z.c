/*
 * XREFs of ?LogScenarioReportStart@UsageAnalyzer@Diagnostics@Microsoft@@CAXKKKKKK_K00@Z @ 0x1801A4F68
 * Callers:
 *     ?LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1801A5104 (-LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::LogScenarioReportStart(
        int a1,
        int a2,
        int a3,
        const GUID *a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9)
{
  _BYTE pData[32]; // [rsp+38h] [rbp-91h] BYREF
  int *v10; // [rsp+58h] [rbp-71h]
  __int64 v11; // [rsp+60h] [rbp-69h]
  int *v12; // [rsp+68h] [rbp-61h]
  __int64 v13; // [rsp+70h] [rbp-59h]
  int *v14; // [rsp+78h] [rbp-51h]
  __int64 v15; // [rsp+80h] [rbp-49h]
  int *v16; // [rsp+88h] [rbp-41h]
  __int64 v17; // [rsp+90h] [rbp-39h]
  char *v18; // [rsp+98h] [rbp-31h]
  __int64 v19; // [rsp+A0h] [rbp-29h]
  char *v20; // [rsp+A8h] [rbp-21h]
  __int64 v21; // [rsp+B0h] [rbp-19h]
  char *v22; // [rsp+B8h] [rbp-11h]
  __int64 v23; // [rsp+C0h] [rbp-9h]
  char *v24; // [rsp+C8h] [rbp-1h]
  __int64 v25; // [rsp+D0h] [rbp+7h]
  char *v26; // [rsp+D8h] [rbp+Fh]
  __int64 v27; // [rsp+E0h] [rbp+17h]
  int v28; // [rsp+108h] [rbp+3Fh] BYREF
  int v29; // [rsp+110h] [rbp+47h] BYREF
  int v30; // [rsp+118h] [rbp+4Fh] BYREF
  int v31; // [rsp+120h] [rbp+57h] BYREF

  v31 = (int)a4;
  v30 = a3;
  v29 = a2;
  v28 = a1;
  if ( (unsigned int)hProvider > 4
    && (qword_1802D0100 & 0x400000000LL) != 0
    && (qword_1802D0108 & 0x400000000LL) == qword_1802D0108 )
  {
    v11 = 4LL;
    v10 = &v28;
    v12 = &v29;
    v14 = &v30;
    v16 = &v31;
    v18 = &a5;
    v20 = &a6;
    v22 = &a7;
    v24 = &a8;
    v26 = &a9;
    v13 = 4LL;
    v15 = 4LL;
    v17 = 4LL;
    v19 = 4LL;
    v21 = 4LL;
    v23 = 8LL;
    v25 = 8LL;
    v27 = 8LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180238861, (LPCGUID)4, a4, 0xBu, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
