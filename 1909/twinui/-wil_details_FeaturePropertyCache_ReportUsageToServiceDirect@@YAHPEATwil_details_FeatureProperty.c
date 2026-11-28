/*
 * XREFs of ?wil_details_FeaturePropertyCache_ReportUsageToServiceDirect@@YAHPEATwil_details_FeaturePropertyCache@@IW4wil_details_ServiceReportingKind@@I_K@Z @ 0x18012968C
 * Callers:
 *     ?wil_details_FeaturePropertyCache_ReportVariantUsageToService@@YAXPEAUwil_details_FeatureVariantPropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HEW4wil_VariantReportingKind@@_K@Z @ 0x18013B2EC (-wil_details_FeaturePropertyCache_ReportVariantUsageToService@@YAXPEAUwil_details_FeatureVariant.c)
 * Callees:
 *     ?wil_details_RecordUsageInPropertyCache@@YA?AUwil_details_RecordUsageResult@@PEATwil_details_FeaturePropertyCache@@W4wil_details_ServiceReportingKind@@II@Z @ 0x1800369EC (-wil_details_RecordUsageInPropertyCache@@YA-AUwil_details_RecordUsageResult@@PEATwil_details_Fea.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil_details_FeaturePropertyCache_ReportUsageToServiceDirect(
        volatile signed __int32 *a1,
        unsigned int a2,
        unsigned int a3,
        int a4)
{
  int v7; // r14d
  __int64 v8; // rax
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v12; // [rsp+30h] [rbp-68h] BYREF
  unsigned int v13; // [rsp+38h] [rbp-60h]
  __int64 v14; // [rsp+3Ch] [rbp-5Ch]
  int v15; // [rsp+44h] [rbp-54h]
  __int128 v16; // [rsp+48h] [rbp-50h] BYREF
  __int64 v17; // [rsp+58h] [rbp-40h]

  v7 = *a1 & 0x30;
  v8 = wil_details_RecordUsageInPropertyCache((__int64)&v12, a1, a3, a4);
  v9 = 0;
  v16 = *(_OWORD *)v8;
  v17 = *(_QWORD *)(v8 + 16);
  if ( g_wil_details_recordFeatureUsage )
  {
    g_wil_details_recordFeatureUsage(a2, a3, 1LL, a1, &v16);
    if ( v7 == 32 )
    {
      v10 = ((unsigned __int32)*a1 >> 2) & 1;
      v12 = 0LL;
      v15 = v10;
      v14 = 0LL;
      v13 = a3;
      g_wil_details_recordFeatureUsage(a2, a3, 1LL, 0LL, &v12);
    }
  }
  LOBYTE(v9) = (_DWORD)v17 == 0;
  return v9;
}
