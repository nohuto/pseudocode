/*
 * XREFs of ?LogScenarioReportEntry@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEBUScenarioReportEntry@23@@Z @ 0x1802002A4
 * Callers:
 *     ?LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x180200600 (-LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::LogScenarioReportEntry(
        const struct Microsoft::Diagnostics::ScenarioReportEntry *a1)
{
  __int64 v1; // r10
  const WCHAR *v2; // rdx
  bool v3; // cf
  __int64 v4; // r10
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v8; // [rsp+50h] [rbp-B0h]
  __int64 v9; // [rsp+58h] [rbp-A8h]
  _BYTE v10[16]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v11; // [rsp+70h] [rbp-90h]
  __int64 v12; // [rsp+78h] [rbp-88h]
  __int64 v13; // [rsp+80h] [rbp-80h]
  __int64 v14; // [rsp+88h] [rbp-78h]
  __int64 v15; // [rsp+90h] [rbp-70h]
  __int64 v16; // [rsp+98h] [rbp-68h]
  __int64 v17; // [rsp+A0h] [rbp-60h]
  __int64 v18; // [rsp+A8h] [rbp-58h]
  __int64 v19; // [rsp+B0h] [rbp-50h]
  __int64 v20; // [rsp+B8h] [rbp-48h]
  __int64 v21; // [rsp+C0h] [rbp-40h]
  __int64 v22; // [rsp+C8h] [rbp-38h]
  __int64 v23; // [rsp+D0h] [rbp-30h]
  __int64 v24; // [rsp+D8h] [rbp-28h]
  __int64 v25; // [rsp+E0h] [rbp-20h]
  __int64 v26; // [rsp+E8h] [rbp-18h]
  __int64 v27; // [rsp+F0h] [rbp-10h]
  __int64 v28; // [rsp+F8h] [rbp-8h]
  __int64 v29; // [rsp+100h] [rbp+0h]
  __int64 v30; // [rsp+108h] [rbp+8h]
  __int64 v31; // [rsp+110h] [rbp+10h]
  __int64 v32; // [rsp+118h] [rbp+18h]
  __int64 v33; // [rsp+120h] [rbp+20h]
  __int64 v34; // [rsp+128h] [rbp+28h]
  __int64 v35; // [rsp+130h] [rbp+30h]
  __int64 v36; // [rsp+138h] [rbp+38h]
  __int64 v37; // [rsp+140h] [rbp+40h]
  __int64 v38; // [rsp+148h] [rbp+48h]
  __int64 v39; // [rsp+150h] [rbp+50h]
  __int64 v40; // [rsp+158h] [rbp+58h]
  __int64 v41; // [rsp+160h] [rbp+60h]
  __int64 v42; // [rsp+168h] [rbp+68h]
  __int64 v43; // [rsp+170h] [rbp+70h]
  __int64 v44; // [rsp+178h] [rbp+78h]
  __int64 v45; // [rsp+180h] [rbp+80h]
  __int64 v46; // [rsp+188h] [rbp+88h]

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000uLL) )
  {
    v2 = (const WCHAR *)(v1 + 16);
    v8 = v1;
    v3 = *(_QWORD *)(v1 + 40) < 8uLL;
    v9 = 16LL;
    if ( !v3 )
      v2 = *(const WCHAR **)v2;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v10, v2);
    v12 = 8LL;
    v13 = v4 + 56;
    v11 = v4 + 48;
    v15 = v4 + 64;
    v17 = v4 + 68;
    v19 = v4 + 72;
    v21 = v4 + 76;
    v23 = v4 + 80;
    v25 = v4 + 82;
    v27 = v4 + 84;
    v29 = v4 + 88;
    v31 = v4 + 90;
    v33 = v4 + 92;
    v35 = v4 + 94;
    v37 = v4 + 96;
    v39 = v4 + 98;
    v41 = v4 + 100;
    v43 = v4 + 102;
    v45 = v4 + 104;
    v14 = 8LL;
    v16 = 4LL;
    v18 = 4LL;
    v20 = 4LL;
    v22 = 4LL;
    v24 = 2LL;
    v26 = 2LL;
    v28 = 4LL;
    v30 = 2LL;
    v32 = 2LL;
    v34 = 2LL;
    v36 = 2LL;
    v38 = 2LL;
    v40 = 2LL;
    v42 = 2LL;
    v44 = 2LL;
    v46 = 2LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802BAA6F, v5, v6, 0x16u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
