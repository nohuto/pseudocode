/*
 * XREFs of ?wil_details_FeatureReporting_ReportUsageToServiceDirect@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_K@Z @ 0x18003C80C
 * Callers:
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18003C7BC (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 * Callees:
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180092760 (_guard_dispatch_icall_nop.c)
 *     ?wil_details_FeatureReporting_IncrementOpportunityInCache@@YAXPEAUwil_details_FeatureReportingCache@@W4wil_details_ServiceReportingKind@@IPEAUwil_details_RecordUsageResult@@@Z @ 0x1800C395C (-wil_details_FeatureReporting_IncrementOpportunityInCache@@YAXPEAUwil_details_FeatureReportingCa.c)
 *     wil_details_FeatureReporting_IncrementUsageInCache @ 0x1800C3A44 (wil_details_FeatureReporting_IncrementUsageInCache.c)
 *     ?wil_RtlStagingConfig_RecordFeatureUsage@@YAJIIH@Z @ 0x1800F5C18 (-wil_RtlStagingConfig_RecordFeatureUsage@@YAJIIH@Z.c)
 */

__int64 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(
        volatile signed __int32 *a1,
        unsigned int a2,
        __int64 a3,
        int a4,
        unsigned int a5)
{
  unsigned int v5; // edi
  int v7; // r15d
  int v10; // edx
  unsigned int v11; // edx
  signed __int32 v12; // eax
  int v13; // ecx
  unsigned int v15; // r8d
  unsigned __int32 v16; // eax
  unsigned __int32 v17; // ett
  __int128 v18; // [rsp+30h] [rbp-50h] BYREF
  __int64 v19; // [rsp+40h] [rbp-40h]
  __int64 v20; // [rsp+48h] [rbp-38h] BYREF
  unsigned int v21; // [rsp+50h] [rbp-30h]
  __int64 v22; // [rsp+54h] [rbp-2Ch]
  int v23; // [rsp+5Ch] [rbp-24h]
  __int128 v24; // [rsp+60h] [rbp-20h] BYREF
  __int64 v25; // [rsp+70h] [rbp-10h]

  v5 = 0;
  v19 = 0LL;
  v7 = a3;
  v18 = 0LL;
  if ( !a5 )
    goto LABEL_30;
  if ( a5 == 1 )
  {
LABEL_29:
    wil_details_FeatureReporting_IncrementOpportunityInCache(a1, a5, a3, &v18);
    goto LABEL_10;
  }
  if ( (int)a5 <= 1 )
    goto LABEL_16;
  if ( (int)a5 <= 3 )
  {
LABEL_5:
    v10 = 0;
    switch ( a5 )
    {
      case 2u:
        v10 = 2;
        break;
      case 3u:
        v10 = 8;
        break;
      case 6u:
        v10 = 4;
        break;
      case 7u:
        v10 = 16;
        break;
    }
    v11 = v10 | 1;
    _m_prefetchw((const void *)a1);
    v12 = _InterlockedOr(a1, v11);
    v13 = v18;
    if ( (v12 & 1) == 0 )
      v13 = 1;
    LODWORD(v18) = v13;
    LODWORD(v19) = (v11 & 0xFFFFFFFE & v12) == (v11 & 0xFFFFFFFE);
    goto LABEL_10;
  }
  if ( a5 == 4 )
  {
LABEL_30:
    wil_details_FeatureReporting_IncrementUsageInCache(a1, a5, a3, &v18);
    goto LABEL_10;
  }
  if ( a5 == 5 )
    goto LABEL_29;
  if ( a5 - 6 <= 1 )
    goto LABEL_5;
LABEL_16:
  v15 = a5 - 320;
  if ( a5 - 320 < 0x40 )
  {
    v16 = *((_DWORD *)a1 + 1);
    do
    {
      if ( (v16 & 0x10) == 0 || (LODWORD(v19) = 1, ((v16 >> 5) & 0x3F) != v15) )
        LODWORD(v19) = 0;
      v17 = v16;
      v16 = _InterlockedCompareExchange(a1 + 1, (32 * (v15 & 0x3F)) | v16 & 0xFFFFF81F | 0x10, v16);
    }
    while ( v17 != v16 );
  }
  *((_QWORD *)&v18 + 1) = a5;
  DWORD1(v18) = 1;
LABEL_10:
  v25 = v19;
  v24 = v18;
  if ( g_wil_details_recordFeatureUsage )
  {
    g_wil_details_recordFeatureUsage(a2, a5, 1LL, a1, &v24);
    if ( v7 )
    {
      v20 = 0LL;
      v22 = 0LL;
      v21 = a5;
      v23 = a4;
      g_wil_details_recordFeatureUsage(a2, a5, 1LL, 0LL, &v20);
    }
  }
  else if ( v7 && a5 != 254 )
  {
    wil_RtlStagingConfig_RecordFeatureUsage(a2, a5, a4);
  }
  LOBYTE(v5) = (_DWORD)v25 == 0;
  return v5;
}
