/*
 * XREFs of ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_WldpDeveloperMode@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180060504
 * Callers:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WldpDeveloperMode@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18005FBB4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WldpDeveloperMode@@@wil@@CAX_NW4Repo.c)
 * Callees:
 *     ?wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z @ 0x18005FE1C (-wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_WldpDeveloperMode@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x1800605AC (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_WldpDeveloperMode@@@wil@@CA.c)
 *     ?RtlAcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007FA58 (-RtlAcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_R.c)
 *     _guard_dispatch_icall_nop @ 0x180091950 (_guard_dispatch_icall_nop.c)
 *     ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x1800E3BD4 (-reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_WldpDeveloperMode>::GetCachedFeatureEnabledState(__int64 a1)
{
  unsigned int v1; // edi
  char v2; // si
  unsigned int CurrentFeatureEnabledState; // eax
  int v4; // ebx
  __int64 (__fastcall *v5)(signed __int32 *, void *); // rdx
  unsigned __int64 v6; // r8
  void *v8; // r10
  unsigned __int64 v9; // rdx
  __int64 v10; // r8
  unsigned __int64 v11; // rdx
  void (*v12)(struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **, void (*)(void *), void *); // rax
  int Source; // [rsp+20h] [rbp-28h] BYREF
  void *v14; // [rsp+28h] [rbp-20h]
  int v15; // [rsp+50h] [rbp+8h] BYREF
  PRTL_SRWLOCK SRWLock; // [rsp+58h] [rbp+10h] BYREF

  LOBYTE(v15) = a1;
  v1 = `wil::Feature<__WilFeatureTraits_Feature_WldpDeveloperMode>::GetFeaturePropertyCache'::`2'::data & 3;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_WldpDeveloperMode>::GetFeaturePropertyCache'::`2'::data & 3) != 0 )
  {
    v2 = 0;
    if ( (`wil::Feature<__WilFeatureTraits_Feature_WldpDeveloperMode>::GetFeaturePropertyCache'::`2'::data & 0x30) != 0 )
      return v1;
  }
  else
  {
    v2 = 1;
  }
  v15 = 0;
  CurrentFeatureEnabledState = wil::Feature<__WilFeatureTraits_Feature_WldpDeveloperMode>::GetCurrentFeatureEnabledState(
                                 a1,
                                 &v15,
                                 &SRWLock);
  v4 = (`wil::Feature<__WilFeatureTraits_Feature_WldpDeveloperMode>::GetFeaturePropertyCache'::`2'::data >> 2) & 1;
  if ( v2 )
  {
    v4 = (int)SRWLock;
    v1 = CurrentFeatureEnabledState;
  }
  if ( wil::details::g_enabledStateManager )
  {
    wil::RtlAcquireSRWLockExclusive(&SRWLock, &unk_18026D6C8);
    v8 = Destination;
    v9 = qword_18026D720;
    Source = 0;
    v10 = qword_18026D720 - qword_18026D710;
    v14 = &`wil::Feature<__WilFeatureTraits_Feature_WldpDeveloperMode>::GetFeaturePropertyCache'::`2'::data;
    if ( (unsigned __int64)Destination - qword_18026D710 + 16 >= qword_18026D720 - qword_18026D710 )
    {
      v11 = 16LL;
      if ( (unsigned __int64)(2 * v10) > 0x10 )
        v11 = 2 * v10;
      if ( !wil::details_abi::heap_buffer::reserve((wil::details_abi::heap_buffer *)&qword_18026D710, v11) )
        goto LABEL_18;
      v9 = qword_18026D720;
      v8 = Destination;
    }
    memcpy_s(v8, (v9 - (_QWORD)v8) & -(__int64)((unsigned __int64)v8 < v9), &Source, 0x10uLL);
    Destination = (char *)Destination + 16;
LABEL_18:
    if ( !qword_18026D6E0 )
    {
      qword_18026D6E0 = 0LL;
      v12 = g_wil_details_internalSubscribeFeatureStateChangeNotification;
      if ( g_wil_details_internalSubscribeFeatureStateChangeNotification
        || (v12 = g_wil_details_apiSubscribeFeatureStateChangeNotification) != 0LL )
      {
        ((void (__fastcall *)(__int64 *, __int64 (__fastcall *)(), char *))v12)(
          &qword_18026D6E0,
          lambda_42ed7cb8e6cd03c5242b9a63c40e80d6_::_lambda_invoker_cdecl_,
          &wil::details::g_enabledStateManager);
      }
    }
    if ( SRWLock )
      RtlReleaseSRWLockExclusive(SRWLock);
  }
  if ( v2 )
  {
    v5 = (__int64 (__fastcall *)(signed __int32 *, void *))wil_details_SetEnabledAndHasNotificationStateCallback;
    v6 = v1 | (unsigned int)(v4 << 16) | (unsigned __int64)(unsigned int)(v15 << 8);
  }
  else
  {
    v6 = v15;
    v5 = (__int64 (__fastcall *)(signed __int32 *, void *))wil_details_SetHasNotificationStateCallback;
  }
  wil_details_ModifyFeatureData(
    (union wil_details_FeaturePropertyCache *)&`wil::Feature<__WilFeatureTraits_Feature_WldpDeveloperMode>::GetFeaturePropertyCache'::`2'::data,
    v5,
    (void *)v6);
  return v1;
}
