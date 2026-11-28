/*
 * XREFs of ?OnWindowCreated@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@UEAAJPEAUIHostedFlyoutOperation@234@@Z @ 0x180143580
 * Callers:
 *     ?OnWindowCreated@CAppointmentHostedWindowActivationInfo@@UEAAJPEAUIHostedFlyoutOperation@Actions@ApplicationModel@Windows@@@Z @ 0x180143570 (-OnWindowCreated@CAppointmentHostedWindowActivationInfo@@UEAAJPEAUIHostedFlyoutOperation@Actions.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x18002AFB4 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::OnWindowCreated(
        Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *this,
        Windows::ApplicationModel::Actions::IHostedFlyoutOperation *pHostedFlyoutOperation)
{
  int v4; // ebx
  IObjectProvider *ptr; // rbx
  AgileReferenceOptions v6; // edx
  AgileReferenceOptions v7; // edx
  Microsoft::WRL::ComPtr<IPopupBase> spPopupBase; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IObjectProvider> spObjProvider; // [rsp+50h] [rbp+18h] BYREF

  spObjProvider.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spObjProvider);
  v4 = pHostedFlyoutOperation->QueryInterface(
         pHostedFlyoutOperation,
         &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
         (void **)&spObjProvider);
  if ( v4 >= 0 )
  {
    spPopupBase.ptr_ = 0LL;
    ptr = spObjProvider.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPopupBase);
    v4 = ptr->QueryObject(
           ptr,
           &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7,
           &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
           (void **)&spPopupBase.ptr_);
    if ( v4 >= 0 )
      v4 = AgileGitPtr::Initialize(
             (AgileGitPtr *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,Microsoft::WRL::FtmBase>,
             v6,
             &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
             spPopupBase.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPopupBase);
    if ( v4 >= 0 )
      v4 = AgileGitPtr::Initialize(
             (AgileGitPtr *)&this->Microsoft::WRL::Implements<Windows::ApplicationModel::Actions::CActionActivationInfoBase,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Windows::ApplicationModel::Actions::CActionActivationInfoBase>,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>::Microsoft::WRL::Details::Selector<Windows::ApplicationModel::Actions::CActionActivationInfoBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Windows::ApplicationModel::Actions::CActionActivationInfoBase>,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo> >::Windows::ApplicationModel::Actions::CActionActivationInfoBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Actions::IActionActivationInfo,IOleWindow,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::ApplicationModel::Actions::IActionActivationInfo,IOleWindow,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IOleWindow,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::Selector<CWRLObjectWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,Microsoft::WRL::FtmBase> >::CWRLObjectWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithSite>::gap8,
             v7,
             &GUID_51e25ffb_b912_486a_a461_9d25cf6b8b4a,
             pHostedFlyoutOperation);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spObjProvider);
  return (unsigned int)v4;
}
