/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_20H2_Enablement@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18009531C
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_20H2_Enablement@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18009503C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_20H2_Enablement@@@details@wil@@QE.c)
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x18001D410 (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x18001D4E0 (-SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCa.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_20H2_Rollback@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180094F9C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_20H2_Rollback@@@details@wil@@QEAA.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

signed __int32 *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_20H2_Enablement>::GetCachedFeatureEnabledState(
        wil::details *a1,
        signed __int32 *a2)
{
  signed __int32 v2; // eax
  int v5; // ebp
  enum FEATURE_ENABLED_STATE (*v6)(unsigned int, enum FEATURE_CHANGE_TIME, int *); // rax
  int v7; // ecx
  int v8; // ebx
  int v9; // eax
  int v10; // eax
  unsigned int v11; // ebx
  signed __int32 v12; // eax
  bool v13; // zf
  signed __int32 v14; // r9d
  signed __int32 v15; // edx
  int v16; // r8d
  int v18; // [rsp+40h] [rbp+8h] BYREF
  unsigned int i; // [rsp+48h] [rbp+10h]
  int v20; // [rsp+4Ch] [rbp+14h]

  v2 = *(_DWORD *)a1;
  *a2 = *(_DWORD *)a1;
  if ( (v2 & 3) != 3 )
  {
    v5 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    v6 = g_wil_details_internalGetFeatureEnabledState;
    if ( g_wil_details_internalGetFeatureEnabledState || (v6 = g_wil_details_apiGetFeatureEnabledState) != 0LL )
      v7 = ((__int64 (__fastcall *)(__int64, __int64, int *))v6)(23811390LL, 3LL, &v18);
    else
      v7 = 0;
    v20 = 0;
    v8 = 2 * (v7 & 0x80 | (4 * (v7 & 0x40 | (4 * (v7 & 3)))));
    if ( (v7 & 0xFFFFFF3F) != 0 )
    {
      v9 = 0;
      if ( (v7 & 0xFFFFFF3F) == 2 )
        v9 = 16;
      v8 |= v9;
    }
    if ( (v8 & 0x10) != 0
      && wil::details::FeatureImpl<__WilFeatureTraits_Feature_20H2_Rollback>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_20H2_Rollback>::GetImpl'::`2'::impl) )
    {
      v10 = 8;
    }
    else
    {
      v10 = 0;
    }
    v11 = v10 | v8 & 0xFFFFFFF7;
    v12 = *a2;
    for ( i = v11; ; LOWORD(v11) = i )
    {
      v13 = v18 == 0;
      v14 = v12;
      *a2 = v12;
      v15 = v12;
      if ( !v13 && (v12 & 1) == 0 )
      {
        v15 = v12 ^ ((unsigned __int16)v11 ^ (unsigned __int16)v12) & 0x278 | 1;
        *a2 = v15;
      }
      v16 = v12 & 2;
      if ( (v12 & 2) == 0 )
      {
        v15 = ((unsigned __int16)v11 ^ (unsigned __int16)v15) & 0x100 ^ v15 | 2;
        *a2 = v15;
      }
      v12 = _InterlockedCompareExchange((volatile signed __int32 *)a1, v15, v12);
      if ( v14 == v12 )
        break;
    }
    if ( !v16 )
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges((volatile signed __int32 *)a1, 3, v5);
    if ( (*(_BYTE *)a2 & 1) == 0 )
      *a2 ^= ((unsigned __int16)i ^ (unsigned __int16)*a2) & 0x278;
  }
  return a2;
}
