/*
 * XREFs of ?UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x1803FE8D8
 * Callers:
 *     ?HandlePropertyChangedEvent@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAJPEAUIUIAutomationElement@@HUtagVARIANT@@@Z @ 0x1803FA3F0 (-HandlePropertyChangedEvent@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAJPEAUIUIAut.c)
 *     ?HandleStructureChangedEvent@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAJPEAUIUIAutomationElement@@W4StructureChangeType@@PEAUtagSAFEARRAY@@@Z @ 0x1803FA430 (-HandleStructureChangedEvent@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAJPEAUIUIAu.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18002DD30 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180062440 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800EDCC0 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_73e79db40673d93af3d8e2b2912cf4f8___ @ 0x1800F92E4 (Windows--Internal--UI--WindowsTip--CreateAndShowNotification__lambda_73e79db40673d93af3d8e2b2912.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180246CF0 (--0-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180249B80 (-Stop@-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     ??1UpdateCreative@SoftLandingTelemetry@@QEAA@XZ @ 0x1803F8488 (--1UpdateCreative@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?CalculateEdgeWeight@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@1W4WindowsTipAlignmentPreference@1234@PEAUtagRECT@@@Z @ 0x1803F8830 (-CalculateEdgeWeight@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEAUIUIAutomationElem.c)
 *     ?IsCreativeWithdrawn@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NXZ @ 0x1803FA82C (-IsCreativeWithdrawn@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NXZ.c)
 *     ?IsSoftLandingFollowUIAEnabled@WindowsTip@UI@Internal@Windows@@YA_NXZ @ 0x1803FA860 (-IsSoftLandingFollowUIAEnabled@WindowsTip@UI@Internal@Windows@@YA_NXZ.c)
 *     ?IsVisible@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NXZ @ 0x1803FA8F8 (-IsVisible@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NXZ.c)
 *     ?LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEBG_NPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1803FA930 (-LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEBG_NPEAPEAUIUIAuto.c)
 *     ?SetAnchorRect@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z @ 0x1803FC958 (-SetAnchorRect@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z.c)
 *     ?StartActivity@UpdateCreative@SoftLandingTelemetry@@QEAAXPEBG@Z @ 0x1803FDA44 (-StartActivity@UpdateCreative@SoftLandingTelemetry@@QEAAXPEBG@Z.c)
 *     ?Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x1803FF150 (-Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::UpdatePositionForUIAutomationChange(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this,
        IUIAutomation *uiAutomation)
{
  const wchar_t *StringRawBuffer; // rbx
  bool v5; // r8
  char v6; // r12
  PCWSTR v7; // rax
  Windows::Internal::UI::SoftLanding::SoftLandingOptions Options; // ebx
  const wchar_t *v9; // rdi
  IUIAutomationElement *ptr; // rcx
  HRESULT v11; // eax
  unsigned int v12; // ebx
  Windows::Internal::UI::SoftLanding::SoftLandingOptions v13; // r9d
  IUIAutomationElement *v14; // r8
  HRESULT v15; // eax
  unsigned int v16; // edx
  HSTRING__ *hstr; // r9
  HSTRING__ *v18; // r8
  HSTRING__ *v19; // rdx
  HRESULT v20; // edx
  HRESULT v21; // eax
  HSTRING__ *anchorUri; // [rsp+38h] [rbp-D8h]
  HSTRING__ *anchorText; // [rsp+40h] [rbp-D0h]
  HSTRING__ *rating; // [rsp+58h] [rbp-B8h]
  HSTRING__ *subtitle; // [rsp+60h] [rbp-B0h]
  HSTRING__ *imageBgColor; // [rsp+68h] [rbp-A8h]
  HSTRING__ *imageMargin; // [rsp+70h] [rbp-A0h]
  bool isUserInteractionRequiredForDismissal; // [rsp+78h] [rbp-98h]
  bool isImageQualifiedForLightTheme; // [rsp+80h] [rbp-90h]
  Microsoft::WRL::ComPtr<IUIAutomationElement> targetElement; // [rsp+90h] [rbp-80h] BYREF
  int sameElement; // [rsp+98h] [rbp-78h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+A0h] [rbp-70h] BYREF
  Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::UpdatePositionForUIAutomationChange::__l30::<lambda_73e79db40673d93af3d8e2b2912cf4f8> action; // [rsp+A8h] [rbp-68h] BYREF
  HWND__ *targetWindow; // [rsp+B0h] [rbp-60h] BYREF
  tagRECT targetElementRect; // [rsp+B8h] [rbp-58h] BYREF
  tagRECT edgeWeightRect; // [rsp+C8h] [rbp-48h] BYREF
  SoftLandingTelemetry::UpdateCreative activity; // [rsp+E0h] [rbp-30h] BYREF
  void *retaddr; // [rsp+268h] [rbp+158h]

  StringRawBuffer = WindowsGetStringRawBuffer(this->m_creativeId.hstr_, 0LL);
  wil::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "UpdateCreative",
    v5);
  activity.__vftable = (SoftLandingTelemetry::UpdateCreative_vtbl *)SoftLandingTelemetry::UpdateCreative::`vftable';
  SoftLandingTelemetry::UpdateCreative::StartActivity(&activity, StringRawBuffer);
  v6 = 1;
  if ( Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::IsVisible(this)
    && !Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::IsCreativeWithdrawn(this) )
  {
    v7 = WindowsGetStringRawBuffer(this->m_visualObject.hstr_, 0LL);
    targetElement.ptr_ = 0LL;
    Options = this->m_bubble.Options;
    v9 = v7;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetElement);
    if ( (int)Windows::Internal::UI::WindowsTip::LookupAnchorPosition(
                uiAutomation,
                v9,
                (Options & 0x200) != 0,
                &targetElement.ptr_,
                &targetWindow) >= 0
      && uiAutomation->CompareElements(uiAutomation, this->m_targetElement.ptr_, targetElement.ptr_, &sameElement) >= 0
      && sameElement )
    {
      ptr = this->m_targetElement.ptr_;
      *(_QWORD *)&targetElementRect.left = 0LL;
      *(_QWORD *)&targetElementRect.right = 0LL;
      v11 = ptr->get_CurrentBoundingRectangle(ptr, &targetElementRect);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x46Cu,
          "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          v11);
LABEL_16:
        Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *)&targetElement);
        goto LABEL_26;
      }
      if ( Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::SetAnchorRect(this, &targetElementRect) )
      {
        wil::srwlock::lock_exclusive(&this->m_lock, &lock);
        if ( Windows::Internal::UI::WindowsTip::IsSoftLandingFollowUIAEnabled() && this->m_state == Shown )
        {
          v13 = this->m_bubble.Options;
          v14 = this->m_windowElement.ptr_;
          *(_QWORD *)&edgeWeightRect.left = 0LL;
          *(_QWORD *)&edgeWeightRect.right = 0LL;
          v15 = Windows::Internal::UI::WindowsTip::CalculateEdgeWeight(
                  uiAutomation,
                  targetElement.ptr_,
                  v14,
                  (Windows::Internal::UI::WindowsTip::WindowsTipAlignmentPreference)v13,
                  &edgeWeightRect);
          v12 = v15;
          if ( v15 < 0 )
          {
            v16 = 1142;
LABEL_15:
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              v16,
              "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
              v15);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&lock);
            goto LABEL_16;
          }
          v6 = 0;
          hstr = this->m_creativeId.hstr_;
          v18 = this->m_itemPath.hstr_;
          isImageQualifiedForLightTheme = this->m_isImageQualifiedForLightTheme;
          isUserInteractionRequiredForDismissal = this->m_isUserInteractionRequiredForDismissal;
          imageMargin = this->m_imageMargin.hstr_;
          v19 = this->m_contentId.hstr_;
          imageBgColor = this->m_imageBackGroundColor.hstr_;
          subtitle = this->m_subtitle.hstr_;
          rating = this->m_rating.hstr_;
          anchorText = this->m_anchorText.hstr_;
          anchorUri = this->m_anchorUri.hstr_;
          action.__this = this;
          v15 = Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_73e79db40673d93af3d8e2b2912cf4f8___(
                  &this->m_bubble,
                  v19,
                  v18,
                  hstr,
                  targetWindow,
                  &targetElementRect,
                  &edgeWeightRect,
                  anchorUri,
                  anchorText,
                  &this->m_button1,
                  &this->m_button2,
                  rating,
                  subtitle,
                  imageBgColor,
                  imageMargin,
                  isUserInteractionRequiredForDismissal,
                  isImageQualifiedForLightTheme,
                  &action);
          v12 = v15;
          if ( v15 < 0 )
          {
            v16 = 1154;
            goto LABEL_15;
          }
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&lock);
      }
      else
      {
        v6 = 0;
      }
    }
    Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *)&targetElement);
  }
  if ( Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::IsVisible(this)
    && v6
    && !Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::IsCreativeWithdrawn(this)
    && (v21 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Withdraw(this), v12 = v21, v21 < 0) )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x490u,
      "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v21);
  }
  else
  {
    wil::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v20);
    v12 = 0;
  }
LABEL_26:
  SoftLandingTelemetry::UpdateCreative::~UpdateCreative(&activity);
  return v12;
}
