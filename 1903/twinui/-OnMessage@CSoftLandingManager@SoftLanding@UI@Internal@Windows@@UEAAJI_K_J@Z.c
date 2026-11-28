/*
 * XREFs of ?OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJI_K_J@Z @ 0x1803CBD90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800546B0 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x18012B520 (-InternalRelease@-$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180155898 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1803B66E4 (-ContinueOnCurrentThread@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgRefle.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803C384C (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ??$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z @ 0x1803C4EF8 (--$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z.c)
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1803D918C (-Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::OnMessage(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this,
        unsigned int msg,
        unsigned __int64 wParam,
        __int64 __formal)
{
  IUnknown *ptr; // rax
  CCoSimpleArray<CImmersiveShellComponent::ISC_SERVICE,4294967294,CSimpleArrayStandardCompareHelper<CImmersiveShellComponent::ISC_SERVICE> > *p_rgPublish; // rsi
  unsigned int v7; // eax
  IUnknown *v8; // rcx
  unsigned int v9; // edi
  int v10; // eax
  unsigned int v11; // ebx
  HRESULT v13; // edx
  HRESULT v14; // eax
  Microsoft::WRL::ComPtr<IUnknown> *p_spunkDirectSite; // rcx
  wchar_t *StringRawBuffer; // [rsp+20h] [rbp-58h] BYREF
  wil::ActivityThreadWatcher result; // [rsp+28h] [rbp-50h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]
  Windows::Internal::String id; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v20; // [rsp+88h] [rbp+10h] BYREF

  if ( msg != *(_DWORD *)&this->gap8 )
  {
    if ( msg == LODWORD(this->_lock.Ptr) )
    {
      p_spunkDirectSite = &this->_spunkDirectSite;
      if ( p_spunkDirectSite->ptr_ )
      {
        if ( (_DWORD)wParam == LODWORD(p_spunkDirectSite->ptr_[33].__vftable) )
          Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter> *)p_spunkDirectSite);
      }
    }
    return 0LL;
  }
  ptr = this->_spunkDirectSite.ptr_;
  if ( !ptr || LODWORD(ptr[33].__vftable) != (_DWORD)wParam )
    return 0LL;
  p_rgPublish = &this->_rgPublish;
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)&this->_rgPublish,
    &result);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(&result);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (__cdecl*)(_TP_TIMER *),&wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy,wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t> > *)&this->gap10,
    0LL);
  v7 = (*((__int64 (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>_vtbl *))this->QueryInterface
        + 3))(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::UI::SoftLanding::ISoftLandingExperience,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::UI::SoftLanding::ISoftLandingExperience,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::Internal::UI::SoftLanding::ISoftLandingExperience,IWeakReferenceSource,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IImmersiveWindowMessageNotification>::Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IImmersiveWindowMessageNotification> >::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >::Microsoft::WRL::Details::Selector<CImmersiveShellComponent,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> > >::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>::IServiceProvider::IUnknown::__vftable);
  v8 = this->_spunkDirectSite.ptr_;
  v9 = v7;
  if ( (BYTE4(v8[31].__vftable) & 2) != 0 || (BYTE4(v8[24].__vftable) & 2) != 0 || !v7 )
  {
    v14 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Activate((Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)v8);
    v13 = v14 + 0x80000000;
    if ( (int)(v14 + 0x80000000) >= 0 && v14 != -2147319765 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x155u, "shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp", v14);
    goto LABEL_16;
  }
  id._hstring = 0LL;
  v10 = WindowsDuplicateString((HSTRING)v8[6].__vftable, &id._hstring);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v20 = v9;
    StringRawBuffer = (wchar_t *)WindowsGetStringRawBuffer(id._hstring, 0LL);
    SoftLandingTelemetry::CourtesyEngineBlocked<unsigned short const *,unsigned int>(
      (const wchar_t **)&StringRawBuffer,
      &v20);
    if ( id._hstring )
      WindowsDeleteString(id._hstring);
LABEL_16:
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)p_rgPublish,
      v13);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0x15Bu, "shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp", v10);
  if ( id._hstring )
    WindowsDeleteString(id._hstring);
  return v11;
}
