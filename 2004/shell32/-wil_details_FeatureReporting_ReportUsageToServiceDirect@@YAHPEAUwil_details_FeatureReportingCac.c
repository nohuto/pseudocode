/*
 * XREFs of ?wil_details_FeatureReporting_ReportUsageToServiceDirect@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_K@Z @ 0x1800761EC
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800755EC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QE.c)
 * Callees:
 *     ?wil_details_FeatureReporting_IncrementOpportunityInCache@@YAXPEAUwil_details_FeatureReportingCache@@W4wil_details_ServiceReportingKind@@IPEAUwil_details_RecordUsageResult@@@Z @ 0x1800A4C30 (-wil_details_FeatureReporting_IncrementOpportunityInCache@@YAXPEAUwil_details_FeatureReportingCa.c)
 *     ?wil_details_FeatureReporting_IncrementUsageInCache@@YAXPEAUwil_details_FeatureReportingCache@@W4wil_details_ServiceReportingKind@@IPEAUwil_details_RecordUsageResult@@@Z @ 0x1800B86BC (-wil_details_FeatureReporting_IncrementUsageInCache@@YAXPEAUwil_details_FeatureReportingCache@@W.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?wil_RtlStagingConfig_RecordFeatureUsage@@YAJIIH@Z @ 0x1801C3708 (-wil_RtlStagingConfig_RecordFeatureUsage@@YAJIIH@Z.c)
 */

__int64 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(
        volatile signed __int32 *a1,
        unsigned int a2,
        int a3,
        int a4,
        int a5,
        unsigned int a6,
        unsigned int a7)
{
  unsigned int v7; // edi
  int v12; // edx
  unsigned int v13; // edx
  signed __int32 v14; // eax
  int v15; // ecx
  unsigned int v16; // esi
  int v18; // r8d
  unsigned __int32 v19; // eax
  unsigned __int32 v20; // ett
  __int128 v21; // [rsp+30h] [rbp-50h] BYREF
  __int64 v22; // [rsp+40h] [rbp-40h]
  __int64 v23; // [rsp+48h] [rbp-38h] BYREF
  int v24; // [rsp+50h] [rbp-30h]
  __int64 v25; // [rsp+54h] [rbp-2Ch]
  int v26; // [rsp+5Ch] [rbp-24h]
  __int128 v27; // [rsp+60h] [rbp-20h] BYREF
  __int64 v28; // [rsp+70h] [rbp-10h]

  v7 = 0;
  v22 = 0LL;
  v21 = 0LL;
  if ( !a5 )
    goto LABEL_15;
  if ( a5 == 1 )
  {
LABEL_14:
    v16 = a7;
    wil_details_FeatureReporting_IncrementOpportunityInCache(a1, (unsigned int)a5, a7, &v21);
    goto LABEL_10;
  }
  if ( a5 <= 1 )
    goto LABEL_19;
  if ( a5 <= 3 )
  {
LABEL_5:
    v12 = 0;
    switch ( a5 )
    {
      case 2:
        v12 = 2;
        break;
      case 3:
        v12 = 8;
        break;
      case 6:
        v12 = 4;
        break;
      case 7:
        v12 = 16;
        break;
    }
    v13 = v12 | 1;
    _m_prefetchw((const void *)a1);
    v14 = _InterlockedOr(a1, v13);
    v15 = v21;
    v16 = a7;
    if ( (v14 & 1) == 0 )
      v15 = 1;
    LODWORD(v21) = v15;
    LODWORD(v22) = (v13 & 0xFFFFFFFE & v14) == (v13 & 0xFFFFFFFE);
    goto LABEL_10;
  }
  if ( a5 == 4 )
  {
LABEL_15:
    v16 = a7;
    wil_details_FeatureReporting_IncrementUsageInCache(a1, (unsigned int)a5, a7, &v21);
    goto LABEL_10;
  }
  if ( a5 == 5 )
    goto LABEL_14;
  if ( (unsigned int)(a5 - 6) <= 1 )
    goto LABEL_5;
LABEL_19:
  v18 = a5 - 320;
  if ( (unsigned int)(a5 - 320) < 0x40 )
  {
    v19 = *((_DWORD *)a1 + 1);
    do
    {
      if ( (v19 & 0x10) == 0 || (LODWORD(v22) = 1, ((v19 >> 5) & 0x3F) != v18) )
        LODWORD(v22) = 0;
      v20 = v19;
      v19 = _InterlockedCompareExchange(a1 + 1, (32 * (v18 & 0x3F)) | v19 & 0xFFFFF81F | 0x10, v19);
    }
    while ( v20 != v19 );
  }
  v16 = a7;
  DWORD1(v21) = a7;
  *((_QWORD *)&v21 + 1) = __PAIR64__(a6, a5);
LABEL_10:
  v28 = v22;
  v27 = v21;
  if ( g_wil_details_recordFeatureUsage )
  {
    g_wil_details_recordFeatureUsage(a2, (unsigned int)a5, v16, a1, &v27);
    if ( a3 )
    {
      v23 = 0LL;
      v25 = 0LL;
      v24 = a5;
      v26 = a4;
      g_wil_details_recordFeatureUsage(a2, (unsigned int)a5, v16, 0LL, &v23);
    }
  }
  else if ( a3 && a5 != 254 )
  {
    wil_RtlStagingConfig_RecordFeatureUsage(a2, a5, a4);
  }
  LOBYTE(v7) = (_DWORD)v28 == 0;
  return v7;
}
