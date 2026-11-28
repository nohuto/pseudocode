/*
 * XREFs of wil_details_FeaturePropertyCache_ReportUsageToService @ 0x180048D74
 * Callers:
 *     BasepCloudFileCopy @ 0x180048BD8 (BasepCloudFileCopy.c)
 *     BasepIsProcessLongPathAwareByPolicy @ 0x180048C6C (BasepIsProcessLongPathAwareByPolicy.c)
 *     AppModelPolicy_GetPolicy_Internal @ 0x1800706E4 (AppModelPolicy_GetPolicy_Internal.c)
 *     NlsUpdateSystemLocale @ 0x1800AF230 (NlsUpdateSystemLocale.c)
 * Callees:
 *     wil_details_FeaturePropertyCache_ReportUsageToServiceDirect @ 0x180048DD8 (wil_details_FeaturePropertyCache_ReportUsageToServiceDirect.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall wil_details_FeaturePropertyCache_ReportUsageToService(
        int a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        int a5))(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD)
{
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD); // rax
  char v9; // [rsp+30h] [rbp-28h]

  a5 = 3;
  result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))wil_details_FeaturePropertyCache_ReportUsageToServiceDirect(
                                                                                                     a1,
                                                                                                     a2,
                                                                                                     a4 != 0 ? 2 : 6,
                                                                                                     a4,
                                                                                                     1);
  if ( (_DWORD)result )
  {
    result = g_wil_details_pfnFeatureLoggingHook;
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      v9 = 0;
      return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))g_wil_details_pfnFeatureLoggingHook(a2, a3, 0LL, a4, &a5, 0LL, v9, 1LL);
    }
  }
  return result;
}
