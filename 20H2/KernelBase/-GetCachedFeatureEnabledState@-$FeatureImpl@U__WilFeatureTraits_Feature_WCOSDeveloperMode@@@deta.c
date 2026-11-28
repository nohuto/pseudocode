/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WCOSDeveloperMode@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180117E64
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WCOSDeveloperMode@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18011815C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WCOSDeveloperMode@@@details@wil@@QEAAX_NW.c)
 * Callees:
 *     ?RtlAcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180085974 (-RtlAcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_R.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800EB220 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlRelea.c)
 *     ?WilApi_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x1800EBE20 (-WilApi_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBS.c)
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x1800EC090 (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WCOSDeveloperMode@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180118034 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_WCOSDeveloperMode@@@det.c)
 */

signed __int32 *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_WCOSDeveloperMode>::GetCachedFeatureEnabledState(
        PRTL_SRWLOCK a1,
        signed __int32 *a2)
{
  int Ptr; // eax
  volatile signed __int32 *v4; // rdi
  int v5; // ebx
  void *v6; // r9
  signed __int32 v7; // eax
  int v8; // edx
  signed __int32 v9; // r8d
  signed __int32 v10; // ecx
  int v11; // edx
  int i; // [rsp+20h] [rbp-40h] BYREF
  PRTL_SRWLOCK SRWLock; // [rsp+28h] [rbp-38h] BYREF
  int v15; // [rsp+30h] [rbp-30h] BYREF
  PRTL_SRWLOCK v16; // [rsp+38h] [rbp-28h] BYREF
  int v17; // [rsp+40h] [rbp-20h] BYREF
  volatile signed __int32 *v18; // [rsp+48h] [rbp-18h]

  Ptr = (int)a1->Ptr;
  *a2 = (signed __int32)a1->Ptr;
  v4 = (volatile signed __int32 *)a1;
  if ( (Ptr & 3) == 3 )
    return a2;
  v5 = dword_1802B96D4;
  if ( !dword_1802B96D4 )
  {
    if ( wil::details::g_enabledStateManager )
    {
      wil::RtlAcquireSRWLockExclusive(&SRWLock, (_RTL_SRWLOCK *)&qword_1802B96C0);
      if ( xmmword_1802B96D8 )
      {
        v5 = dword_1802B96D4;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&SRWLock);
        goto LABEL_9;
      }
      xmmword_1802B96D8 = 0LL;
      wil::details::WilApi_SubscribeFeatureStateChangeNotification(
        (wil::details *)&xmmword_1802B96D8,
        (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **)_lambda_fee8cea507d2413a58be13acfb66740a_::_lambda_invoker_cdecl_,
        (void (*)(void *))&wil::details::g_enabledStateManager,
        v6);
      if ( xmmword_1802B96D8 )
      {
        a1 = SRWLock;
        dword_1802B96D4 = 1;
        if ( SRWLock )
          RtlReleaseSRWLockExclusive(SRWLock);
        v5 = 1;
        goto LABEL_9;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&SRWLock);
    }
    v5 = 0;
  }
LABEL_9:
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WCOSDeveloperMode>::GetCurrentFeatureEnabledState(a1, &v15, &i);
  v7 = *a2;
  v8 = v5 != 0 ? i : 0;
  for ( i = v8; ; v8 = i )
  {
    *a2 = v7;
    v9 = v7;
    v10 = v7;
    if ( v8 && (v7 & 1) == 0 )
    {
      v10 = v7 ^ ((unsigned __int16)v15 ^ (unsigned __int16)v7) & 0x278 | 1;
      *a2 = v10;
    }
    v11 = v7 & 2;
    if ( (v7 & 2) == 0 )
    {
      v10 = ((unsigned __int16)v15 ^ (unsigned __int16)v10) & 0x100 ^ v10 | 2;
      *a2 = v10;
    }
    v7 = _InterlockedCompareExchange(v4, v10, v7);
    if ( v9 == v7 )
      break;
  }
  if ( !v11 && wil::details::g_enabledStateManager )
  {
    wil::RtlAcquireSRWLockExclusive(&v16, (_RTL_SRWLOCK *)&qword_1802B96C0);
    if ( !v5
      || v5 != dword_1802B96D4
      || (v17 = 0, v18 = v4, !wil::details_abi::heap_buffer::push_back((void **)&xmmword_1802B9708, &v17, 0x10uLL)) )
    {
      _InterlockedAnd(v4, 0xFFFFFDF8);
    }
    if ( v16 )
      RtlReleaseSRWLockExclusive(v16);
  }
  if ( (*(_BYTE *)a2 & 1) == 0 )
    *a2 ^= ((unsigned __int16)v15 ^ (unsigned __int16)*a2) & 0x278;
  return a2;
}
