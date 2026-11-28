/*
 * XREFs of ?ReportUsageToServiceDirect@details@wil@@YAHPEATwil_details_FeaturePropertyCache@@IW4wil_details_ServiceReportingKind@@I_K@Z @ 0x180119278
 * Callers:
 *     ?ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1801191E8 (-ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_.c)
 * Callees:
 *     ?RecordFeatureUsageCallback@details@wil@@YAXIW4wil_details_ServiceReportingKind@@IPEATwil_details_FeaturePropertyCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x18005E650 (-RecordFeatureUsageCallback@details@wil@@YAXIW4wil_details_ServiceReportingKind@@IPEATwil_detail.c)
 *     ?wil_details_RecordUsageInPropertyCache@@YA?AUwil_details_RecordUsageResult@@PEATwil_details_FeaturePropertyCache@@W4wil_details_ServiceReportingKind@@II@Z @ 0x1800ABC6C (-wil_details_RecordUsageInPropertyCache@@YA-AUwil_details_RecordUsageResult@@PEATwil_details_Fea.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::ReportUsageToServiceDirect(
        union wil_details_FeaturePropertyCache *a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        unsigned int a5)
{
  __int64 v8; // rax
  __int64 v9; // xmm1_8
  unsigned int v10; // ebx
  void (*v11)(unsigned int, unsigned int, unsigned int, const char *); // rax
  __int64 v12; // rdx
  __int128 v14; // [rsp+30h] [rbp-38h] BYREF
  __int64 v15; // [rsp+40h] [rbp-28h]
  __int64 v16; // [rsp+48h] [rbp-20h] BYREF

  v8 = wil_details_RecordUsageInPropertyCache((__int64)&v16, a1, a3, a4, a5);
  v9 = *(_QWORD *)(v8 + 16);
  v14 = *(_OWORD *)v8;
  v15 = v9;
  wil::details::RecordFeatureUsageCallback(a2, a3, a5, a1, &v14);
  v10 = 0;
  if ( (*(_DWORD *)a1 & 0x30) == 0x20 )
  {
    v11 = g_wil_details_internalRecordFeatureUsage;
    v12 = a3;
    LODWORD(v12) = a3 | 0x80000000;
    if ( (*(_DWORD *)a1 & 4) == 0 )
      v12 = a3;
    if ( g_wil_details_internalRecordFeatureUsage || (v11 = g_wil_details_apiRecordFeatureUsage) != 0LL )
      ((void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))v11)(a2, v12, 0LL, 0LL);
  }
  LOBYTE(v10) = (_DWORD)v15 == 0;
  return v10;
}
