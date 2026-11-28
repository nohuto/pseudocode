/*
 * XREFs of ?OnViewDestroyed@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18020BFF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001C8E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18004083C (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180067D50 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_a44abee6242020c4e51c852ebcc3314f__Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::Activation::SplashScreen___IInspectable_____ @ 0x180207F78 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_a44abee6242020c4e51c852ebcc3314f__Wind.c)
 */

__int64 __fastcall CDevicePickerExperienceManager::OnViewDestroyed(
        CDevicePickerExperienceManager *this,
        CSingleViewShellExperience *__formal)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> v5; // [rsp+30h] [rbp-50h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (__cdecl*)(_TP_TIMER *),&wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy,wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t> > > *p_launchPriorityUnboostTimer; // [rsp+38h] [rbp-48h] BYREF
  __int64 v7; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive result; // [rsp+48h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+50h] [rbp-30h] BYREF

  m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
                       (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
    TlgWrite(m_providerHandle, (char *)&TlgEvent_226._TlgChannel, 0LL, 0LL, 2u, _TlgData);
  v7 = 0LL;
  v5.ptr_ = 0LL;
  p_launchPriorityUnboostTimer = &this[-1]._viewExperience._launchPriorityUnboostTimer;
  LOBYTE(this->_spLifeTime.ptr_) = 0;
  _TlgData[0].Ptr = (unsigned __int64)&p_launchPriorityUnboostTimer;
  *(_QWORD *)&_TlgData[0].Size = &v7;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&result, (_RTL_SRWLOCK *)&this->_rectPopup);
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
    &v5,
    (const Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> *)&this->_lightDismissHelper._dwLightDismissCookie);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&result);
  if ( v5.ptr_ )
  {
    Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_a44abee6242020c4e51c852ebcc3314f__Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::Activation::SplashScreen___IInspectable_____(
      (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> >::InvokeAll::__l2::<lambda_a44abee6242020c4e51c852ebcc3314f> *)_TlgData,
      v5.ptr_,
      (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *)&this->_lightDismissHelper._dwLightDismissCookie);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v5.ptr_);
  }
  return 0LL;
}
