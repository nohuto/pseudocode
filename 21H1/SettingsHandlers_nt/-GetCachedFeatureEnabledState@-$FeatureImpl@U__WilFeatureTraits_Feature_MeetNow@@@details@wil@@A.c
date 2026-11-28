/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_MeetNow@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800BE7E8
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MeetNow@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800BE748 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MeetNow@@@details@wil@@QEAA_NW4Re.c)
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x18004B684 (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x18004B754 (-SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCa.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

signed __int32 *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_MeetNow>::GetCachedFeatureEnabledState(
        wil::details *a1,
        signed __int32 *a2)
{
  signed __int32 v2; // eax
  int v5; // esi
  enum FEATURE_ENABLED_STATE (*v6)(unsigned int, enum FEATURE_CHANGE_TIME, int *); // rax
  int v7; // ecx
  unsigned int v8; // r8d
  int v9; // eax
  int v10; // r8d
  signed __int32 v11; // eax
  bool v12; // zf
  signed __int32 v13; // r10d
  signed __int32 v14; // edx
  int v15; // r9d
  int v17; // [rsp+30h] [rbp+8h] BYREF
  int i; // [rsp+38h] [rbp+10h]
  int v19; // [rsp+3Ch] [rbp+14h]

  v2 = *(_DWORD *)a1;
  *a2 = *(_DWORD *)a1;
  if ( (v2 & 3) != 3 )
  {
    v5 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    v6 = g_wil_details_internalGetFeatureEnabledState;
    if ( g_wil_details_internalGetFeatureEnabledState || (v6 = g_wil_details_apiGetFeatureEnabledState) != 0LL )
      v7 = ((__int64 (__fastcall *)(__int64, __int64, int *))v6)(28170999LL, 3LL, &v17);
    else
      v7 = 0;
    v19 = 0;
    v8 = 2 * (v7 & 0x80 | (4 * (v7 & 0x40 | (4 * (v7 & 3)))));
    if ( (v7 & 0xFFFFFF3F) != 0 )
    {
      v9 = 0;
      if ( (v7 & 0xFFFFFF3F) == 2 )
        v9 = 16;
      v8 |= v9;
    }
    v10 = ((unsigned __int8)v8 ^ (unsigned __int8)(v8 >> 1)) & 8 ^ v8;
    v11 = *a2;
    for ( i = v10; ; LOWORD(v10) = i )
    {
      v12 = v17 == 0;
      v13 = v11;
      *a2 = v11;
      v14 = v11;
      if ( !v12 && (v11 & 1) == 0 )
      {
        v14 = v11 ^ ((unsigned __int16)v10 ^ (unsigned __int16)v11) & 0x278 | 1;
        *a2 = v14;
      }
      v15 = v11 & 2;
      if ( (v11 & 2) == 0 )
      {
        v14 = ((unsigned __int16)v10 ^ (unsigned __int16)v14) & 0x100 ^ v14 | 2;
        *a2 = v14;
      }
      v11 = _InterlockedCompareExchange((volatile signed __int32 *)a1, v14, v11);
      if ( v13 == v11 )
        break;
    }
    if ( !v15 )
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges((volatile signed __int32 *)a1, 3, v5);
    if ( (*(_BYTE *)a2 & 1) == 0 )
      *a2 ^= ((unsigned __int16)i ^ (unsigned __int16)*a2) & 0x278;
  }
  return a2;
}
