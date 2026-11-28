/*
 * XREFs of ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_K@Z @ 0x18009D834
 * Callers:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18009D7AC (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 * Callees:
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18009BDA0 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?RecordFeatureUsageCallback@details@wil@@YAXIW4wil_details_ServiceReportingKind@@IPEAUwil_details_FeatureReportingCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x18009D6E4 (-RecordFeatureUsageCallback@details@wil@@YAXIW4wil_details_ServiceReportingKind@@IPEAUwil_detail.c)
 *     ?wil_details_FeatureReporting_IncrementOpportunityInCache@@YAXPEAUwil_details_FeatureReportingCache@@W4wil_details_ServiceReportingKind@@IPEAUwil_details_RecordUsageResult@@@Z @ 0x1800E54DC (-wil_details_FeatureReporting_IncrementOpportunityInCache@@YAXPEAUwil_details_FeatureReportingCa.c)
 *     wil_details_FeatureReporting_IncrementUsageInCache @ 0x1800E55C4 (wil_details_FeatureReporting_IncrementUsageInCache.c)
 */

__int64 __fastcall wil::details::ReportUsageToServiceDirect(
        volatile signed __int32 *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  unsigned int v5; // edi
  int v6; // r15d
  int v9; // edx
  unsigned int v10; // edx
  signed __int32 v11; // eax
  unsigned __int32 v12; // eax
  unsigned __int32 v13; // ett
  __int128 v15; // [rsp+30h] [rbp-30h]
  __int64 v16; // [rsp+40h] [rbp-20h]
  char v17[16]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v18; // [rsp+58h] [rbp-8h]

  v5 = 0;
  v16 = 0LL;
  v6 = a3;
  v15 = 0LL;
  if ( !a5 )
    goto LABEL_25;
  if ( a5 == 1 )
  {
LABEL_24:
    wil_details_FeatureReporting_IncrementOpportunityInCache(a1, (unsigned int)a5);
    goto LABEL_26;
  }
  if ( a5 <= 1 )
    goto LABEL_17;
  if ( a5 <= 3 )
  {
LABEL_8:
    v9 = 0;
    switch ( a5 )
    {
      case 2:
        v9 = 2;
        break;
      case 3:
        v9 = 8;
        break;
      case 6:
        v9 = 4;
        break;
      case 7:
        v9 = 16;
        break;
    }
    v10 = v9 | 1;
    _m_prefetchw((const void *)a1);
    v11 = _InterlockedOr(a1, v10);
    LODWORD(v15) = (v11 & 1) == 0;
    LODWORD(v16) = (v10 & 0xFFFFFFFE & v11) == (v10 & 0xFFFFFFFE);
    goto LABEL_26;
  }
  if ( a5 == 4 )
  {
LABEL_25:
    wil_details_FeatureReporting_IncrementUsageInCache(a1, (unsigned int)a5);
    goto LABEL_26;
  }
  if ( a5 == 5 )
    goto LABEL_24;
  if ( (unsigned int)(a5 - 6) <= 1 )
    goto LABEL_8;
LABEL_17:
  a3 = (unsigned int)(a5 - 320);
  if ( (unsigned int)a3 < 0x40 )
  {
    v12 = *((_DWORD *)a1 + 1);
    do
    {
      if ( (v12 & 0x10) == 0 || (LODWORD(v16) = 1, ((v12 >> 5) & 0x3F) != (_DWORD)a3) )
        LODWORD(v16) = 0;
      v13 = v12;
      v12 = _InterlockedCompareExchange(a1 + 1, (32 * (((_BYTE)a5 - 64) & 0x3F)) | v12 & 0xFFFFF81F | 0x10, v12);
    }
    while ( v13 != v12 );
  }
  *((_QWORD *)&v15 + 1) = (unsigned int)a5;
  DWORD1(v15) = 1;
LABEL_26:
  v18 = v16;
  *(_OWORD *)v17 = v15;
  wil::details::RecordFeatureUsageCallback(a2, a5, a3, (struct wil_details_FeatureReportingCache *)a1, v17);
  if ( v6 )
    wil::details::WilApi_RecordFeatureUsage((wil::details *)a2);
  LOBYTE(v5) = (_DWORD)v18 == 0;
  return v5;
}
