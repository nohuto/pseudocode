/*
 * XREFs of ?_RegisterForServices@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x18020A4F0
 * Callers:
 *     ?ShowFlyout@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x180209F20 (-ShowFlyout@CMiracastBannerExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180067D50 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::_RegisterForServices(CMiracastBannerExperienceManager *this)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  IServiceProvider *ptr; // rbx
  HRESULT v4; // ebx
  unsigned int v5; // edx
  IServiceProvider *v7; // rbx
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
                       (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
    TlgWrite(m_providerHandle, (char *)&TlgEvent_199._TlgChannel, 0LL, 0LL, 2u, _TlgData);
  if ( !this->_rawInputProviderCookie )
  {
    ptr = this->_spServiceProvider.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_rawInputProvider);
    v4 = ptr->QueryService(
           ptr,
           (const _GUID *)&SID_ImmersiveRawInputProvider,
           &GUID_c1235996_b084_4af2_8663_28f19352097e,
           (void **)&this->_rawInputProvider.ptr_);
    if ( v4 < 0 )
    {
      v5 = 1084;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        "shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
        v4);
      return (unsigned int)v4;
    }
    v4 = this->_rawInputProvider.ptr_->RegisterForRawInput(
           this->_rawInputProvider.ptr_,
           this,
           RIT_TOUCH|RIT_MOUSE,
           &this->_rawInputProviderCookie);
    if ( v4 < 0 )
    {
      v5 = 1085;
      goto LABEL_6;
    }
  }
  if ( !this->_rawMonitorCookie )
  {
    v7 = this->_spServiceProvider.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spMonitorNotifyService);
    v4 = v7->QueryService(
           v7,
           (const _GUID *)&SID_IImmersiveMonitorService,
           &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
           (void **)&this->_spMonitorNotifyService.ptr_);
    if ( v4 < 0 )
    {
      v5 = 1090;
      goto LABEL_6;
    }
    v4 = this->_spMonitorNotifyService.ptr_->Register(
           this->_spMonitorNotifyService.ptr_,
           (IImmersiveMonitorNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveMonitorNotification,Windows::Foundation::IClosable> & -(__int64)(this != 0LL)),
           &this->_rawMonitorCookie);
    if ( v4 < 0 )
    {
      v5 = 1091;
      goto LABEL_6;
    }
  }
  return 0LL;
}
