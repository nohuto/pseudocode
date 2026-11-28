/*
 * XREFs of ?Stop@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A3870
 * Callers:
 *     ?SubscribeToServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18006B340 (-SubscribeToServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800070B0 (-LockExclusive@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     ?SetStopResult@?$ActivityData@VWindowMessageServiceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x18000B5F4 (-SetStopResult@-$ActivityData@VWindowMessageServiceLogging@@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B8E8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ReportStopActivity@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x1800A37E8 (-ReportStopActivity@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04U_TlgReflectorTag.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x1800A3B9C (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall wil::ActivityBase<ModalExperienceManagerTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        wil::ActivityBase<ModalExperienceManagerTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType> *this,
        HRESULT hr)
{
  bool v3; // al
  _RTL_SRWLOCK *m_ptr; // rcx
  bool v5; // di
  const _TlgProvider_t *m_providerHandle; // rdi
  DWORD CurrentThreadId; // eax
  HRESULT hrLocal; // [rsp+30h] [rbp-9h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+38h] [rbp-1h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[4]; // [rsp+40h] [rbp+7h] BYREF

  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)this,
    &lock);
  v3 = wil::ActivityBase<WindowMessageServiceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowMessageServiceLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
         (wil::ActivityBase<WindowMessageServiceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowMessageServiceLogging,_TlgReflectorTag_Param0IsProviderType> *)this->m_pActivityData,
         0,
         &hrLocal);
  m_ptr = lock.m_ptr;
  v5 = v3;
  if ( lock.m_ptr )
    ReleaseSRWLockExclusive(lock.m_ptr);
  if ( v5 )
  {
    wil::ActivityBase<ModalExperienceManagerTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
      this,
      hrLocal);
  }
  else
  {
    m_providerHandle = wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
                         (wil::details::static_lazy<ModalExperienceManagerTelemetry> *)m_ptr,
                         lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_)->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 > 5 )
    {
      hrLocal = 0;
      _TlgData[2].Reserved = 0;
      _TlgData[2].Ptr = (unsigned __int64)&hrLocal;
      _TlgData[2].Size = 4;
      CurrentThreadId = GetCurrentThreadId();
      _TlgData[3].Reserved = 0;
      LODWORD(lock.m_ptr) = CurrentThreadId;
      _TlgData[3].Ptr = (unsigned __int64)&lock;
      _TlgData[3].Size = 4;
      TlgWrite(
        m_providerHandle,
        (char *)&`wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop'::`12'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        4u,
        _TlgData);
    }
  }
  if ( this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&this->m_callbackHolder);
}
