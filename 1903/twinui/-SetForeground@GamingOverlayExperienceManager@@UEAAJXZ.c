/*
 * XREFs of ?SetForeground@GamingOverlayExperienceManager@@UEAAJXZ @ 0x180255D30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::SetForeground(GamingOverlayExperienceManager *this)
{
  HRESULT v2; // eax
  CImmersiveShellComponent::ISC_SERVICE *parray; // rcx
  unsigned int v4; // ebx
  unsigned int v5; // edx
  HRESULT v6; // r9d
  int v7; // eax
  CImmersiveShellComponent::ISC_SERVICE *v8; // rbx
  int v9; // eax
  HRESULT v10; // r9d
  unsigned int v11; // edx
  int v12; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IApplicationFrame> appFrame; // [rsp+40h] [rbp+8h] BYREF
  HWND__ *frameHwnd; // [rsp+48h] [rbp+10h] BYREF

  v2 = (*(__int64 (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *))(*(_QWORD *)this->_rgPublish._parrayT + 24LL))(this->_rgPublish._parrayT);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x3CEu,
      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v2);
  EnterCriticalSection((LPCRITICAL_SECTION)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >);
  parray = this->_rgPublish._parray;
  if ( !parray )
  {
    v4 = -2147467261;
    v5 = 978;
    v6 = -2147467261;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v6);
    goto LABEL_21;
  }
  v7 = (*(__int64 (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *, __int64))(*(_QWORD *)&parray->guidService.Data1
                                                                                   + 48LL))(
         parray,
         10LL);
  v4 = v7;
  if ( v7 < 0 )
  {
    v5 = 982;
LABEL_9:
    v6 = v7;
    goto LABEL_10;
  }
  v7 = (*(__int64 (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *, Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IWeakReferenceSource,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> >_vtbl *))(*(_QWORD *)this->_rgPublish._parray + 104LL))(
         this->_rgPublish._parray,
         this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,CImmersiveShellComponentWithGITSite,IWeakReferenceSource,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IWeakReferenceSource,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IWeakReferenceSource,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::IWeakReferenceSource::IUnknown::__vftable);
  v4 = v7;
  if ( v7 < 0 )
  {
    v5 = 983;
    goto LABEL_9;
  }
  appFrame.ptr_ = 0LL;
  v8 = this->_rgPublish._parray;
  LOBYTE(this->m_audioActiveSessionChangedCS.m_cs.SpinCount) = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
  v9 = (*(__int64 (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *, Microsoft::WRL::ComPtr<IApplicationFrame> *))(*(_QWORD *)&v8->guidService.Data1 + 32LL))(
         v8,
         &appFrame);
  v4 = v9;
  if ( v9 < 0 )
  {
    v10 = v9;
    v11 = 987;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v10);
    goto LABEL_20;
  }
  frameHwnd = 0LL;
  v12 = appFrame.ptr_->GetFrameWindow(appFrame.ptr_, &frameHwnd);
  v4 = v12;
  if ( v12 < 0 )
  {
    v10 = v12;
    v11 = 990;
    goto LABEL_19;
  }
  if ( !frameHwnd || !SetForegroundWindow(frameHwnd) )
  {
    v4 = -2147467259;
    v11 = 998;
    v10 = -2147467259;
    goto LABEL_19;
  }
  v4 = 0;
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
LABEL_21:
  if ( this != (GamingOverlayExperienceManager *)-144LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >);
  return v4;
}
