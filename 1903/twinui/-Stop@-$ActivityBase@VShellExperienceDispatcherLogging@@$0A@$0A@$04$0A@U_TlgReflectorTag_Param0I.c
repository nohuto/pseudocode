/*
 * XREFs of ?Stop@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180069764
 * Callers:
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180069380 (-Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Wind.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180024810 (-LockExclusive@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflec.c)
 *     ?get@?$static_lazy@VShellExperienceDispatcherLogging@@@details@wil@@QEAAPEAVShellExperienceDispatcherLogging@@P6AXXZ@Z @ 0x18006997C (-get@-$static_lazy@VShellExperienceDispatcherLogging@@@details@wil@@QEAAPEAVShellExperienceDispa.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069B30 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x18011158C (-WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 */

void __fastcall wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> *this,
        HRESULT hr)
{
  wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ShellExperienceDispatcherLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rax
  int m_stopCountExpected; // edi
  _RTL_SRWLOCK *m_ptr; // rcx
  int v7; // edi
  const _TlgProvider_t *m_providerHandle; // rdi
  DWORD CurrentThreadId; // eax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+38h] [rbp-69h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > result; // [rsp+40h] [rbp-61h] BYREF
  __int64 v12; // [rsp+48h] [rbp-59h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[5]; // [rsp+50h] [rbp-51h] BYREF
  int v14; // [rsp+A0h] [rbp-1h]
  int v15; // [rsp+A4h] [rbp+3h]

  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)this,
    &result);
  m_pActivityData = this->m_pActivityData;
  m_stopCountExpected = m_pActivityData->m_stopCountExpected;
  if ( m_stopCountExpected < 1 )
  {
    memset_0(&_TlgData[0].Size, 0, 0x90uLL);
    wil::details::WilFailFast((const wil::FailureInfo *)&_TlgData[0].Size);
  }
  if ( m_pActivityData->m_result >= 0 )
    m_pActivityData->m_result = hr;
  m_ptr = result.m_ptr;
  v7 = m_stopCountExpected - 1;
  m_pActivityData->m_stopCountExpected = v7;
  if ( m_ptr )
    ReleaseSRWLockExclusive(m_ptr);
  if ( v7 )
  {
    m_providerHandle = wil::details::static_lazy<ShellExperienceDispatcherLogging>::get(
                         (wil::details::static_lazy<ShellExperienceDispatcherLogging> *)m_ptr,
                         (void (__fastcall *)())lambda_6579dfac04c0b569577c5f78e2b96d83_::_lambda_invoker_cdecl_)->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 > 5 )
    {
      *(_QWORD *)&_TlgData[2].Size = &v12;
      LODWORD(lock.m_ptr) = hr;
      *(_QWORD *)&_TlgData[3].Size = &lock;
      v12 = 0x1000000LL;
      _TlgData[3].Ptr = 8LL;
      _TlgData[4].Ptr = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v15 = 0;
      LODWORD(result.m_ptr) = CurrentThreadId;
      *(_QWORD *)&_TlgData[4].Size = &result;
      v14 = 4;
      TlgWrite(
        m_providerHandle,
        &TlgEvent_4._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        5u,
        (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
    }
  }
  else
  {
    this->StopActivity(this);
  }
  if ( this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&this->m_callbackHolder);
}
