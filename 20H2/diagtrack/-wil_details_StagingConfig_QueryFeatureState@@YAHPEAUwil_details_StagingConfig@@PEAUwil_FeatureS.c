/*
 * XREFs of ?wil_details_StagingConfig_QueryFeatureState@@YAHPEAUwil_details_StagingConfig@@PEAUwil_FeatureState@@IH@Z @ 0x18013C020
 * Callers:
 *     ?wil_StagingConfig_QueryFeatureState@@YAHW4wil_FeatureStore@@PEAUwil_FeatureState@@IHPEAH@Z @ 0x180163ACC (-wil_StagingConfig_QueryFeatureState@@YAHW4wil_FeatureStore@@PEAUwil_FeatureState@@IHPEAH@Z.c)
 * Callees:
 *     ?wil_details_StagingConfigFeature_HasUniqueState@@YAHPEBUwil_details_StagingConfigFeature@@@Z @ 0x180163FA0 (-wil_details_StagingConfigFeature_HasUniqueState@@YAHPEBUwil_details_StagingConfigFeature@@@Z.c)
 */

__int64 __fastcall wil_details_StagingConfig_QueryFeatureState(
        struct wil_details_StagingConfig *a1,
        struct wil_FeatureState *a2,
        int a3,
        int a4)
{
  __int64 v4; // r12
  int v5; // r10d
  __int64 v6; // r11
  int v8; // ebx
  unsigned int v12; // r9d
  int v13; // esi
  unsigned int i; // edx
  unsigned int v15; // r9d
  unsigned int j; // ecx
  __int64 result; // rax
  __int64 v18; // rax
  int v19; // eax
  unsigned int v20; // r8d
  unsigned int v21; // r8d
  int v22; // eax
  int v23; // r8d
  __int64 v24; // [rsp+20h] [rbp-10h] BYREF
  int v25; // [rsp+28h] [rbp-8h]

  v4 = *((_QWORD *)a1 + 3);
  v5 = 0;
  v6 = *((_QWORD *)a1 + 4);
  v8 = v25;
  v12 = *(unsigned __int16 *)(v4 + 4);
  v13 = 0;
  for ( i = 0; i < v12; ++i )
  {
    if ( *(_DWORD *)(v6 + 12LL * i) == a3 )
    {
      if ( a4 && *((_DWORD *)a1 + 12) )
      {
        if ( (*(_BYTE *)(v6 + 12LL * i + 4) & 1) == 0 )
        {
          v8 = *(_DWORD *)(v6 + 12LL * i + 8);
          v24 = *(_QWORD *)(v6 + 12LL * i);
          v25 = v8;
          goto LABEL_13;
        }
      }
      else
      {
        v13 = 1;
        v8 = *(_DWORD *)(v6 + 12LL * i + 8);
        v24 = *(_QWORD *)(v6 + 12LL * i);
        v25 = v8;
        if ( (*(_BYTE *)(v6 + 12LL * i + 4) & 1) != 0 )
          break;
      }
    }
  }
  v15 = 0;
  if ( !v13 )
    goto LABEL_6;
LABEL_13:
  if ( !a4 || (v18 = 12LL, !*((_DWORD *)a1 + 12)) )
    v18 = 8LL;
  v19 = *(_DWORD *)(v18 + v4);
  if ( (v19 & 4) != 0 )
  {
    v20 = HIDWORD(v24) & 0xFFFFCFFF;
    HIDWORD(v24) &= 0xFFFFCFFF;
  }
  else
  {
    v20 = HIDWORD(v24);
  }
  if ( (v19 & 2) != 0 )
  {
    v20 &= 0xFFFFF3FF;
    HIDWORD(v24) = v20;
  }
  if ( (v19 & 1) != 0 )
  {
    v20 &= 0xFFFFFCFF;
    HIDWORD(v24) = v20;
  }
  if ( (v19 & 8) != 0 )
  {
    v8 = 0;
    HIDWORD(v24) = v20 & 0xC0FFFFFF;
    v25 = 0;
  }
  if ( (unsigned int)wil_details_StagingConfigFeature_HasUniqueState((const struct wil_details_StagingConfigFeature *)&v24) )
  {
    *((_DWORD *)a2 + 3) = v8;
    *((_DWORD *)a2 + 2) = v21 >> 30;
    *((_BYTE *)a2 + 4) = HIBYTE(v21) & 0x3F;
    *((_DWORD *)a2 + 5) = (v21 >> 1) & 1;
    v22 = (v21 >> 12) & 3;
    if ( v22 || (v22 = (v21 >> 10) & 3) != 0 )
    {
      *(_DWORD *)a2 = v22;
    }
    else
    {
      v23 = (v21 >> 8) & 3;
      if ( v23 )
        *(_DWORD *)a2 = v23;
    }
    v15 = 1;
  }
LABEL_6:
  for ( j = v5; j < *(unsigned __int16 *)(v4 + 6); ++j )
  {
    if ( *(_DWORD *)(*((_QWORD *)a1 + 5) + 16LL * j) == a3 )
    {
      v5 = 1;
      break;
    }
  }
  result = v15;
  *((_DWORD *)a2 + 4) = v5;
  return result;
}
