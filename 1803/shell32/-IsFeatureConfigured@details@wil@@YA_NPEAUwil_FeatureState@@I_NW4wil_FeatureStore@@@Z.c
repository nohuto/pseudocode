/*
 * XREFs of ?IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@@Z @ 0x1800523BC
 * Callers:
 *     ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@@Z @ 0x180052350 (-WilApiImpl_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_T.c)
 * Callees:
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x18004209C (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?WilApi_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x180051F38 (-WilApi_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBS.c)
 *     ?wil_details_SetEnabledAndHasNotificationStateCallback@@YAHPEATwil_details_FeaturePropertyCache@@PEAX@Z @ 0x180052560 (-wil_details_SetEnabledAndHasNotificationStateCallback@@YAHPEATwil_details_FeaturePropertyCache@.c)
 *     ?wil_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHW4wil_FeatureStore@@PEAH@Z @ 0x1800525C0 (-wil_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHW4wil_FeatureStore@@PEAH@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

bool __fastcall wil::details::IsFeatureConfigured(__int64 a1, unsigned int a2, unsigned __int8 a3, int a4)
{
  volatile signed __int32 *v4; // rdi
  int v5; // eax
  bool v6; // bl
  bool v7; // r14
  _BOOL8 v8; // rbx
  signed __int32 v9; // esi
  void *v10; // r9
  int Source; // [rsp+30h] [rbp-20h] BYREF
  volatile signed __int32 *v13; // [rsp+38h] [rbp-18h]
  volatile signed __int32 v14; // [rsp+40h] [rbp-10h] BYREF
  int v15; // [rsp+44h] [rbp-Ch]

  v4 = (volatile signed __int32 *)&`wil::details::IsFeatureConfigured'::`2'::machineStoreProbe;
  if ( a4 )
    v4 = (volatile signed __int32 *)&`wil::details::IsFeatureConfigured'::`2'::userStoreProbe;
  v5 = *v4 & 3;
  if ( v5 == 1 )
    return 0;
  v6 = !g_wil_details_testStates && !v5;
  v15 = 1;
  v7 = (unsigned int)wil_QueryFeatureState(a1, a2, a3) != 0;
  if ( v6 )
  {
    v8 = v15 != 0;
    do
    {
      v14 = *v4;
      v14 = *v4;
      v9 = v14;
    }
    while ( (unsigned int)wil_details_SetEnabledAndHasNotificationStateCallback(
                            (union wil_details_FeaturePropertyCache *)&v14,
                            (void *)(v8 + 1))
         && v9 != _InterlockedCompareExchange(v4, v14, v9) );
    if ( !v15 && wil::details::g_enabledStateManager )
    {
      AcquireSRWLockExclusive(&SRWLock);
      Source = 0;
      v13 = v4;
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
          v10);
      }
      ReleaseSRWLockExclusive(&SRWLock);
    }
  }
  return v7;
}
