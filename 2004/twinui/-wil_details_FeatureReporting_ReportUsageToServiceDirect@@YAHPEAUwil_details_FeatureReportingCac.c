/*
 * XREFs of ?wil_details_FeatureReporting_ReportUsageToServiceDirect@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_K@Z @ 0x18004A3A8
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ExperimentalKGL@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180047468 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ExperimentalKGL@@@details@wil@@QEAAX_NW4R.c)
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800475BC (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     ?wil_details_FeatureReporting_ReportVariantUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HEIW4wil_VariantReportingKind@@_K@Z @ 0x18013A30C (-wil_details_FeatureReporting_ReportVariantUsageToService@@YAXPEAUwil_details_FeatureReportingCa.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?wil_RtlStagingConfig_RecordFeatureUsage@@YAJIIH@Z @ 0x18011E2B4 (-wil_RtlStagingConfig_RecordFeatureUsage@@YAJIIH@Z.c)
 *     ?wil_details_FeatureReporting_IncrementOpportunityInCache@@YAXPEAUwil_details_FeatureReportingCache@@W4wil_details_ServiceReportingKind@@IPEAUwil_details_RecordUsageResult@@@Z @ 0x180128390 (-wil_details_FeatureReporting_IncrementOpportunityInCache@@YAXPEAUwil_details_FeatureReportingCa.c)
 *     ?wil_details_FeatureReporting_IncrementUsageInCache@@YAXPEAUwil_details_FeatureReportingCache@@W4wil_details_ServiceReportingKind@@IPEAUwil_details_RecordUsageResult@@@Z @ 0x180128478 (-wil_details_FeatureReporting_IncrementUsageInCache@@YAXPEAUwil_details_FeatureReportingCache@@W.c)
 */

__int64 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(
        volatile signed __int32 *a1,
        unsigned int a2,
        __int64 a3,
        int a4,
        int a5,
        unsigned int a6)
{
  unsigned int v6; // edi
  int v8; // r15d
  int v11; // edx
  unsigned int v12; // edx
  signed __int32 v13; // eax
  int v14; // ecx
  int v16; // r8d
  unsigned __int32 v17; // eax
  unsigned __int32 v18; // ett
  __int128 v19; // [rsp+30h] [rbp-50h] BYREF
  __int64 v20; // [rsp+40h] [rbp-40h]
  __int64 v21; // [rsp+48h] [rbp-38h] BYREF
  int v22; // [rsp+50h] [rbp-30h]
  __int64 v23; // [rsp+54h] [rbp-2Ch]
  int v24; // [rsp+5Ch] [rbp-24h]
  __int128 v25; // [rsp+60h] [rbp-20h] BYREF
  __int64 v26; // [rsp+70h] [rbp-10h]

  v6 = 0;
  v20 = 0LL;
  v8 = a3;
  v19 = 0LL;
  if ( !a5 )
    goto LABEL_32;
  if ( a5 == 1 )
  {
LABEL_31:
    wil_details_FeatureReporting_IncrementOpportunityInCache(a1, (unsigned int)a5, a3, &v19);
    goto LABEL_10;
  }
  if ( a5 <= 1 )
    goto LABEL_24;
  if ( a5 <= 3 )
  {
LABEL_5:
    v11 = 0;
    switch ( a5 )
    {
      case 2:
        v11 = 2;
        break;
      case 3:
        v11 = 8;
        break;
      case 6:
        v11 = 4;
        break;
      case 7:
        v11 = 16;
        break;
    }
    v12 = v11 | 1;
    _m_prefetchw((const void *)a1);
    v13 = _InterlockedOr(a1, v12);
    v14 = v19;
    if ( (v13 & 1) == 0 )
      v14 = 1;
    LODWORD(v19) = v14;
    LODWORD(v20) = (v12 & 0xFFFFFFFE & v13) == (v12 & 0xFFFFFFFE);
    goto LABEL_10;
  }
  if ( a5 == 4 )
  {
LABEL_32:
    wil_details_FeatureReporting_IncrementUsageInCache(a1, (unsigned int)a5, a3, &v19);
    goto LABEL_10;
  }
  if ( a5 == 5 )
    goto LABEL_31;
  if ( (unsigned int)(a5 - 6) <= 1 )
    goto LABEL_5;
LABEL_24:
  v16 = a5 - 320;
  if ( (unsigned int)(a5 - 320) < 0x40 )
  {
    v17 = *((_DWORD *)a1 + 1);
    do
    {
      if ( (v17 & 0x10) == 0 || (LODWORD(v20) = 1, ((v17 >> 5) & 0x3F) != v16) )
        LODWORD(v20) = 0;
      v18 = v17;
      v17 = _InterlockedCompareExchange(a1 + 1, (32 * (v16 & 0x3F)) | v17 & 0xFFFFF81F | 0x10, v17);
    }
    while ( v18 != v17 );
  }
  *((_QWORD *)&v19 + 1) = __PAIR64__(a6, a5);
  DWORD1(v19) = 1;
LABEL_10:
  v26 = v20;
  v25 = v19;
  if ( g_wil_details_recordFeatureUsage )
  {
    g_wil_details_recordFeatureUsage(a2, (unsigned int)a5, 1LL, a1, &v25);
    if ( v8 )
    {
      v21 = 0LL;
      v23 = 0LL;
      v22 = a5;
      v24 = a4;
      g_wil_details_recordFeatureUsage(a2, (unsigned int)a5, 1LL, 0LL, &v21);
    }
  }
  else if ( v8 && a5 != 254 )
  {
    wil_RtlStagingConfig_RecordFeatureUsage(a2, a5, a4);
  }
  LOBYTE(v6) = (_DWORD)v26 == 0;
  return v6;
}
