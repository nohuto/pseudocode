/*
 * XREFs of wil_details_RecordUsageInPropertyCache @ 0x18006310C
 * Callers:
 *     wil_details_FeaturePropertyCache_ReportUsageToServiceDirect @ 0x180063090 (wil_details_FeaturePropertyCache_ReportUsageToServiceDirect.c)
 * Callees:
 *     wil_details_ModifyFeatureData @ 0x1800631D4 (wil_details_ModifyFeatureData.c)
 */

__int64 __fastcall wil_details_RecordUsageInPropertyCache(__int64 a1, _BYTE *a2, int a3)
{
  int v3; // eax
  int v4; // esi
  __int64 *v8; // r8
  __int64 (__fastcall *v9)(); // rdx
  __int64 v11; // [rsp+20h] [rbp-40h] BYREF
  int v12; // [rsp+28h] [rbp-38h]
  int v13; // [rsp+2Ch] [rbp-34h]
  __int64 v14; // [rsp+30h] [rbp-30h] BYREF
  int v15; // [rsp+38h] [rbp-28h]
  int v16; // [rsp+3Ch] [rbp-24h]
  __int64 v17; // [rsp+40h] [rbp-20h] BYREF
  int v18; // [rsp+48h] [rbp-18h]
  __int64 v19; // [rsp+50h] [rbp-10h]
  int v20; // [rsp+98h] [rbp+38h]

  v3 = 0;
  v4 = 0;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a3 < 0 )
    goto LABEL_19;
  if ( a3 <= 1 )
  {
LABEL_16:
    v17 = a1;
    v9 = wil_details_SetPropertyCacheUsageCallback;
    v18 = a3;
    LOBYTE(v3) = (a3 & 0xFFFFFFFB) == 0;
    v19 = 1LL;
    v8 = &v17;
    if ( !v3 )
      v9 = wil_details_SetPropertyCacheOpportunityCallback;
    goto LABEL_11;
  }
  if ( a3 > 3 )
  {
    if ( a3 > 5 )
    {
      if ( a3 <= 7 )
        goto LABEL_6;
LABEL_19:
      if ( (unsigned int)(a3 - 320) <= 0x3F && a3 - 320 == ((*(_DWORD *)a2 >> 7) & 0x3F) )
      {
        if ( (*a2 & 0x40) != 0 )
        {
          *(_DWORD *)(a1 + 16) = 1;
          return a1;
        }
        v15 = 64;
        v16 = 1;
        v14 = a1;
        wil_details_ModifyFeatureData(a2, wil_details_SetPropertyFlagCallback, &v14);
      }
      *(_DWORD *)(a1 + 8) = a3;
      *(_DWORD *)(a1 + 4) = 1;
      *(_DWORD *)(a1 + 12) = 0;
      return a1;
    }
    goto LABEL_16;
  }
LABEL_6:
  switch ( a3 )
  {
    case 2:
      v20 = 0x10000;
      break;
    case 3:
      v20 = 0x40000;
      break;
    case 6:
      v20 = 0x20000;
      break;
    default:
      v20 = 0x80000;
      break;
  }
  v8 = &v11;
  v12 = v20;
  v9 = (__int64 (__fastcall *)())wil_details_SetPropertyFlagCallback;
  v13 = 0;
  v11 = a1;
LABEL_11:
  LOBYTE(v4) = (unsigned int)wil_details_ModifyFeatureData(a2, v9, v8) == 0;
  *(_DWORD *)(a1 + 16) = v4;
  return a1;
}
