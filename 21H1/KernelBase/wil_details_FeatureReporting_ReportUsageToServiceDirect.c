/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x180053A0C
 * Callers:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1800539BC (wil_details_FeatureReporting_ReportUsageToService.c)
 * Callees:
 *     wil_details_FeatureReporting_RecordUsageInCache @ 0x180053AAC (wil_details_FeatureReporting_RecordUsageInCache.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180091FD0 (_guard_dispatch_icall_nop.c)
 *     wil_RtlStagingConfig_RecordFeatureUsage @ 0x1800C38D4 (wil_RtlStagingConfig_RecordFeatureUsage.c)
 */

__int64 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(
        __int64 a1,
        unsigned int a2,
        int a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 v9; // rax
  unsigned int v10; // ebx
  __int64 v12; // [rsp+30h] [rbp-68h] BYREF
  unsigned int v13; // [rsp+38h] [rbp-60h]
  __int64 v14; // [rsp+3Ch] [rbp-5Ch]
  unsigned int v15; // [rsp+44h] [rbp-54h]
  __int128 v16; // [rsp+48h] [rbp-50h] BYREF
  __int64 v17; // [rsp+58h] [rbp-40h]

  v9 = wil_details_FeatureReporting_RecordUsageInCache(&v12, a1, a5);
  v10 = 0;
  v16 = *(_OWORD *)v9;
  v17 = *(_QWORD *)(v9 + 16);
  if ( g_wil_details_recordFeatureUsage )
  {
    g_wil_details_recordFeatureUsage(a2, a5, 1LL, a1, &v16);
    if ( a3 )
    {
      v12 = 0LL;
      v14 = 0LL;
      v13 = a5;
      v15 = a4;
      g_wil_details_recordFeatureUsage(a2, a5, 1LL, 0LL, &v12);
    }
  }
  else if ( a3 && a5 != 254 )
  {
    wil_RtlStagingConfig_RecordFeatureUsage(a2, a5, a4);
  }
  LOBYTE(v10) = (_DWORD)v17 == 0;
  return v10;
}
