/*
 * XREFs of ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_WCOSDeveloperMode@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800EA7C0
 * Callers:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WCOSDeveloperMode@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800EAA3C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WCOSDeveloperMode@@@wil@@CAX_NW4Repo.c)
 * Callees:
 *     ?wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z @ 0x18005FE1C (-wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z.c)
 *     ?RtlAcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007FA58 (-RtlAcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_R.c)
 *     _guard_dispatch_icall_nop @ 0x180091950 (_guard_dispatch_icall_nop.c)
 *     ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x1800E3BD4 (-reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_WCOSDeveloperMode@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x1800EA97C (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_WCOSDeveloperMode@@@wil@@CA.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_WCOSDeveloperMode>::GetCachedFeatureEnabledState(__int64 a1)
{
  unsigned int v1; // edi
  char v2; // si
  unsigned int CurrentFeatureEnabledState; // eax
  int v4; // ebx
  void *v5; // r10
  unsigned __int64 v6; // rdx
  __int64 v7; // r8
  unsigned __int64 v8; // rdx
  void (*v9)(struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **, void (*)(void *), void *); // rax
  __int64 (__fastcall *v10)(signed __int32 *, void *); // rdx
  unsigned __int64 v11; // r8
  int Source; // [rsp+20h] [rbp-28h] BYREF
  void *v14; // [rsp+28h] [rbp-20h]
  int v15; // [rsp+50h] [rbp+8h] BYREF
  PRTL_SRWLOCK SRWLock; // [rsp+58h] [rbp+10h] BYREF

  LOBYTE(v15) = a1;
  v1 = `wil::Feature<__WilFeatureTraits_Feature_WCOSDeveloperMode>::GetFeaturePropertyCache'::`2'::data & 3;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_WCOSDeveloperMode>::GetFeaturePropertyCache'::`2'::data & 3) != 0 )
  {
    v2 = 0;
    if ( (`wil::Feature<__WilFeatureTraits_Feature_WCOSDeveloperMode>::GetFeaturePropertyCache'::`2'::data & 0x30) != 0 )
      return v1;
  }
  else
  {
    v2 = 1;
  }
  v15 = 0;
  CurrentFeatureEnabledState = wil::Feature<__WilFeatureTraits_Feature_WCOSDeveloperMode>::GetCurrentFeatureEnabledState(
                                 a1,
                                 &v15,
                                 &SRWLock);
  v4 = (`wil::Feature<__WilFeatureTraits_Feature_WCOSDeveloperMode>::GetFeaturePropertyCache'::`2'::data >> 2) & 1;
  if ( v2 )
  {
    v4 = (int)SRWLock;
    v1 = CurrentFeatureEnabledState;
  }
  if ( wil::details::g_enabledStateManager )
  {
    wil::RtlAcquireSRWLockExclusive(&SRWLock, (_RTL_SRWLOCK *)&unk_18026D6C8);
    v5 = Destination;
    v6 = qword_18026D720;
    Source = 0;
    v7 = qword_18026D720 - qword_18026D710;
    v14 = &`wil::Feature<__WilFeatureTraits_Feature_WCOSDeveloperMode>::GetFeaturePropertyCache'::`2'::data;
    if ( (unsigned __int64)Destination - qword_18026D710 + 16 >= qword_18026D720 - qword_18026D710 )
    {
      v8 = 16LL;
      if ( (unsigned __int64)(2 * v7) > 0x10 )
        v8 = 2 * v7;
      if ( !wil::details_abi::heap_buffer::reserve((wil::details_abi::heap_buffer *)&qword_18026D710, v8) )
        goto LABEL_13;
      v6 = qword_18026D720;
      v5 = Destination;
    }
    memcpy_s(v5, (v6 - (_QWORD)v5) & -(__int64)((unsigned __int64)v5 < v6), &Source, 0x10uLL);
    Destination = (char *)Destination + 16;
LABEL_13:
    if ( !qword_18026D6E0 )
    {
      qword_18026D6E0 = 0LL;
      v9 = g_wil_details_internalSubscribeFeatureStateChangeNotification;
      if ( g_wil_details_internalSubscribeFeatureStateChangeNotification
        || (v9 = g_wil_details_apiSubscribeFeatureStateChangeNotification) != 0LL )
      {
        ((void (__fastcall *)(__int64 *, void (__fastcall *)(wil::details::EnabledStateManager *), char *))v9)(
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
    v10 = (__int64 (__fastcall *)(signed __int32 *, void *))wil_details_SetEnabledAndHasNotificationStateCallback;
    v11 = v1 | (unsigned int)(v4 << 16) | (unsigned __int64)(unsigned int)(v15 << 8);
  }
  else
  {
    v11 = v15;
    v10 = (__int64 (__fastcall *)(signed __int32 *, void *))wil_details_SetHasNotificationStateCallback;
  }
  wil_details_ModifyFeatureData(
    (union wil_details_FeaturePropertyCache *)&`wil::Feature<__WilFeatureTraits_Feature_WCOSDeveloperMode>::GetFeaturePropertyCache'::`2'::data,
    v10,
    (void *)v11);
  return v1;
}
