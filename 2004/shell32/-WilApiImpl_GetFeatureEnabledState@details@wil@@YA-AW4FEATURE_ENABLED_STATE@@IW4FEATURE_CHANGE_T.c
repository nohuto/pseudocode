/*
 * XREFs of ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x180078BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?wil_details_StagingConfig_QueryFeatureState@@YAHPEAUwil_details_StagingConfig@@PEAUwil_FeatureState@@IH@Z @ 0x180078DBC (-wil_details_StagingConfig_QueryFeatureState@@YAHPEAUwil_details_StagingConfig@@PEAUwil_FeatureS.c)
 *     ?wil_details_StagingConfig_Load@@YAJPEAUwil_details_StagingConfig@@W4wil_FeatureStore@@_KPEAXH@Z @ 0x180078E54 (-wil_details_StagingConfig_Load@@YAJPEAUwil_details_StagingConfig@@W4wil_FeatureStore@@_KPEAXH@Z.c)
 *     ?wil_RtlStagingConfig_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHPEAH@Z @ 0x180078FE0 (-wil_RtlStagingConfig_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHPEAH@Z.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x1800791F0 (-SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_.c)
 *     ?EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ @ 0x18007A68C (-EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ.c)
 *     ?GetValue@CExecuteTypeDelegator@@UEAAJPEAW4AHE_TYPE@@@Z @ 0x1800DA670 (-GetValue@CExecuteTypeDelegator@@UEAAJPEAW4AHE_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?wil_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHW4wil_FeatureStore@@PEAH2@Z @ 0x1801C3688 (-wil_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHW4wil_FeatureStore@@PEAH2@Z.c)
 *     ?wil_details_StagingConfigFeature_HasUniqueState@@YAHPEBUwil_details_StagingConfigFeature@@@Z @ 0x1801C38D8 (-wil_details_StagingConfigFeature_HasUniqueState@@YAHPEBUwil_details_StagingConfigFeature@@@Z.c)
 */

__int64 __fastcall wil::details::WilApiImpl_GetFeatureEnabledState(wil::details *this, int a2, _DWORD *a3, int *a4)
{
  unsigned int v4; // r14d
  int v5; // r11d
  BOOL v7; // esi
  int v8; // ebx
  __int64 v9; // r8
  int v10; // edi
  volatile __int32 *v11; // r12
  unsigned int v12; // r13d
  unsigned int v13; // edx
  __int64 result; // rax
  unsigned int v15; // r13d
  int v16; // eax
  __int64 v17; // r8
  int v18; // r15d
  int v19; // eax
  int FeatureState; // eax
  __int64 v21; // rsi
  __int64 v22; // r14
  unsigned int v23; // edi
  bool v24; // bl
  char v25; // r8
  CExecuteTypeDelegator *v26; // r8
  unsigned __int16 v27; // r9
  unsigned int v28; // edx
  int Value; // eax
  void *v30; // rbx
  HANDLE ProcessHeap; // rax
  int v32; // eax
  int v33; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v34; // [rsp+34h] [rbp-CCh]
  __int128 v35; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v36; // [rsp+48h] [rbp-B8h]
  int v37[4]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v38[24]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v39; // [rsp+78h] [rbp-88h]
  __int64 v40; // [rsp+80h] [rbp-80h]
  LPVOID lpMem; // [rsp+98h] [rbp-68h]
  int v42; // [rsp+B0h] [rbp-50h]
  char v43[208]; // [rsp+C0h] [rbp-40h] BYREF

  v4 = (unsigned int)this;
  v5 = 0;
  v7 = (a2 & 0x80) != 0;
  v8 = 1;
  if ( (a2 & 0xFFFFFF7F) - 2 <= 1 )
  {
    v9 = 1LL;
    v10 = 1;
  }
  else
  {
    v9 = 0LL;
    v10 = 0;
  }
  v34 = 0;
  v36 = 0LL;
  v11 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::machineStoreProbe;
  v12 = 0;
  if ( (a2 & 0x80) != 0 )
    v11 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::userStoreProbe;
  v35 = 0LL;
  if ( (*v11 & 9) != 1 )
  {
    if ( (*v11 & 1) != 0 )
    {
      v32 = wil_QueryFeatureState(&v35, (unsigned int)this, v9, (a2 & 0x80) != 0, 0LL, a3);
      v5 = 0;
      if ( v32 )
      {
LABEL_39:
        v12 = v35;
        goto LABEL_6;
      }
      v24 = 0;
LABEL_38:
      if ( !v24 )
        goto LABEL_6;
      goto LABEL_39;
    }
    v15 = dword_1806D771C;
    if ( !dword_1806D771C )
      v15 = wil::details::EnabledStateManager::EnsureSubscribedToFeatureConfigurationChangesImpl((wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager);
    v33 = 0;
    *a3 = 1;
    v16 = wil_RtlStagingConfig_QueryFeatureState((struct wil_FeatureState *)&v35, v4, v10, &v33);
    v5 = 0;
    v18 = v16;
    if ( v16 || (v18 = 0, v19 = wil_details_StagingConfig_Load(v38, v7, v17, v43), v5 = 0, v19) )
    {
LABEL_21:
      v24 = v18 != 0;
      v25 = _InterlockedExchange(v11, v33 != 0 ? 11 : 3);
      if ( v33 == v5 && (v25 & 2) == 0 )
      {
        wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
          &wil::details::g_enabledStateManager,
          v11,
          0LL,
          v15);
        v5 = 0;
      }
      v12 = v34;
      goto LABEL_38;
    }
    FeatureState = wil_details_StagingConfig_QueryFeatureState(
                     (struct wil_details_StagingConfig *)v38,
                     (struct wil_FeatureState *)&v35,
                     v4,
                     v10);
    v21 = v39;
    v5 = 0;
    v22 = v40;
    v18 = FeatureState;
    v37[0] = 0;
    v23 = 0;
    if ( *(_WORD *)(v39 + 4) )
    {
      do
      {
        if ( (unsigned int)wil_details_StagingConfigFeature_HasUniqueState((const struct wil_details_StagingConfigFeature *)(v22 + 12LL * v23)) )
        {
          if ( (*((_BYTE *)v26 + 4) & 1) != 0 || (v28 = v5, !v27) )
          {
LABEL_32:
            Value = CExecuteTypeDelegator::GetValue(v26, (enum AHE_TYPE *)v37);
            v5 = 0;
            if ( !Value )
              break;
          }
          else
          {
            while ( v28 == v23 || *(_DWORD *)v26 != *(_DWORD *)(v22 + 12LL * v28) )
            {
              if ( ++v28 >= v27 )
                goto LABEL_32;
            }
          }
        }
        ++v23;
      }
      while ( v23 < *(unsigned __int16 *)(v21 + 4) );
      if ( v37[0] != v5 )
        goto LABEL_19;
      v21 = v39;
    }
    if ( *(_WORD *)(v21 + 6) <= (unsigned __int16)v5 )
      v8 = v5;
LABEL_19:
    v33 |= v8;
    if ( v42 != v5 )
    {
      v30 = lpMem;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v30);
      v5 = 0;
      lpMem = 0LL;
      v39 = 0LL;
    }
    goto LABEL_21;
  }
LABEL_6:
  v13 = v12 | 0x80;
  if ( (_DWORD)v36 == v5 )
    v13 = v12;
  result = v13 | 0x40;
  if ( HIDWORD(v36) == v5 )
    return v13;
  return result;
}
