/*
 * XREFs of ?wil_details_FeatureReporting_RecordUsageInCache@@YA?AUwil_details_RecordUsageResult@@PEAUwil_details_FeatureReportingCache@@W4wil_details_ServiceReportingKind@@II@Z @ 0x1800759A4
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180004124 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QEAAX_.c)
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180075AAC (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180076530 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?wil_details_FeatureReporting_IncrementOpportunityInCache@@YAXPEAUwil_details_FeatureReportingCache@@W4wil_details_ServiceReportingKind@@IPEAUwil_details_RecordUsageResult@@@Z @ 0x1800A4C30 (-wil_details_FeatureReporting_IncrementOpportunityInCache@@YAXPEAUwil_details_FeatureReportingCa.c)
 *     ?wil_details_FeatureReporting_IncrementUsageInCache@@YAXPEAUwil_details_FeatureReportingCache@@W4wil_details_ServiceReportingKind@@IPEAUwil_details_RecordUsageResult@@@Z @ 0x1800B86BC (-wil_details_FeatureReporting_IncrementUsageInCache@@YAXPEAUwil_details_FeatureReportingCache@@W.c)
 */

_DWORD *__fastcall wil_details_FeatureReporting_RecordUsageInCache(
        __int64 a1,
        volatile signed __int32 *a2,
        int a3,
        int a4,
        unsigned int a5)
{
  int v6; // r8d
  _DWORD *v9; // r9
  int v10; // edx
  int v11; // r10d
  unsigned int v12; // edx
  signed __int32 v13; // eax
  int v15; // ebx
  int v16; // r10d
  int v17; // r10d
  unsigned __int32 v18; // eax
  int v19; // ecx
  unsigned __int32 v20; // ett

  v6 = 0;
  v9 = (_DWORD *)a1;
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( !a3 )
    goto LABEL_27;
  if ( a3 == 1 )
  {
LABEL_17:
    wil_details_FeatureReporting_IncrementOpportunityInCache(a2, (unsigned int)a3, a5, a1);
    return v9;
  }
  if ( a3 <= 1 )
    goto LABEL_12;
  if ( a3 <= 3 )
  {
LABEL_5:
    v10 = 0;
    v11 = a3 - 2;
    if ( v11 )
    {
      v16 = v11 - 1;
      if ( v16 )
      {
        v17 = v16 - 3;
        if ( v17 )
        {
          if ( v17 == 1 )
            v10 = 16;
        }
        else
        {
          v10 = 4;
        }
      }
      else
      {
        v10 = 8;
      }
    }
    else
    {
      v10 = 2;
    }
    v12 = v10 | 1;
    _m_prefetchw((const void *)a2);
    v13 = _InterlockedOr(a2, v12);
    *v9 = (v13 & 1) == 0;
    LOBYTE(v6) = (v12 & 0xFFFFFFFE & v13) == (v12 & 0xFFFFFFFE);
    v9[4] = v6;
    return v9;
  }
  if ( a3 == 4 )
  {
LABEL_27:
    wil_details_FeatureReporting_IncrementUsageInCache(a2, (unsigned int)a3, a5, a1);
    return v9;
  }
  if ( a3 == 5 )
    goto LABEL_17;
  if ( (unsigned int)(a3 - 6) <= 1 )
    goto LABEL_5;
LABEL_12:
  v15 = a3 - 320;
  if ( (unsigned int)(a3 - 320) < 0x40 )
  {
    v18 = *((_DWORD *)a2 + 1);
    do
    {
      if ( (v18 & 0x10) == 0 || (v19 = 1, ((v18 >> 5) & 0x3F) != v15) )
        v19 = 0;
      v9[4] = v19;
      v20 = v18;
      v18 = _InterlockedCompareExchange(a2 + 1, (32 * (v15 & 0x3F)) | v18 & 0xFFFFF81F | 0x10, v18);
    }
    while ( v20 != v18 );
  }
  v9[1] = a5;
  v9[2] = a3;
  v9[3] = a4;
  return v9;
}
