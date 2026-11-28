/*
 * XREFs of ?Stop@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180067E04
 * Callers:
 *     ?SubscribeToAllMonitors@QuietHoursService@@AEAAJXZ @ 0x18002DAD0 (-SubscribeToAllMonitors@QuietHoursService@@AEAAJXZ.c)
 *     ?OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x18009B450 (-OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z.c)
 *     ?DisplaySettingsChange@QuietHoursService@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180361070 (-DisplaySettingsChange@QuietHoursService@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLA.c)
 *     ?OnGameFocusChange@QuietHoursService@@UEAAJE@Z @ 0x180361680 (-OnGameFocusChange@QuietHoursService@@UEAAJE@Z.c)
 *     ?UnsubscribeFromAllMonitorEvents@QuietHoursService@@AEAAJXZ @ 0x180362558 (-UnsubscribeFromAllMonitorEvents@QuietHoursService@@AEAAJXZ.c)
 * Callees:
 *     ?SetStopResult@?$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x1800074E0 (-SetStopResult@-$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?LockExclusive@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180024810 (-LockExclusive@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflec.c)
 *     ?get@?$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTraceProvider@@P6AXXZ@Z @ 0x180067F0C (-get@-$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTrace.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069B30 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *this,
        HRESULT hr)
{
  bool v3; // al
  _RTL_SRWLOCK *m_ptr; // rcx
  bool v5; // di
  QuietHoursServiceTraceProvider *v6; // rax
  const _TlgProvider_t *m_providerHandle; // rdi
  DWORD CurrentThreadId; // eax
  HRESULT hrLocal; // [rsp+30h] [rbp-29h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+38h] [rbp-21h] BYREF
  __int64 v11; // [rsp+40h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[5]; // [rsp+50h] [rbp-9h] BYREF

  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)this,
    &lock);
  v3 = wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
         (wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowMessageServiceLogging,_TlgReflectorTag_Param0IsProviderType> *)this->m_pActivityData,
         0,
         &hrLocal);
  m_ptr = lock.m_ptr;
  v5 = v3;
  if ( lock.m_ptr )
    ReleaseSRWLockExclusive(lock.m_ptr);
  if ( v5 )
  {
    this->StopActivity(this);
  }
  else
  {
    v6 = wil::details::static_lazy<QuietHoursServiceTraceProvider>::get(
           (wil::details::static_lazy<QuietHoursServiceTraceProvider> *)m_ptr,
           lambda_3e99779ae024b4cc2633b5bd58c680c2_::_lambda_invoker_cdecl_);
    m_providerHandle = v6->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v6->m_providerHandle, 0x200000000000uLL) )
    {
      _TlgData[2].Reserved = 0;
      LODWORD(lock.m_ptr) = 0;
      _TlgData[3].Reserved = 0;
      _TlgData[2].Ptr = (unsigned __int64)&v11;
      _TlgData[3].Ptr = (unsigned __int64)&lock;
      v11 = 0x1000000LL;
      _TlgData[2].Size = 8;
      _TlgData[3].Size = 4;
      CurrentThreadId = GetCurrentThreadId();
      _TlgData[4].Reserved = 0;
      hrLocal = CurrentThreadId;
      _TlgData[4].Ptr = (unsigned __int64)&hrLocal;
      _TlgData[4].Size = 4;
      TlgWrite(m_providerHandle, &TlgEvent_10._TlgChannel, &this->m_pActivityData->m_Id, 0LL, 5u, _TlgData);
    }
  }
  if ( this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&this->m_callbackHolder);
}
