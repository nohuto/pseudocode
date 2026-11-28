/*
 * XREFs of ?wil_details_RecordUsageInPropertyCache@@YA?AUwil_details_RecordUsageResult@@PEATwil_details_FeaturePropertyCache@@W4wil_details_ServiceReportingKind@@II@Z @ 0x180003840
 * Callers:
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEATwil_details_FeaturePropertyCache@@IW4wil_details_ServiceReportingKind@@I_K@Z @ 0x18000D884 (-ReportUsageToServiceDirect@details@wil@@YAHPEATwil_details_FeaturePropertyCache@@IW4wil_details.c)
 * Callees:
 *     ?wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z @ 0x180003920 (-wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z.c)
 */

__int64 __fastcall wil_details_RecordUsageInPropertyCache(
        __int64 a1,
        union wil_details_FeaturePropertyCache *a2,
        int a3)
{
  int v3; // eax
  BOOL v7; // ebp
  int v9; // esi
  int (*v10)(union wil_details_FeaturePropertyCache *, void *); // rdx
  int v11; // edx
  __int64 v12; // [rsp+20h] [rbp-48h] BYREF
  int v13; // [rsp+28h] [rbp-40h]
  int v14; // [rsp+2Ch] [rbp-3Ch]
  __int64 v15; // [rsp+30h] [rbp-38h] BYREF
  int v16; // [rsp+38h] [rbp-30h]
  int v17; // [rsp+3Ch] [rbp-2Ch]
  __int64 v18; // [rsp+40h] [rbp-28h] BYREF
  int v19; // [rsp+48h] [rbp-20h]
  __int64 v20; // [rsp+50h] [rbp-18h]
  int v21; // [rsp+88h] [rbp+20h]

  v3 = 0;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a3 == 2 || a3 == 6 )
  {
LABEL_2:
    v21 = 0;
    switch ( a3 )
    {
      case 2:
        v21 = 0x10000;
        break;
      case 3:
        v21 = 0x40000;
        break;
      case 6:
        v21 = 0x20000;
        break;
      case 7:
        v21 = 0x80000;
        break;
    }
    v16 = v21;
    v17 = 0;
    v15 = a1;
    v7 = wil_details_ModifyFeatureData(
           a2,
           (int (*)(union wil_details_FeaturePropertyCache *, void *))wil_details_SetPropertyFlagCallback,
           &v15) == 0;
LABEL_5:
    *(_DWORD *)(a1 + 16) = v7;
  }
  else
  {
    switch ( a3 )
    {
      case 0:
      case 1:
      case 4:
      case 5:
        v18 = a1;
        v9 = 0;
        v19 = a3;
        LOBYTE(v3) = (a3 & 0xFFFFFFFB) == 0;
        v10 = (int (*)(union wil_details_FeaturePropertyCache *, void *))wil_details_SetPropertyCacheUsageCallback;
        if ( !v3 )
          v10 = (int (*)(union wil_details_FeaturePropertyCache *, void *))wil_details_SetPropertyCacheOpportunityCallback;
        v20 = 1LL;
        LOBYTE(v9) = (unsigned int)wil_details_ModifyFeatureData(a2, v10, &v18) == 0;
        *(_DWORD *)(a1 + 16) = v9;
        return a1;
      case 3:
      case 7:
        goto LABEL_2;
      default:
        v7 = 1;
        if ( (unsigned int)(a3 - 320) > 0x3F )
          goto LABEL_21;
        v11 = *(_DWORD *)a2;
        if ( a3 - 320 != ((*(_DWORD *)a2 >> 7) & 0x3F) )
          goto LABEL_21;
        if ( (v11 & 0x40) != 0 )
          goto LABEL_5;
        v13 = 64;
        v14 = 1;
        v12 = a1;
        wil_details_ModifyFeatureData(
          a2,
          (int (*)(union wil_details_FeaturePropertyCache *, void *))wil_details_SetPropertyFlagCallback,
          &v12);
LABEL_21:
        *(_DWORD *)(a1 + 8) = a3;
        *(_DWORD *)(a1 + 12) = 0;
        *(_DWORD *)(a1 + 4) = 1;
        break;
    }
  }
  return a1;
}
