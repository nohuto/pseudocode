/*
 * XREFs of ?LogScenarioReportEntry@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEBUScenarioReportEntry@23@@Z @ 0x1801A4DBC
 * Callers:
 *     ?LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1801A5104 (-LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::LogScenarioReportEntry(
        const struct Microsoft::Diagnostics::ScenarioReportEntry *a1)
{
  const WCHAR *v1; // rdx
  bool v2; // cf
  __int64 v3; // r10
  LPCGUID v4; // r8
  LPCGUID v5; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-D0h] BYREF
  const struct Microsoft::Diagnostics::ScenarioReportEntry *v7; // [rsp+50h] [rbp-B0h]
  __int64 v8; // [rsp+58h] [rbp-A8h]
  _BYTE v9[16]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v10; // [rsp+70h] [rbp-90h]
  __int64 v11; // [rsp+78h] [rbp-88h]
  __int64 v12; // [rsp+80h] [rbp-80h]
  __int64 v13; // [rsp+88h] [rbp-78h]
  __int64 v14; // [rsp+90h] [rbp-70h]
  __int64 v15; // [rsp+98h] [rbp-68h]
  __int64 v16; // [rsp+A0h] [rbp-60h]
  __int64 v17; // [rsp+A8h] [rbp-58h]
  __int64 v18; // [rsp+B0h] [rbp-50h]
  __int64 v19; // [rsp+B8h] [rbp-48h]
  __int64 v20; // [rsp+C0h] [rbp-40h]
  __int64 v21; // [rsp+C8h] [rbp-38h]
  __int64 v22; // [rsp+D0h] [rbp-30h]
  __int64 v23; // [rsp+D8h] [rbp-28h]
  __int64 v24; // [rsp+E0h] [rbp-20h]
  __int64 v25; // [rsp+E8h] [rbp-18h]
  __int64 v26; // [rsp+F0h] [rbp-10h]
  __int64 v27; // [rsp+F8h] [rbp-8h]
  __int64 v28; // [rsp+100h] [rbp+0h]
  __int64 v29; // [rsp+108h] [rbp+8h]
  __int64 v30; // [rsp+110h] [rbp+10h]
  __int64 v31; // [rsp+118h] [rbp+18h]
  __int64 v32; // [rsp+120h] [rbp+20h]
  __int64 v33; // [rsp+128h] [rbp+28h]
  __int64 v34; // [rsp+130h] [rbp+30h]
  __int64 v35; // [rsp+138h] [rbp+38h]
  __int64 v36; // [rsp+140h] [rbp+40h]
  __int64 v37; // [rsp+148h] [rbp+48h]
  __int64 v38; // [rsp+150h] [rbp+50h]
  __int64 v39; // [rsp+158h] [rbp+58h]

  if ( (unsigned int)hProvider > 4
    && (qword_1802D0100 & 0x400000000LL) != 0
    && (qword_1802D0108 & 0x400000000LL) == qword_1802D0108 )
  {
    v1 = (const WCHAR *)((char *)a1 + 16);
    v7 = a1;
    v2 = *((_QWORD *)a1 + 5) < 8uLL;
    v8 = 16LL;
    if ( !v2 )
      v1 = *(const WCHAR **)v1;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v9, v1);
    v11 = 4LL;
    v12 = v3 + 52;
    v10 = v3 + 48;
    v14 = v3 + 56;
    v16 = v3 + 60;
    v18 = v3 + 62;
    v20 = v3 + 64;
    v22 = v3 + 68;
    v24 = v3 + 70;
    v26 = v3 + 72;
    v28 = v3 + 74;
    v30 = v3 + 76;
    v32 = v3 + 78;
    v34 = v3 + 80;
    v36 = v3 + 82;
    v38 = v3 + 84;
    v13 = 4LL;
    v15 = 4LL;
    v17 = 2LL;
    v19 = 2LL;
    v21 = 4LL;
    v23 = 2LL;
    v25 = 2LL;
    v27 = 2LL;
    v29 = 2LL;
    v31 = 2LL;
    v33 = 2LL;
    v35 = 2LL;
    v37 = 2LL;
    v39 = 2LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802386AD, v4, v5, 0x13u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
