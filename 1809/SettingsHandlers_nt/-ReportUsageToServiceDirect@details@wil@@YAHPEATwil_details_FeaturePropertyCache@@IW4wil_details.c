/*
 * XREFs of ?ReportUsageToServiceDirect@details@wil@@YAHPEATwil_details_FeaturePropertyCache@@IW4wil_details_ServiceReportingKind@@I_K@Z @ 0x18002C0FC
 * Callers:
 *     ?ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18002C068 (-ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_.c)
 *     ?ReportVariantUsageToService@details@wil@@YAXPEAUwil_details_FeatureVariantPropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HEW4wil_VariantReportingKind@@_K@Z @ 0x1800521F8 (-ReportVariantUsageToService@details@wil@@YAXPEAUwil_details_FeatureVariantPropertyCache@@IPEBUF.c)
 * Callees:
 *     ?RecordFeatureUsageCallback@details@wil@@YAXIW4wil_details_ServiceReportingKind@@IPEATwil_details_FeaturePropertyCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x18002BE4C (-RecordFeatureUsageCallback@details@wil@@YAXIW4wil_details_ServiceReportingKind@@IPEATwil_detail.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x1800BE210 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?wil_details_RecordUsageInPropertyCache@@YA?AUwil_details_RecordUsageResult@@PEATwil_details_FeaturePropertyCache@@W4wil_details_ServiceReportingKind@@II@Z @ 0x1800BF0B8 (-wil_details_RecordUsageInPropertyCache@@YA-AUwil_details_RecordUsageResult@@PEATwil_details_Fea.c)
 */

__int64 __fastcall wil::details::ReportUsageToServiceDirect(
        union wil_details_FeaturePropertyCache *a1,
        unsigned int a2,
        unsigned int a3)
{
  __int64 v6; // rax
  __int64 v7; // xmm1_8
  __int64 v8; // r8
  int v9; // ecx
  char v10; // al
  unsigned int v11; // ebx
  unsigned int v12; // edx
  char *v14; // [rsp+20h] [rbp-48h]
  char v15[16]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v16; // [rsp+40h] [rbp-28h]
  _BYTE v17[32]; // [rsp+48h] [rbp-20h] BYREF

  v6 = wil_details_RecordUsageInPropertyCache(v17, a1);
  v7 = *(_QWORD *)(v6 + 16);
  *(_OWORD *)v15 = *(_OWORD *)v6;
  v16 = v7;
  wil::details::RecordFeatureUsageCallback(a2, a3, v8, a1, v15);
  v9 = *(_DWORD *)a1;
  v10 = *(_DWORD *)a1 & 0x30;
  v11 = 0;
  if ( v10 == 32 )
  {
    v12 = a3 | 0x80000000;
    if ( (v9 & 4) == 0 )
      v12 = a3;
    wil::details::WilApi_RecordFeatureUsage((wil::details *)a2, v12, 0, 0, v14);
  }
  LOBYTE(v11) = (_DWORD)v16 == 0;
  return v11;
}
