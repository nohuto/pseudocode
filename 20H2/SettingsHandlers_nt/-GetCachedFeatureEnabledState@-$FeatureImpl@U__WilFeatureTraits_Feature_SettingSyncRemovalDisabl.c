/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingSyncRemovalDisableAllUploadsAndDownloads@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180213AAC
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingSyncRemovalDisableAllUploadsAndDownloads@@@details@wil@@QEAA_NXZ @ 0x18021375C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingSyncRemovalDisableAllUploa.c)
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x18001D410 (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x18001D4E0 (-SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCa.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_21H2_Enablement@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802136BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_21H2_Enablement@@@details@wil@@QE.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

signed __int32 *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingSyncRemovalDisableAllUploadsAndDownloads>::GetCachedFeatureEnabledState(
        wil::details *a1,
        signed __int32 *a2)
{
  signed __int32 v2; // eax
  int v5; // ebp
  enum FEATURE_ENABLED_STATE (*v6)(unsigned int, enum FEATURE_CHANGE_TIME, int *); // rax
  int v7; // ecx
  unsigned int v8; // r8d
  int v9; // ebx
  unsigned int v10; // ebx
  int v11; // ecx
  int v12; // eax
  unsigned int v13; // ebx
  signed __int32 v14; // eax
  bool v15; // zf
  signed __int32 v16; // r9d
  signed __int32 v17; // edx
  int v18; // r8d
  int v20; // [rsp+40h] [rbp+8h] BYREF
  unsigned int i; // [rsp+48h] [rbp+10h]
  int v22; // [rsp+4Ch] [rbp+14h]

  v2 = *(_DWORD *)a1;
  *a2 = *(_DWORD *)a1;
  if ( (v2 & 3) != 3 )
  {
    v5 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    v6 = g_wil_details_internalGetFeatureEnabledState;
    if ( g_wil_details_internalGetFeatureEnabledState || (v6 = g_wil_details_apiGetFeatureEnabledState) != 0LL )
      v7 = ((__int64 (__fastcall *)(__int64, __int64, int *))v6)(33029785LL, 3LL, &v20);
    else
      v7 = 0;
    v22 = 0;
    v8 = v7 & 0xFFFFFF3F;
    v9 = 2 * (v7 & 0x80 | (4 * (v7 & 0x40 | (4 * (v7 & 3)))));
    if ( (v7 & 0xFFFFFF3F) != 0 )
    {
      v11 = 0;
      if ( v8 == 2 )
        v11 = 16;
      v10 = v9 & 0xFFFFFFEF | v11;
    }
    else
    {
      v10 = v9 | 0x10;
    }
    if ( (v10 & 0x10) != 0
      && (wil::details::FeatureImpl<__WilFeatureTraits_Feature_21H2_Enablement>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_21H2_Enablement>::GetImpl'::`2'::impl)
       || wil::details::FeatureImpl<__WilFeatureTraits_Feature_21H2_Enablement>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_21H2_Enablement>::GetImpl'::`2'::impl)) )
    {
      v12 = 8;
    }
    else
    {
      v12 = 0;
    }
    v13 = v12 | v10 & 0xFFFFFFF7;
    v14 = *a2;
    for ( i = v13; ; LOWORD(v13) = i )
    {
      v15 = v20 == 0;
      v16 = v14;
      *a2 = v14;
      v17 = v14;
      if ( !v15 && (v14 & 1) == 0 )
      {
        v17 = v14 ^ ((unsigned __int16)v13 ^ (unsigned __int16)v14) & 0x278 | 1;
        *a2 = v17;
      }
      v18 = v14 & 2;
      if ( (v14 & 2) == 0 )
      {
        v17 = ((unsigned __int16)v13 ^ (unsigned __int16)v17) & 0x100 ^ v17 | 2;
        *a2 = v17;
      }
      v14 = _InterlockedCompareExchange((volatile signed __int32 *)a1, v17, v14);
      if ( v16 == v14 )
        break;
    }
    if ( !v18 )
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges((volatile signed __int32 *)a1, 3, v5);
    if ( (*(_BYTE *)a2 & 1) == 0 )
      *a2 ^= ((unsigned __int16)i ^ (unsigned __int16)*a2) & 0x278;
  }
  return a2;
}
