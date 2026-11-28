/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WCOSDeveloperMode@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800F5754
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WCOSDeveloperMode@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800F5AC8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WCOSDeveloperMode@@@details@wil@@QEAAX_NW.c)
 * Callees:
 *     ?RtlAcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DE64 (-RtlAcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_R.c)
 *     _guard_dispatch_icall_nop @ 0x180091FD0 (_guard_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800EEBDC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlRelea.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WCOSDeveloperMode@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1800F59A0 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_WCOSDeveloperMode@@@det.c)
 *     ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x1800F5B54 (-reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 */

signed __int32 *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_WCOSDeveloperMode>::GetCachedFeatureEnabledState(
        PRTL_SRWLOCK a1,
        signed __int32 *a2)
{
  int Ptr; // eax
  volatile signed __int32 *v4; // rdi
  int v5; // ebx
  void (*v6)(struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **, void (*)(void *), void *); // rax
  signed __int32 v7; // eax
  int v8; // ecx
  signed __int32 v9; // r9d
  signed __int32 v10; // edx
  int v11; // r8d
  void *v12; // r10
  unsigned __int64 v13; // rdx
  __int64 v14; // r8
  unsigned __int64 v15; // rdx
  int Source; // [rsp+20h] [rbp-18h] BYREF
  volatile signed __int32 *v18; // [rsp+28h] [rbp-10h]
  int i; // [rsp+60h] [rbp+28h] BYREF
  PRTL_SRWLOCK SRWLock; // [rsp+68h] [rbp+30h] BYREF
  int v21; // [rsp+70h] [rbp+38h] BYREF
  PRTL_SRWLOCK v22; // [rsp+78h] [rbp+40h] BYREF

  Ptr = (int)a1->Ptr;
  *a2 = (signed __int32)a1->Ptr;
  v4 = (volatile signed __int32 *)a1;
  if ( (Ptr & 3) == 3 )
    return a2;
  v5 = dword_18028D72C;
  if ( !dword_18028D72C )
  {
    if ( !wil::details::g_enabledStateManager )
    {
LABEL_11:
      v5 = 0;
      goto LABEL_12;
    }
    wil::RtlAcquireSRWLockExclusive(&SRWLock, (_RTL_SRWLOCK *)&unk_18028D718);
    if ( qword_18028D730 )
    {
      v5 = dword_18028D72C;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&SRWLock);
      goto LABEL_12;
    }
    qword_18028D730 = 0LL;
    v6 = g_wil_details_internalSubscribeFeatureStateChangeNotification;
    if ( g_wil_details_internalSubscribeFeatureStateChangeNotification
      || (v6 = g_wil_details_apiSubscribeFeatureStateChangeNotification) != 0LL )
    {
      ((void (__fastcall *)(__int64 *, void (__fastcall *)(_RTL_SRWLOCK *), char *))v6)(
        &qword_18028D730,
        _lambda_fee8cea507d2413a58be13acfb66740a_::_lambda_invoker_cdecl_,
        &wil::details::g_enabledStateManager);
    }
    if ( !qword_18028D730 )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&SRWLock);
      goto LABEL_11;
    }
    a1 = SRWLock;
    dword_18028D72C = 1;
    if ( SRWLock )
      RtlReleaseSRWLockExclusive(SRWLock);
    v5 = 1;
  }
LABEL_12:
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WCOSDeveloperMode>::GetCurrentFeatureEnabledState(a1, &v21, &i);
  v7 = *a2;
  v8 = v5 != 0 ? i : 0;
  for ( i = v8; ; v8 = i )
  {
    *a2 = v7;
    v9 = v7;
    v10 = v7;
    if ( v8 && (v7 & 1) == 0 )
    {
      v10 = v7 ^ ((unsigned __int16)v21 ^ (unsigned __int16)v7) & 0x278 | 1;
      *a2 = v10;
    }
    v11 = v7 & 2;
    if ( (v7 & 2) == 0 )
    {
      v10 = ((unsigned __int16)v21 ^ (unsigned __int16)v10) & 0x100 ^ v10 | 2;
      *a2 = v10;
    }
    v7 = _InterlockedCompareExchange(v4, v10, v7);
    if ( v9 == v7 )
      break;
  }
  if ( v11 || !wil::details::g_enabledStateManager )
    goto LABEL_36;
  wil::RtlAcquireSRWLockExclusive(&v22, (_RTL_SRWLOCK *)&unk_18028D718);
  if ( v5 && v5 == dword_18028D72C )
  {
    v12 = Destination;
    v13 = qword_18028D770;
    Source = 0;
    v14 = qword_18028D770 - qword_18028D760;
    v18 = v4;
    if ( (unsigned __int64)Destination - qword_18028D760 + 16 < qword_18028D770 - qword_18028D760 )
    {
LABEL_32:
      memcpy_s(v12, (v13 - (_QWORD)v12) & -(__int64)((unsigned __int64)v12 < v13), &Source, 0x10uLL);
      Destination = (char *)Destination + 16;
      goto LABEL_34;
    }
    v15 = 16LL;
    if ( (unsigned __int64)(2 * v14) > 0x10 )
      v15 = 2 * v14;
    if ( wil::details_abi::heap_buffer::reserve((wil::details_abi::heap_buffer *)&qword_18028D760, v15) )
    {
      v13 = qword_18028D770;
      v12 = Destination;
      goto LABEL_32;
    }
  }
  _InterlockedAnd(v4, 0xFFFFFDF8);
LABEL_34:
  if ( v22 )
    RtlReleaseSRWLockExclusive(v22);
LABEL_36:
  if ( (*(_BYTE *)a2 & 1) == 0 )
    *a2 ^= ((unsigned __int16)v21 ^ (unsigned __int16)*a2) & 0x278;
  return a2;
}
