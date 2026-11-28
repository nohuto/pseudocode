/*
 * XREFs of ?wil_details_RecordUsageInPropertyCache@@YA?AUwil_details_RecordUsageResult@@PEATwil_details_FeaturePropertyCache@@W4wil_details_ServiceReportingKind@@II@Z @ 0x1800AE2EC
 * Callers:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800AE19C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@wil@.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800AE644 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 * Callees:
 *     ?wil_details_SetPropertyFlagCallback@@YAHPEATwil_details_FeaturePropertyCache@@PEAX@Z @ 0x1800377A0 (-wil_details_SetPropertyFlagCallback@@YAHPEATwil_details_FeaturePropertyCache@@PEAX@Z.c)
 *     ?wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z @ 0x1800AED80 (-wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil_details_RecordUsageInPropertyCache(
        __int64 a1,
        volatile signed __int32 *a2,
        int a3,
        int a4,
        unsigned int a5)
{
  int v5; // esi
  signed __int32 v10; // ebx
  __int64 (__fastcall *v12)(union wil_details_FeaturePropertyCache *, __int64 *); // rbx
  signed __int32 v13; // r15d
  __int64 v14; // [rsp+20h] [rbp-50h] BYREF
  signed __int32 v15; // [rsp+28h] [rbp-48h]
  int v16; // [rsp+2Ch] [rbp-44h]
  __int64 v17; // [rsp+30h] [rbp-40h] BYREF
  int v18; // [rsp+38h] [rbp-38h]
  int v19; // [rsp+3Ch] [rbp-34h]
  __int64 v20; // [rsp+40h] [rbp-30h] BYREF
  int v21; // [rsp+48h] [rbp-28h]
  __int64 v22; // [rsp+50h] [rbp-20h]
  volatile signed __int32 v23; // [rsp+58h] [rbp-18h] BYREF
  volatile signed __int32 v24; // [rsp+5Ch] [rbp-14h] BYREF

  *(_QWORD *)a1 = 0LL;
  v5 = 0;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a3 >= 0 )
  {
    if ( a3 <= 1 )
      goto LABEL_11;
    if ( a3 <= 3 )
      goto LABEL_4;
    if ( a3 <= 5 )
    {
LABEL_11:
      v21 = a3;
      v20 = a1;
      v22 = a5;
      v12 = (__int64 (__fastcall *)(union wil_details_FeaturePropertyCache *, __int64 *))wil_details_SetPropertyCacheUsageCallback;
      if ( (a3 & 0xFFFFFFFB) != 0 )
        v12 = (__int64 (__fastcall *)(union wil_details_FeaturePropertyCache *, __int64 *))wil_details_SetPropertyCacheOpportunityCallback;
      while ( 1 )
      {
        v24 = *a2;
        v24 = *a2;
        v13 = v24;
        if ( !(unsigned int)v12((union wil_details_FeaturePropertyCache *)&v24, &v20) )
          goto LABEL_8;
        if ( v13 == _InterlockedCompareExchange(a2, v24, v13) )
          goto LABEL_9;
      }
    }
    if ( a3 <= 7 )
    {
LABEL_4:
      v23 = 0;
      switch ( a3 )
      {
        case 2:
          v23 = 0x10000;
          break;
        case 3:
          v23 = 0x40000;
          break;
        case 6:
          v23 = 0x20000;
          break;
        default:
          v23 = 0x80000;
          break;
      }
      v15 = v23;
      v16 = 0;
      v14 = a1;
      while ( 1 )
      {
        v23 = *a2;
        v23 = *a2;
        v10 = v23;
        if ( !(unsigned int)wil_details_SetPropertyFlagCallback((union wil_details_FeaturePropertyCache *)&v23, &v14) )
          break;
        if ( v10 == _InterlockedCompareExchange(a2, v23, v10) )
          goto LABEL_9;
      }
LABEL_8:
      v5 = 1;
LABEL_9:
      *(_DWORD *)(a1 + 16) = v5;
      return a1;
    }
  }
  if ( (unsigned int)(a3 - 320) <= 0x3F && a3 - 320 == (((unsigned __int32)*a2 >> 7) & 0x3F) )
  {
    if ( (*(_BYTE *)a2 & 0x40) != 0 )
    {
      *(_DWORD *)(a1 + 16) = 1;
      return a1;
    }
    v24 = 64;
    v18 = 64;
    v19 = 1;
    v17 = a1;
    wil_details_ModifyFeatureData(
      (union wil_details_FeaturePropertyCache *)a2,
      (int (*)(union wil_details_FeaturePropertyCache *, void *))wil_details_SetPropertyFlagCallback,
      &v17);
  }
  *(_DWORD *)(a1 + 8) = a3;
  *(_DWORD *)(a1 + 4) = a5;
  *(_DWORD *)(a1 + 12) = a4;
  return a1;
}
