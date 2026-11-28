/*
 * XREFs of ?LogAsimovReportEntry@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEBUAsimovReportEntry@23@@Z @ 0x1801A4610
 * Callers:
 *     ?LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1801A493C (-LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x180038C58 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::LogAsimovReportEntry(const CHAR *a1)
{
  const CHAR *v1; // rdx
  __int64 v2; // r10
  __int64 v3; // r9
  const CHAR *v4; // rdx
  bool v5; // cf
  __int64 v6; // r9
  const CHAR *v7; // rdx
  __int64 v8; // r10
  __int64 v9; // r10
  const GUID *v10; // r9
  LPCGUID v11; // r8
  char pData[32]; // [rsp+30h] [rbp-D0h] BYREF
  char v13[16]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v14; // [rsp+60h] [rbp-A0h]
  __int64 v15; // [rsp+68h] [rbp-98h]
  __int64 v16; // [rsp+70h] [rbp-90h]
  __int64 v17; // [rsp+78h] [rbp-88h]
  __int64 v18; // [rsp+80h] [rbp-80h]
  __int64 v19; // [rsp+88h] [rbp-78h]
  char v20[16]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v21; // [rsp+A0h] [rbp-60h]
  __int64 v22; // [rsp+A8h] [rbp-58h]
  char v23[16]; // [rsp+B0h] [rbp-50h] BYREF
  const GUID *v24; // [rsp+C0h] [rbp-40h]
  __int64 v25; // [rsp+C8h] [rbp-38h]
  unsigned __int16 *p_Data2; // [rsp+D0h] [rbp-30h]
  __int64 v27; // [rsp+D8h] [rbp-28h]
  unsigned __int8 *Data4; // [rsp+E0h] [rbp-20h]
  __int64 v29; // [rsp+E8h] [rbp-18h]
  const GUID *v30; // [rsp+F0h] [rbp-10h]
  __int64 v31; // [rsp+F8h] [rbp-8h]
  unsigned __int8 *v32; // [rsp+100h] [rbp+0h]
  __int64 v33; // [rsp+108h] [rbp+8h]

  if ( (unsigned int)hProvider > 4
    && (qword_1802D0100 & 0x400000000LL) != 0
    && (qword_1802D0108 & 0x400000000LL) == qword_1802D0108 )
  {
    v1 = a1;
    if ( *((_QWORD *)a1 + 3) >= 0x10uLL )
      v1 = *(const CHAR **)a1;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v13, v1);
    v15 = v2;
    v16 = v3 + 40;
    v4 = (const CHAR *)(v3 + 56);
    v5 = *(_QWORD *)(v3 + 80) < 0x10uLL;
    v18 = v3 + 48;
    v14 = v3 + 32;
    v17 = v2;
    v19 = 8LL;
    if ( !v5 )
      v4 = *(const CHAR **)v4;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v20, v4);
    v7 = (const CHAR *)(v6 + 96);
    v22 = v8;
    v5 = *(_QWORD *)(v6 + 120) < 0x10uLL;
    v21 = v6 + 88;
    if ( !v5 )
      v7 = *(const CHAR **)v7;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v23, v7);
    v25 = v9;
    p_Data2 = &v10[8].Data2;
    v24 = v10 + 8;
    Data4 = v10[8].Data4;
    v30 = v10 + 9;
    v32 = v10[9].Data4;
    v27 = v9;
    v29 = v9;
    v31 = 8LL;
    v33 = 8LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180238975, v11, v10, 0xEu, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
