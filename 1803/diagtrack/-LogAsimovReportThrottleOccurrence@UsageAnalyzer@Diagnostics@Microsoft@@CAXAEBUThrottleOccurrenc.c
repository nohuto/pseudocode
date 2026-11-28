/*
 * XREFs of ?LogAsimovReportThrottleOccurrence@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEBUThrottleOccurrenceKey@23@K@Z @ 0x1801A4888
 * Callers:
 *     ?LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1801A493C (-LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x180038C58 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::LogAsimovReportThrottleOccurrence(const CHAR *a1, int a2)
{
  const CHAR *v2; // rdx
  LPCGUID cData; // r9
  LPCGUID v4; // r8
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v6[16]; // [rsp+50h] [rbp-38h] BYREF
  int *v7; // [rsp+60h] [rbp-28h]
  int v8; // [rsp+68h] [rbp-20h]
  int v9; // [rsp+6Ch] [rbp-1Ch]
  int v10; // [rsp+98h] [rbp+10h] BYREF

  v10 = a2;
  v2 = a1;
  if ( (unsigned int)hProvider > 4
    && (qword_1802D0100 & 0x400000000LL) != 0
    && (qword_1802D0108 & 0x400000000LL) == qword_1802D0108 )
  {
    if ( *((_QWORD *)a1 + 3) >= 0x10uLL )
      v2 = *(const CHAR **)a1;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v6, v2);
    v9 = 0;
    v7 = &v10;
    v8 = (int)cData;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_180238B18,
      v4,
      cData,
      (UINT32)cData,
      (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
