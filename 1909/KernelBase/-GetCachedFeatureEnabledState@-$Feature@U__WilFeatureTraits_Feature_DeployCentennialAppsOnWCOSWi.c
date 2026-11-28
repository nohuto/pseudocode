/*
 * XREFs of ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_DeployCentennialAppsOnWCOSWithVAILProxy@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18005D9A0
 * Callers:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DeployCentennialAppsOnWCOSWithVAILProxy@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18005FC0C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DeployCentennialAppsOnWCOSWithVAILPr.c)
 * Callees:
 *     ?wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z @ 0x18005FE1C (-wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z.c)
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@@Z @ 0x180060610 (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 *     ?RtlAcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007FA58 (-RtlAcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_R.c)
 *     _guard_dispatch_icall_nop @ 0x180091950 (_guard_dispatch_icall_nop.c)
 *     ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x1800E3BD4 (-reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_DeployCentennialAppsOnWCOSWithVAILProxy>::GetCachedFeatureEnabledState(
        __int64 a1,
        unsigned int a2,
        enum FEATURE_CHANGE_TIME a3)
{
  unsigned int v3; // ebx
  enum FEATURE_ENABLED_STATE FeatureEnabledState; // eax
  int v5; // ebp
  int v6; // ecx
  unsigned int v7; // eax
  unsigned int v8; // edi
  int v9; // esi
  int (*v10)(union wil_details_FeaturePropertyCache *, void *); // rdx
  void *v11; // r8
  void *v13; // r10
  unsigned __int64 v14; // rdx
  __int64 v15; // r8
  unsigned __int64 v16; // rdx
  void (*v17)(struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **, void (*)(void *), void *); // rax
  int Source; // [rsp+20h] [rbp-28h] BYREF
  void *v19; // [rsp+28h] [rbp-20h]
  PRTL_SRWLOCK SRWLock; // [rsp+58h] [rbp+10h] BYREF

  v3 = `wil::Feature<__WilFeatureTraits_Feature_DeployCentennialAppsOnWCOSWithVAILProxy>::GetFeaturePropertyCache'::`2'::data & 3;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_DeployCentennialAppsOnWCOSWithVAILProxy>::GetFeaturePropertyCache'::`2'::data & 3) != 0
    && (`wil::Feature<__WilFeatureTraits_Feature_DeployCentennialAppsOnWCOSWithVAILProxy>::GetFeaturePropertyCache'::`2'::data & 0x30) != 0 )
  {
    return v3;
  }
  FeatureEnabledState = wil::details::WilApi_GetFeatureEnabledState((wil::details *)0xF7C75B, a2, a3);
  v5 = FeatureEnabledState & 0x80;
  v6 = ((unsigned int)FeatureEnabledState >> 6) & 1;
  v7 = FeatureEnabledState & 0xFFFFFF3F;
  if ( !v7 || (v8 = 2, v7 != 2) )
    v8 = 1;
  v9 = (`wil::Feature<__WilFeatureTraits_Feature_DeployCentennialAppsOnWCOSWithVAILProxy>::GetFeaturePropertyCache'::`2'::data >> 2) & 1;
  if ( v3 )
    v8 = v3;
  else
    v9 = v6;
  if ( wil::details::g_enabledStateManager )
  {
    wil::RtlAcquireSRWLockExclusive(&SRWLock, &unk_18026D6C8);
    v13 = Destination;
    v14 = qword_18026D720;
    Source = 0;
    v15 = qword_18026D720 - qword_18026D710;
    v19 = &`wil::Feature<__WilFeatureTraits_Feature_DeployCentennialAppsOnWCOSWithVAILProxy>::GetFeaturePropertyCache'::`2'::data;
    if ( (unsigned __int64)Destination - qword_18026D710 + 16 >= qword_18026D720 - qword_18026D710 )
    {
      v16 = 16LL;
      if ( (unsigned __int64)(2 * v15) > 0x10 )
        v16 = 2 * v15;
      if ( !wil::details_abi::heap_buffer::reserve((wil::details_abi::heap_buffer *)&qword_18026D710, v16) )
        goto LABEL_22;
      v14 = qword_18026D720;
      v13 = Destination;
    }
    memcpy_s(v13, (v14 - (_QWORD)v13) & -(__int64)((unsigned __int64)v13 < v14), &Source, 0x10uLL);
    Destination = (char *)Destination + 16;
LABEL_22:
    if ( !qword_18026D6E0 )
    {
      qword_18026D6E0 = 0LL;
      v17 = g_wil_details_internalSubscribeFeatureStateChangeNotification;
      if ( g_wil_details_internalSubscribeFeatureStateChangeNotification
        || (v17 = g_wil_details_apiSubscribeFeatureStateChangeNotification) != 0LL )
      {
        ((void (__fastcall *)(__int64 *, __int64 (__fastcall *)(), char *))v17)(
          &qword_18026D6E0,
          lambda_42ed7cb8e6cd03c5242b9a63c40e80d6_::_lambda_invoker_cdecl_,
          &wil::details::g_enabledStateManager);
      }
    }
    if ( SRWLock )
      RtlReleaseSRWLockExclusive(SRWLock);
  }
  if ( v3 )
  {
    v10 = (int (*)(union wil_details_FeaturePropertyCache *, void *))wil_details_SetHasNotificationStateCallback;
    v11 = (void *)((v5 != 0) + 1LL);
  }
  else
  {
    v10 = (int (*)(union wil_details_FeaturePropertyCache *, void *))wil_details_SetEnabledAndHasNotificationStateCallback;
    v11 = (void *)(v8 | (unsigned int)(v9 << 16) | ((-(__int64)(v5 != 0) & 0x100) + 256));
  }
  wil_details_ModifyFeatureData(
    (union wil_details_FeaturePropertyCache *)&`wil::Feature<__WilFeatureTraits_Feature_DeployCentennialAppsOnWCOSWithVAILProxy>::GetFeaturePropertyCache'::`2'::data,
    v10,
    v11);
  return v8;
}
