/*
 * XREFs of ?wil_details_RecordUsageInPropertyCache@@YA?AUwil_details_RecordUsageResult@@PEATwil_details_FeaturePropertyCache@@W4wil_details_ServiceReportingKind@@II@Z @ 0x1800ABC6C
 * Callers:
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEATwil_details_FeaturePropertyCache@@IW4wil_details_ServiceReportingKind@@I_K@Z @ 0x180119278 (-ReportUsageToServiceDirect@details@wil@@YAHPEATwil_details_FeaturePropertyCache@@IW4wil_details.c)
 * Callees:
 *     ?wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z @ 0x1800ABD80 (-wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall wil_details_RecordUsageInPropertyCache(
        __int64 a1,
        union wil_details_FeaturePropertyCache *a2,
        int a3,
        int a4,
        unsigned int a5)
{
  int v5; // esi
  __int64 *v10; // r8
  int (*v11)(union wil_details_FeaturePropertyCache *, void *); // rdx
  int v13; // [rsp+20h] [rbp-50h]
  __int64 v14; // [rsp+28h] [rbp-48h] BYREF
  int v15; // [rsp+30h] [rbp-40h]
  int v16; // [rsp+34h] [rbp-3Ch]
  __int64 v17; // [rsp+38h] [rbp-38h] BYREF
  int v18; // [rsp+40h] [rbp-30h]
  int v19; // [rsp+44h] [rbp-2Ch]
  __int64 v20; // [rsp+48h] [rbp-28h] BYREF
  int v21; // [rsp+50h] [rbp-20h]
  __int64 v22; // [rsp+58h] [rbp-18h]

  *(_QWORD *)a1 = 0LL;
  v5 = 0;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a3 >= 0 )
  {
    if ( a3 <= 1 )
      goto LABEL_13;
    if ( a3 <= 3 )
    {
LABEL_4:
      switch ( a3 )
      {
        case 2:
          v13 = 0x10000;
          break;
        case 3:
          v13 = 0x40000;
          break;
        case 6:
          v13 = 0x20000;
          break;
        default:
          v13 = 0x80000;
          break;
      }
      v10 = &v14;
      v15 = v13;
      v11 = (int (*)(union wil_details_FeaturePropertyCache *, void *))wil_details_SetPropertyFlagCallback;
      v16 = 0;
      v14 = a1;
LABEL_7:
      LOBYTE(v5) = (unsigned int)wil_details_ModifyFeatureData(a2, v11, v10) == 0;
      *(_DWORD *)(a1 + 16) = v5;
      return a1;
    }
    if ( a3 <= 5 )
    {
LABEL_13:
      v20 = a1;
      v21 = a3;
      v22 = a5;
      v11 = (int (*)(union wil_details_FeaturePropertyCache *, void *))wil_details_SetPropertyCacheUsageCallback;
      if ( (a3 & 0xFFFFFFFB) != 0 )
        v11 = (int (*)(union wil_details_FeaturePropertyCache *, void *))wil_details_SetPropertyCacheOpportunityCallback;
      v10 = &v20;
      goto LABEL_7;
    }
    if ( a3 <= 7 )
      goto LABEL_4;
  }
  if ( (unsigned int)(a3 - 320) <= 0x3F && a3 - 320 == ((*(_DWORD *)a2 >> 7) & 0x3F) )
  {
    if ( (*(_BYTE *)a2 & 0x40) != 0 )
    {
      *(_DWORD *)(a1 + 16) = 1;
      return a1;
    }
    v19 = 1;
    v18 = 64;
    v17 = a1;
    wil_details_ModifyFeatureData(
      a2,
      (int (*)(union wil_details_FeaturePropertyCache *, void *))wil_details_SetPropertyFlagCallback,
      &v17);
  }
  *(_DWORD *)(a1 + 8) = a3;
  *(_DWORD *)(a1 + 4) = a5;
  *(_DWORD *)(a1 + 12) = a4;
  return a1;
}
