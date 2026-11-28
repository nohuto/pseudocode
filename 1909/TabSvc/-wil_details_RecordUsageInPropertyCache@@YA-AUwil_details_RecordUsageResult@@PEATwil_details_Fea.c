/*
 * XREFs of ?wil_details_RecordUsageInPropertyCache@@YA?AUwil_details_RecordUsageResult@@PEATwil_details_FeaturePropertyCache@@W4wil_details_ServiceReportingKind@@II@Z @ 0x1800038C0
 * Callers:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToServiceDirect@@YAHPEATwil_details_FeaturePropertyCache@@IW4wil_details_ServiceReportingKind@@I_K@Z @ 0x18000CEF8 (-wil_details_FeaturePropertyCache_ReportUsageToServiceDirect@@YAHPEATwil_details_FeatureProperty.c)
 * Callees:
 *     ?wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z @ 0x1800013A0 (-wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z.c)
 *     ?wil_details_SetPropertyFlagCallback@@YAHPEATwil_details_FeaturePropertyCache@@PEAX@Z @ 0x180003BD0 (-wil_details_SetPropertyFlagCallback@@YAHPEATwil_details_FeaturePropertyCache@@PEAX@Z.c)
 */

__int64 __fastcall wil_details_RecordUsageInPropertyCache(
        __int64 a1,
        volatile signed __int32 *a2,
        int a3,
        signed __int32 a4)
{
  int v4; // eax
  int v8; // edi
  signed __int32 v9; // esi
  unsigned int (__fastcall *v11)(signed __int32 *, void *); // rdx
  volatile signed __int32 v12; // edx
  __int64 v13; // [rsp+20h] [rbp-48h] BYREF
  int v14; // [rsp+28h] [rbp-40h]
  int v15; // [rsp+2Ch] [rbp-3Ch]
  __int64 v16; // [rsp+30h] [rbp-38h] BYREF
  signed __int32 v17; // [rsp+38h] [rbp-30h]
  int v18; // [rsp+3Ch] [rbp-2Ch]
  __int64 v19; // [rsp+40h] [rbp-28h] BYREF
  int v20; // [rsp+48h] [rbp-20h]
  __int64 v21; // [rsp+50h] [rbp-18h]
  signed __int32 v22; // [rsp+88h] [rbp+20h] BYREF

  v22 = a4;
  v4 = 0;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a3 == 2 || a3 == 6 )
  {
LABEL_2:
    v8 = 0;
    v22 = 0;
    switch ( a3 )
    {
      case 2:
        v22 = 0x10000;
        break;
      case 3:
        v22 = 0x40000;
        break;
      case 6:
        v22 = 0x20000;
        break;
      case 7:
        v22 = 0x80000;
        break;
    }
    v17 = v22;
    v18 = 0;
    v16 = a1;
    while ( 1 )
    {
      v22 = *a2;
      v22 = *a2;
      v9 = v22;
      if ( !(unsigned int)wil_details_SetPropertyFlagCallback((union wil_details_FeaturePropertyCache *)&v22, &v16) )
        break;
      if ( v9 == _InterlockedCompareExchange(a2, v22, v9) )
        goto LABEL_7;
    }
    v8 = 1;
LABEL_7:
    *(_DWORD *)(a1 + 16) = v8;
  }
  else
  {
    switch ( a3 )
    {
      case 0:
      case 1:
      case 4:
      case 5:
        v19 = a1;
        v8 = 0;
        v20 = a3;
        LOBYTE(v4) = (a3 & 0xFFFFFFFB) == 0;
        v21 = 1LL;
        v11 = (unsigned int (__fastcall *)(signed __int32 *, void *))wil_details_SetPropertyCacheUsageCallback;
        if ( !v4 )
          v11 = (unsigned int (__fastcall *)(signed __int32 *, void *))wil_details_SetPropertyCacheOpportunityCallback;
        LOBYTE(v8) = (unsigned int)wil_details_ModifyFeatureData(
                                     (union wil_details_FeaturePropertyCache *)a2,
                                     v11,
                                     &v19) == 0;
        goto LABEL_7;
      case 3:
      case 7:
        goto LABEL_2;
      default:
        if ( (unsigned int)(a3 - 320) > 0x3F )
          goto LABEL_23;
        v12 = *a2;
        if ( a3 - 320 != (((unsigned __int32)*a2 >> 7) & 0x3F) )
          goto LABEL_23;
        if ( (v12 & 0x40) != 0 )
        {
          *(_DWORD *)(a1 + 16) = 1;
        }
        else
        {
          v22 = 64;
          v14 = 64;
          v15 = 1;
          v13 = a1;
          wil_details_ModifyFeatureData(
            (union wil_details_FeaturePropertyCache *)a2,
            (unsigned int (__fastcall *)(signed __int32 *, void *))wil_details_SetPropertyFlagCallback,
            &v13);
LABEL_23:
          *(_DWORD *)(a1 + 8) = a3;
          *(_DWORD *)(a1 + 12) = 0;
          *(_DWORD *)(a1 + 4) = 1;
        }
        break;
    }
  }
  return a1;
}
