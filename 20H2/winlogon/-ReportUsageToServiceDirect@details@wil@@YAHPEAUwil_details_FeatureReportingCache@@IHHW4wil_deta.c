/*
 * XREFs of ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_K@Z @ 0x14003BDC4
 * Callers:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x14003BD3C (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 * Callees:
 *     ?RecordFeatureUsageCallback@details@wil@@YAXIW4wil_details_ServiceReportingKind@@IPEAUwil_details_FeatureReportingCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x140025140 (-RecordFeatureUsageCallback@details@wil@@YAXIW4wil_details_ServiceReportingKind@@IPEAUwil_detail.c)
 *     ?wil_details_FeatureReporting_RecordUsageInCache@@YA?AUwil_details_RecordUsageResult@@PEAUwil_details_FeatureReportingCache@@W4wil_details_ServiceReportingKind@@II@Z @ 0x14002C3E4 (-wil_details_FeatureReporting_RecordUsageInCache@@YA-AUwil_details_RecordUsageResult@@PEAUwil_de.c)
 *     _guard_dispatch_icall_nop @ 0x14003D970 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::ReportUsageToServiceDirect(
        volatile signed __int32 *a1,
        unsigned int a2,
        int a3,
        int a4,
        unsigned int a5)
{
  _DWORD *v9; // rax
  __int64 v10; // xmm0_8
  __int64 v11; // r8
  unsigned int v12; // ebx
  void (*v13)(unsigned int, unsigned int, unsigned int, const char *); // rax
  __int64 v14; // rdx
  __int128 v16; // [rsp+30h] [rbp-38h] BYREF
  __int64 v17; // [rsp+40h] [rbp-28h]
  __int64 v18; // [rsp+48h] [rbp-20h] BYREF

  v9 = wil_details_FeatureReporting_RecordUsageInCache((__int64)&v18, a1, a5);
  v10 = *((_QWORD *)v9 + 2);
  v16 = *(_OWORD *)v9;
  v17 = v10;
  wil::details::RecordFeatureUsageCallback(a2, a5, v11, (const char *)a1, (_FILETIME)&v16);
  v12 = 0;
  if ( a3 )
  {
    v14 = a5;
    v13 = g_wil_details_internalRecordFeatureUsage;
    LODWORD(v14) = a5 | 0x80000000;
    if ( !a4 )
      v14 = a5;
    if ( g_wil_details_internalRecordFeatureUsage || (v13 = g_wil_details_apiRecordFeatureUsage) != 0LL )
      ((void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))v13)(a2, v14, 0LL, 0LL);
  }
  LOBYTE(v12) = (_DWORD)v17 == 0;
  return v12;
}
