/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToService @ 0x1C0032840
 * Callers:
 *     Feature_JunctionRedirectionTrust__private_IsEnabled @ 0x1C00324B8 (Feature_JunctionRedirectionTrust__private_IsEnabled.c)
 *     Feature_Servicing_2203c_37891168__private_IsEnabled @ 0x1C00331EC (Feature_Servicing_2203c_37891168__private_IsEnabled.c)
 *     Feature_Servicing_NtfsTimingBugcheck_37249824__private_IsEnabled @ 0x1C0033314 (Feature_Servicing_NtfsTimingBugcheck_37249824__private_IsEnabled.c)
 *     Feature_Servicing_GPOCompressionIssue_35168578__private_IsEnabled @ 0x1C003346C (Feature_Servicing_GPOCompressionIssue_35168578__private_IsEnabled.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x1C00328D0 (wil_details_FeatureReporting_ReportUsageToServiceDirect.c)
 *     wil_details_MapReportingKind @ 0x1C0032C3C (wil_details_MapReportingKind.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033790 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall wil_details_FeatureReporting_ReportUsageToService(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        int a7))(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD)
{
  int v8; // eax
  int v9; // r9d
  int v10; // r10d
  int v11; // r11d
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD); // rax
  char v13; // [rsp+30h] [rbp-28h]

  a7 = 3;
  v8 = wil_details_MapReportingKind(3LL, a6);
  result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))wil_details_FeatureReporting_ReportUsageToServiceDirect(
                                                                                                     v11,
                                                                                                     a2,
                                                                                                     v10,
                                                                                                     v9,
                                                                                                     v8);
  if ( (_DWORD)result )
  {
    result = g_wil_details_pfnFeatureLoggingHook;
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      v13 = 0;
      return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))g_wil_details_pfnFeatureLoggingHook(a2, a5, 0LL, a6, &a7, 0LL, v13, 1LL);
    }
  }
  return result;
}
