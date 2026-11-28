/*
 * XREFs of ?LogAsimovReportThrottleOccurrence@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEBUThrottleOccurrenceKey@23@K@Z @ 0x18020E9D4
 * Callers:
 *     ?LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x18020EA88 (-LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x180046B50 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::LogAsimovReportThrottleOccurrence(
        const struct Microsoft::Diagnostics::ThrottleOccurrenceKey *a1,
        unsigned int a2)
{
  const CHAR *v2; // r9
  UINT32 cData; // r10d
  LPCGUID v4; // r8
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v6[16]; // [rsp+50h] [rbp-38h] BYREF
  GUID *p_pRelatedActivityId; // [rsp+60h] [rbp-28h]
  UINT32 v8; // [rsp+68h] [rbp-20h]
  int v9; // [rsp+6Ch] [rbp-1Ch]
  GUID pRelatedActivityId; // [rsp+98h] [rbp+10h] BYREF

  pRelatedActivityId.Data1 = a2;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000uLL) )
  {
    if ( *((_QWORD *)v2 + 3) >= 0x10uLL )
      v2 = *(const CHAR **)v2;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v6, v2);
    v9 = 0;
    p_pRelatedActivityId = &pRelatedActivityId;
    v8 = cData;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_1802E9922,
      v4,
      &pRelatedActivityId,
      cData,
      (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
