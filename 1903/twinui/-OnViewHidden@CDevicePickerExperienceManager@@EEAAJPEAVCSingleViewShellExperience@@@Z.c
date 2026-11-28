/*
 * XREFs of ?OnViewHidden@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18020C190
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180054A28 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180067D50 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x180172710 (WPP_SF_d.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b542264808e111648f3210504a05d1dd___ @ 0x18020B378 (Windows--Internal--ComTaskPool--QueueTask__lambda_b542264808e111648f3210504a05d1dd___.c)
 *     _lambda_b542264808e111648f3210504a05d1dd_::_lambda_b542264808e111648f3210504a05d1dd_ @ 0x18020B404 (_lambda_b542264808e111648f3210504a05d1dd_--_lambda_b542264808e111648f3210504a05d1dd_.c)
 *     _lambda_b542264808e111648f3210504a05d1dd_::__lambda_b542264808e111648f3210504a05d1dd_ @ 0x18020B5A0 (_lambda_b542264808e111648f3210504a05d1dd_--__lambda_b542264808e111648f3210504a05d1dd_.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDevicePickerExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18020C810 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDev_ea_18020C810.c)
 *     ?UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ @ 0x18022BF44 (-UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CDevicePickerExperienceManager::OnViewHidden(
        CDevicePickerExperienceManager *this,
        CSingleViewShellExperience *__formal)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  CDevicePickerExperienceManager **p_lightDismissHelper; // rsi
  char *v5; // rbx
  int Error; // eax
  int v7; // eax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (__cdecl*)(_TP_TIMER *),&wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy,wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t> > > *p_launchPriorityUnboostTimer; // rdx
  signed __int64 m_ptr; // rax
  signed __int64 v10; // rtt
  CDevicePickerExperienceManager::OnViewHidden::__l17::<lambda_b542264808e111648f3210504a05d1dd> *v11; // rax
  Windows::Internal::TaskApartment v12; // ecx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDevicePickerExperienceManager,ILightDismissNotification,Windows::Foundation::IClosable> *v13; // rcx
  Microsoft::WRL::ComPtr<CDevicePickerExperienceManager> spThis; // [rsp+38h] [rbp-29h] BYREF
  Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > > processHandle; // [rsp+40h] [rbp-21h] BYREF
  char v17; // [rsp+50h] [rbp-11h]
  __int64 v18; // [rsp+58h] [rbp-9h]
  Microsoft::WRL::ComPtr<CDevicePickerExperienceManager> v19; // [rsp+60h] [rbp-1h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+78h] [rbp+17h] BYREF

  v18 = -2LL;
  m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
                       (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
    TlgWrite(
      m_providerHandle,
      (char *)&TlgEvent_221._TlgChannel,
      0LL,
      0LL,
      2u,
      (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
  SingleViewLightDismissHelper::UnregisterWithLightDismiss((SingleViewLightDismissHelper *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IClosable>);
  p_lightDismissHelper = (CDevicePickerExperienceManager **)&this->_lightDismissHelper;
  if ( this->_lightDismissHelper._lightDismissProvider.ptr_ && *(_DWORD *)&this->_fAllowShowPopup )
  {
    *(_QWORD *)&processHandle._fCopied = 0LL;
    v17 = 0;
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > *)&processHandle._fCopied,
      0LL);
    v5 = (char *)OpenProcess(0x100000u, 0, *(_DWORD *)&this->_fAllowShowPopup);
    *(_QWORD *)&processHandle._fCopied = v5;
    if ( v5 )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
    if ( Error >= 0 )
    {
      p_launchPriorityUnboostTimer = &this[-1]._viewExperience._launchPriorityUnboostTimer;
      processHandle.m_ptr = &this[-1]._viewExperience._launchPriorityUnboostTimer;
      if ( this != (CDevicePickerExperienceManager *)48 )
      {
        m_ptr = (signed __int64)p_launchPriorityUnboostTimer[5].m_ptr;
        while ( m_ptr >= 0 )
        {
          v10 = m_ptr;
          m_ptr = _InterlockedCompareExchange64(
                    (volatile signed __int64 *)&p_launchPriorityUnboostTimer[5],
                    m_ptr + 1,
                    m_ptr);
          if ( v10 == m_ptr )
            goto LABEL_22;
        }
        _InterlockedIncrement((volatile signed __int32 *)(2 * m_ptr + 16));
      }
LABEL_22:
      spThis.ptr_ = *p_lightDismissHelper;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spThis);
      lambda_b542264808e111648f3210504a05d1dd_::_lambda_b542264808e111648f3210504a05d1dd_(
        &v19,
        (const Microsoft::WRL::ComPtr<IOSTaskCompletion> *)&processHandle,
        (const Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > > *)&spThis,
        (__int64)&processHandle._fCopied);
      Windows::Internal::ComTaskPool::QueueTask__lambda_b542264808e111648f3210504a05d1dd___(v12, v11);
      lambda_b542264808e111648f3210504a05d1dd_::__lambda_b542264808e111648f3210504a05d1dd_((__int64)&v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spThis);
      v13 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDevicePickerExperienceManager,ILightDismissNotification,Windows::Foundation::IClosable> *)processHandle.m_ptr;
      if ( processHandle.m_ptr )
      {
        processHandle.m_ptr = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDevicePickerExperienceManager,ILightDismissNotification,Windows::Foundation::IClosable>::Release(v13);
      }
      v5 = *(char **)&processHandle._fCopied;
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x17u, WPP_07e3ce2b7c2b3ae9b97f856862a95508_Traceguids, Error);
      v7 = ((__int64 (__fastcall *)(CDevicePickerExperienceManager *))(*p_lightDismissHelper)->GetTrustLevel)(*p_lightDismissHelper);
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Bu, WPP_07e3ce2b7c2b3ae9b97f856862a95508_Traceguids, v7);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_lightDismissHelper);
    *(_DWORD *)&this->_fAllowShowPopup = 0;
    if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v5);
  }
  return 0LL;
}
