/*
 * XREFs of ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CentennialCloudFilesRegistration@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180052A1C
 * Callers:
 *     ?GetHandlersFromStateRepoHelper@CStorageProviderRootsCache@@AEAAJXZ @ 0x18004D5E4 (-GetHandlersFromStateRepoHelper@CStorageProviderRootsCache@@AEAAJXZ.c)
 * Callees:
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x18004209C (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?WilApi_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x180051F38 (-WilApi_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBS.c)
 *     ?wil_details_SetEnabledAndHasNotificationStateCallback@@YAHPEATwil_details_FeaturePropertyCache@@PEAX@Z @ 0x180052560 (-wil_details_SetEnabledAndHasNotificationStateCallback@@YAHPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CentennialCloudFilesRegistration@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x1800529BC (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CentennialCloudFilesRegistr.c)
 *     ?wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z @ 0x180054AF8 (-wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestState@@@Z @ 0x1801615C4 (-wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestSt.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_CentennialCloudFilesRegistration>::GetCachedFeatureEnabledState(
        __int64 a1)
{
  int v1; // edi
  unsigned int v2; // esi
  unsigned int CurrentFeatureEnabledState; // eax
  int v4; // ebx
  void *v5; // r9
  void *v6; // rdi
  signed __int32 v7; // ebx
  int v9; // [rsp+24h] [rbp-4Ch] BYREF
  int v10; // [rsp+28h] [rbp-48h] BYREF
  char v11[32]; // [rsp+30h] [rbp-40h] BYREF
  int Source; // [rsp+50h] [rbp-20h] BYREF
  void *v13; // [rsp+58h] [rbp-18h]
  signed __int32 v14; // [rsp+60h] [rbp-10h] BYREF

  v1 = `wil::Feature<__WilFeatureTraits_Feature_CentennialCloudFilesRegistration>::GetFeaturePropertyCache'::`2'::data & 3;
  v2 = v1;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_CentennialCloudFilesRegistration>::GetFeaturePropertyCache'::`2'::data & 3) == 0
    || (`wil::Feature<__WilFeatureTraits_Feature_CentennialCloudFilesRegistration>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
  {
    v9 = 0;
    CurrentFeatureEnabledState = wil::Feature<__WilFeatureTraits_Feature_CentennialCloudFilesRegistration>::GetCurrentFeatureEnabledState(
                                   a1,
                                   &v9,
                                   (unsigned int *)&v10);
    v4 = (`wil::Feature<__WilFeatureTraits_Feature_CentennialCloudFilesRegistration>::GetFeaturePropertyCache'::`2'::data >> 2) & 1;
    if ( !v1 )
    {
      v4 = v10;
      v2 = CurrentFeatureEnabledState;
    }
    if ( wil::details::g_enabledStateManager )
    {
      AcquireSRWLockExclusive(&SRWLock);
      Source = 0;
      v13 = &`wil::Feature<__WilFeatureTraits_Feature_CentennialCloudFilesRegistration>::GetFeaturePropertyCache'::`2'::data;
      if ( wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)&unk_1805FB450, 0x10uLL) )
      {
        memcpy_s(
          Destination,
          (xmmword_1805FB460 - (_QWORD)Destination) & -(__int64)((unsigned __int64)Destination < (unsigned __int64)xmmword_1805FB460),
          &Source,
          0x10uLL);
        Destination = (char *)Destination + 16;
      }
      if ( !xmmword_1805FB420 )
      {
        xmmword_1805FB420 = 0LL;
        wil::details::WilApi_SubscribeFeatureStateChangeNotification(
          (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **)&xmmword_1805FB420,
          (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **)lambda_42ed7cb8e6cd03c5242b9a63c40e80d6_::_lambda_invoker_cdecl_,
          (void (*)(void *))&wil::details::g_enabledStateManager,
          v5);
      }
      ReleaseSRWLockExclusive(&SRWLock);
    }
    if ( !g_wil_details_testStates || !(unsigned int)wil_details_HasTestState(8481732LL, 0LL, v11) )
    {
      if ( v1 )
      {
        wil_details_ModifyFeatureData(
          (union wil_details_FeaturePropertyCache *)&`wil::Feature<__WilFeatureTraits_Feature_CentennialCloudFilesRegistration>::GetFeaturePropertyCache'::`2'::data,
          (int (*)(union wil_details_FeaturePropertyCache *, void *))wil_details_SetHasNotificationStateCallback,
          (void *)v9);
      }
      else
      {
        v6 = (void *)(v2 | (unsigned int)(v4 << 16) | (unsigned __int64)(unsigned int)(v9 << 8));
        do
        {
          v14 = `wil::Feature<__WilFeatureTraits_Feature_CentennialCloudFilesRegistration>::GetFeaturePropertyCache'::`2'::data;
          v7 = `wil::Feature<__WilFeatureTraits_Feature_CentennialCloudFilesRegistration>::GetFeaturePropertyCache'::`2'::data;
        }
        while ( (unsigned int)wil_details_SetEnabledAndHasNotificationStateCallback(
                                (union wil_details_FeaturePropertyCache *)&v14,
                                v6)
             && v7 != _InterlockedCompareExchange(
                        (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_CentennialCloudFilesRegistration>::GetFeaturePropertyCache'::`2'::data,
                        v14,
                        v7) );
      }
    }
  }
  return v2;
}
