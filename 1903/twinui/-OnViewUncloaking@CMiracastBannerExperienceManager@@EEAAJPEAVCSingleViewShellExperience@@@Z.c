/*
 * XREFs of ?OnViewUncloaking@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180209BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180067D50 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801D9210 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingEve.c)
 *     ??$InvokeAll@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@2345@@?$EventSource@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@4567@@Z @ 0x180207EEC (--$InvokeAll@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocatio.c)
 *     ??$Make@VCMiracastBannerResizeEventArgs@@_NAEA_N@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMiracastBannerResizeEventArgs@@@12@$$QEA_NAEA_N@Z @ 0x18020810C (--$Make@VCMiracastBannerResizeEventArgs@@_NAEA_N@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCMiracast.c)
 *     ?_UpdateViewPosition@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x18020ADBC (-_UpdateViewPosition@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@@Z @ 0x18022BA60 (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Interna.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMiracastBannerExperienceManager::OnViewUncloaking(
        CMiracastBannerExperienceManager *this,
        CSingleViewShellExperience *__formal)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  Microsoft::WRL::ComPtr<CMiracastBannerResizeEventArgs> *v5; // rax
  Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs *ptr; // rbx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager> *v7; // rcx
  bool v8; // [rsp+30h] [rbp-58h] BYREF
  Microsoft::WRL::ComPtr<CMiracastBannerResizeEventArgs> result; // [rsp+38h] [rbp-50h] BYREF
  __int64 v10; // [rsp+40h] [rbp-48h]
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs> resizeEventArgs; // [rsp+48h] [rbp-40h]
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+50h] [rbp-38h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  v10 = -2LL;
  m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
                       (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
    TlgWrite(m_providerHandle, (char *)&TlgEvent_209._TlgChannel, 0LL, 0LL, 2u, _TlgData);
  if ( this->_showFlyoutAnimation._id.Data4[1] )
  {
    v8 = 1;
    v5 = Microsoft::WRL::Details::Make<CMiracastBannerResizeEventArgs,bool,bool &>(
           &result,
           &v8,
           (bool *)&this->_showFlyoutAnimation._id.Data4[7]);
    ptr = v5->ptr_;
    resizeEventArgs.ptr_ = v5->ptr_;
    v5->ptr_ = 0LL;
    v7 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager> *)result.ptr_;
    if ( result.ptr_ )
    {
      result.ptr_ = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs>::Release(v7);
    }
    Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *>(
      (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *)&this->SingleViewShellExperienceEventHandler,
      (CMiracastBannerExperienceManager *)((char *)this - 64),
      ptr);
    CMiracastBannerExperienceManager::_UpdateViewPosition((CMiracastBannerExperienceManager *)((char *)this - 64));
    CExperienceManagerAnimationHelper::Begin(
      (CExperienceManagerAnimationHelper *)&this->_spMonitorNotifyService,
      *(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)&this->_hotzoneInfo._dDragWidth,
      DWMTARGET_LAUNCHERFLYOUTTOBOTTOM|0x200000);
    if ( ptr )
      ptr->Release(ptr);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1CFu,
      "shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
      -2147467259);
    return 2147500037LL;
  }
}
