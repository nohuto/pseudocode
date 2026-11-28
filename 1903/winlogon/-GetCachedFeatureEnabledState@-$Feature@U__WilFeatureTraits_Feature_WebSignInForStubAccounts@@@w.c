/*
 * XREFs of ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_WebSignInForStubAccounts@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1400122D8
 * Callers:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WebSignInForStubAccounts@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x140012040 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WebSignInForStubAccounts@@@wil@@CAX_.c)
 * Callees:
 *     ?wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z @ 0x1400035E0 (-wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_WebSignInForStubAccounts@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x14001225C (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_WebSignInForStubAccounts@@@.c)
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x140014F40 (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?wil_details_SetEnabledAndHasNotificationStateCallback@@YAHPEATwil_details_FeaturePropertyCache@@PEAX@Z @ 0x1400312E0 (-wil_details_SetEnabledAndHasNotificationStateCallback@@YAHPEATwil_details_FeaturePropertyCache@.c)
 *     ?WilApi_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x14005860C (-WilApi_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBS.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_WebSignInForStubAccounts>::GetCachedFeatureEnabledState(
        __int64 a1)
{
  unsigned int v1; // edi
  char v2; // si
  unsigned int CurrentFeatureEnabledState; // eax
  int v4; // ebx
  void *v5; // r9
  void *v6; // rsi
  signed __int32 v7; // ebx
  int Source; // [rsp+20h] [rbp-10h] BYREF
  void *v10; // [rsp+28h] [rbp-8h]
  signed __int32 v11; // [rsp+60h] [rbp+30h] BYREF
  int v12; // [rsp+68h] [rbp+38h] BYREF
  int v13; // [rsp+70h] [rbp+40h] BYREF

  LOBYTE(v11) = a1;
  v1 = `wil::Feature<__WilFeatureTraits_Feature_WebSignInForStubAccounts>::GetFeaturePropertyCache'::`2'::data & 3;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_WebSignInForStubAccounts>::GetFeaturePropertyCache'::`2'::data & 3) != 0 )
  {
    v2 = 0;
    if ( (`wil::Feature<__WilFeatureTraits_Feature_WebSignInForStubAccounts>::GetFeaturePropertyCache'::`2'::data & 0x30) != 0 )
      return v1;
  }
  else
  {
    v2 = 1;
  }
  v12 = 0;
  CurrentFeatureEnabledState = wil::Feature<__WilFeatureTraits_Feature_WebSignInForStubAccounts>::GetCurrentFeatureEnabledState(
                                 a1,
                                 &v12,
                                 &v13);
  v4 = (`wil::Feature<__WilFeatureTraits_Feature_WebSignInForStubAccounts>::GetFeaturePropertyCache'::`2'::data >> 2) & 1;
  if ( v2 )
  {
    v4 = v13;
    v1 = CurrentFeatureEnabledState;
  }
  if ( wil::details::g_enabledStateManager )
  {
    AcquireSRWLockExclusive(&SRWLock);
    Source = 0;
    v10 = &`wil::Feature<__WilFeatureTraits_Feature_WebSignInForStubAccounts>::GetFeaturePropertyCache'::`2'::data;
    if ( wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)&unk_1400B75B0, 0x10uLL) )
    {
      memcpy_s(
        Destination,
        (xmmword_1400B75C0 - (_QWORD)Destination) & -(__int64)((unsigned __int64)Destination < (unsigned __int64)xmmword_1400B75C0),
        &Source,
        0x10uLL);
      Destination = (char *)Destination + 16;
    }
    if ( !xmmword_1400B7580 )
    {
      xmmword_1400B7580 = 0LL;
      wil::details::WilApi_SubscribeFeatureStateChangeNotification(
        (wil::details *)&xmmword_1400B7580,
        (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **)lambda_42ed7cb8e6cd03c5242b9a63c40e80d6_::_lambda_invoker_cdecl_,
        (void (*)(void *))&wil::details::g_enabledStateManager,
        v5);
    }
    ReleaseSRWLockExclusive(&SRWLock);
  }
  if ( v2 )
  {
    v6 = (void *)(v1 | (unsigned int)(v4 << 16) | (unsigned __int64)(unsigned int)(v12 << 8));
    do
    {
      v11 = `wil::Feature<__WilFeatureTraits_Feature_WebSignInForStubAccounts>::GetFeaturePropertyCache'::`2'::data;
      v7 = `wil::Feature<__WilFeatureTraits_Feature_WebSignInForStubAccounts>::GetFeaturePropertyCache'::`2'::data;
    }
    while ( (unsigned int)wil_details_SetEnabledAndHasNotificationStateCallback(
                            (union wil_details_FeaturePropertyCache *)&v11,
                            v6)
         && v7 != _InterlockedCompareExchange(
                    (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_WebSignInForStubAccounts>::GetFeaturePropertyCache'::`2'::data,
                    v11,
                    v7) );
  }
  else
  {
    wil_details_ModifyFeatureData(
      (union wil_details_FeaturePropertyCache *)&`wil::Feature<__WilFeatureTraits_Feature_WebSignInForStubAccounts>::GetFeaturePropertyCache'::`2'::data,
      (unsigned int (__fastcall *)(signed __int32 *, void *))wil_details_SetHasNotificationStateCallback,
      (void *)v12);
  }
  return v1;
}
