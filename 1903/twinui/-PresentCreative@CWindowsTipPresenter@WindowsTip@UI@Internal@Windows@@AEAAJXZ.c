/*
 * XREFs of ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803D1C04
 * Callers:
 *     ?Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x1803CDE68 (-Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800A28F0 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_e3fe674190285ba44221156992a26888___ @ 0x1800C3DF4 (Windows--Internal--UI--WindowsTip--CreateAndShowNotification__lambda_e3fe674190285ba44221156992a.c)
 *     wil::details::ScopeExitFn__lambda_9fca133949303ee1ae9e626f4fc09da5___::_ScopeExitFn__lambda_9fca133949303ee1ae9e626f4fc09da5___ @ 0x1800C4110 (wil--details--ScopeExitFn__lambda_9fca133949303ee1ae9e626f4fc09da5___--_ScopeExitFn__lambda_9fca.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$FindUiaElementFailed@PEBGPEBG@SoftLandingTelemetry@@SAX$$QEAPEBG0@Z @ 0x1803CCDD8 (--$FindUiaElementFailed@PEBGPEBG@SoftLandingTelemetry@@SAX$$QEAPEBG0@Z.c)
 *     ?CalculateEdgeWeight@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@1W4WindowsTipAlignmentPreference@1234@PEAUtagRECT@@@Z @ 0x1803CE314 (-CalculateEdgeWeight@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEAUIUIAutomationElem.c)
 *     ?CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803CE68C (-CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEBG_NPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1803D12C4 (-LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEBG_NPEAPEAUIUIAuto.c)
 *     ?RegisterUIAElement@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUHWND__@@PEAUIUIAutomation@@PEAUIUIAutomationElement@@@Z @ 0x1803D23EC (-RegisterUIAElement@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUHWND__@@PEAUIU.c)
 *     ?ReportInteraction@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4TargetedContentInteraction@TargetedContent@Services@5@@Z @ 0x1803D2624 (-ReportInteraction@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4TargetedContentIn.c)
 *     ?SetAnchorRect@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z @ 0x1803D3D80 (-SetAnchorRect@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z.c)
 *     ?SetString@CWindowsTipNotification@WindowsTip@UI@Internal@Windows@@CAJPEAPEAUHSTRING__@@QEAU6@@Z @ 0x1803D40BC (-SetString@CWindowsTipNotification@WindowsTip@UI@Internal@Windows@@CAJPEAPEAUHSTRING__@@QEAU6@@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::PresentCreative(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this)
{
  int Instance; // eax
  unsigned int v3; // edi
  Windows::Internal::UI::SoftLanding::SoftLandingOptions Options; // edi
  bool v5; // di
  int v6; // esi
  const wchar_t *StringRawBuffer; // rax
  HRESULT v8; // ebx
  const wchar_t *v9; // rax
  HRESULT v10; // eax
  unsigned int v11; // edx
  wchar_t *v12; // rax
  HSTRING__ *v13; // rcx
  IUIAutomationElement *ptr; // rbx
  HSTRING__ *hstr; // r9
  HSTRING__ *v16; // r8
  HSTRING__ *v17; // rdx
  const wchar_t *v18; // rdx
  HSTRING__ *anchorUri; // [rsp+38h] [rbp-81h]
  HSTRING__ *anchorText; // [rsp+40h] [rbp-79h]
  HSTRING__ *rating; // [rsp+58h] [rbp-61h]
  HSTRING__ *subtitle; // [rsp+60h] [rbp-59h]
  HSTRING__ *imageBgColor; // [rsp+68h] [rbp-51h]
  HSTRING__ *imageMargin; // [rsp+70h] [rbp-49h]
  bool isUserInteractionRequiredForDismissal; // [rsp+78h] [rbp-41h]
  bool isImageQualifiedForLightTheme; // [rsp+80h] [rbp-39h]
  Microsoft::WRL::ComPtr<IUIAutomation> uiAutomation; // [rsp+90h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IUIAutomationElement> targetElement; // [rsp+98h] [rbp-21h] BYREF
  HWND__ *targetWindow; // [rsp+A0h] [rbp-19h] BYREF
  wchar_t *id; // [rsp+A8h] [rbp-11h] BYREF
  wchar_t *anchor; // [rsp+B0h] [rbp-9h] BYREF
  wil::details::ScopeExitFn<<lambda_9fca133949303ee1ae9e626f4fc09da5> > fallbackOnfailure; // [rsp+B8h] [rbp-1h] BYREF
  tagRECT anchorRect; // [rsp+C8h] [rbp+Fh] BYREF
  tagRECT edgeWeightRect; // [rsp+D8h] [rbp+1Fh] BYREF
  void *retaddr; // [rsp+118h] [rbp+5Fh]

  fallbackOnfailure.m_exitFunctor.__this = this;
  targetWindow = 0LL;
  uiAutomation.ptr_ = 0LL;
  *(_QWORD *)&anchorRect.left = 0LL;
  *(_QWORD *)&anchorRect.right = 0LL;
  *(_QWORD *)&edgeWeightRect.left = 0LL;
  *(_QWORD *)&edgeWeightRect.right = 0LL;
  fallbackOnfailure.m_shouldRun = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&uiAutomation);
  Instance = CoCreateInstance(
               &CLSID_CUIAutomation,
               0LL,
               1u,
               &GUID_30cbe57d_d9d0_452a_ab13_7ac5ac4825ee,
               (LPVOID *)&uiAutomation.ptr_);
  v3 = Instance;
  if ( Instance >= 0 )
  {
    Options = this->m_bubble.Options;
    targetElement.ptr_ = 0LL;
    v5 = (Options & 0x200) != 0;
    v6 = 0;
    do
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&targetElement);
      StringRawBuffer = WindowsGetStringRawBuffer(this->m_visualObject.hstr_, 0LL);
      v8 = Windows::Internal::UI::WindowsTip::LookupAnchorPosition(
             uiAutomation.ptr_,
             StringRawBuffer,
             v5,
             &targetElement.ptr_,
             &targetWindow);
      if ( v8 < 0 )
        Sleep(0x3E8u);
      ++v6;
      if ( v8 >= 0 )
        goto LABEL_20;
    }
    while ( v6 <= this->m_findAnchorRetry );
    if ( !WindowsIsStringEmpty(this->m_visualFallbackObject.hstr_) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&targetElement);
      v9 = WindowsGetStringRawBuffer(this->m_visualFallbackObject.hstr_, 0LL);
      v8 = Windows::Internal::UI::WindowsTip::LookupAnchorPosition(
             uiAutomation.ptr_,
             v9,
             v5,
             &targetElement.ptr_,
             &targetWindow);
      if ( v8 < 0 )
        goto LABEL_17;
      if ( !WindowsIsStringEmpty(this->m_titleFallback.hstr_) )
      {
        v10 = Windows::Internal::UI::WindowsTip::CWindowsTipNotification::SetString(
                &this->m_bubble.Title,
                this->m_titleFallback.hstr_);
        v3 = v10;
        if ( v10 < 0 )
        {
          v11 = 1421;
LABEL_33:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v11,
            "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            v10);
          goto LABEL_35;
        }
      }
      if ( !WindowsIsStringEmpty(this->m_contentFallBack.hstr_) )
      {
        v10 = Windows::Internal::UI::WindowsTip::CWindowsTipNotification::SetString(
                &this->m_bubble.Content,
                this->m_contentFallBack.hstr_);
        v3 = v10;
        if ( v10 < 0 )
        {
          v11 = 1425;
          goto LABEL_33;
        }
      }
    }
    if ( v8 >= 0 )
    {
LABEL_20:
      ptr = targetElement.ptr_;
      v10 = targetElement.ptr_->get_CurrentBoundingRectangle(targetElement.ptr_, &anchorRect);
      v3 = v10;
      if ( v10 < 0 )
      {
        v11 = 1436;
        goto LABEL_33;
      }
      Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::SetAnchorRect(this, &anchorRect);
      v10 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::RegisterUIAElement(
              this,
              targetWindow,
              uiAutomation.ptr_,
              ptr);
      v3 = v10;
      if ( v10 < 0 )
      {
        v11 = 1439;
        goto LABEL_33;
      }
      v10 = Windows::Internal::UI::WindowsTip::CalculateEdgeWeight(
              uiAutomation.ptr_,
              ptr,
              this->m_windowElement.ptr_,
              (Windows::Internal::UI::WindowsTip::WindowsTipAlignmentPreference)this->m_bubble.Options,
              &edgeWeightRect);
      v3 = v10;
      if ( v10 < 0 )
      {
        v11 = 1442;
        goto LABEL_33;
      }
      if ( this->m_showBubble )
      {
        hstr = this->m_creativeId.hstr_;
        v16 = this->m_itemPath.hstr_;
        isImageQualifiedForLightTheme = this->m_isImageQualifiedForLightTheme;
        isUserInteractionRequiredForDismissal = this->m_isUserInteractionRequiredForDismissal;
        imageMargin = this->m_imageMargin.hstr_;
        v17 = this->m_contentId.hstr_;
        imageBgColor = this->m_imageBackGroundColor.hstr_;
        subtitle = this->m_subtitle.hstr_;
        rating = this->m_rating.hstr_;
        anchorText = this->m_anchorText.hstr_;
        anchorUri = this->m_anchorUri.hstr_;
        id = (wchar_t *)this;
        v10 = Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_e3fe674190285ba44221156992a26888___(
                &this->m_bubble,
                v17,
                v16,
                hstr,
                targetWindow,
                &anchorRect,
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
                (const Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::PresentCreative::__l74::<lambda_e3fe674190285ba44221156992a26888> *)&id);
        v3 = v10;
        if ( v10 < 0 )
        {
          v11 = 1452;
          goto LABEL_33;
        }
      }
      else
      {
        v10 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::ReportInteraction(
                this,
                TargetedContentInteraction_Impression);
        v3 = v10;
        if ( v10 < 0 )
        {
          v11 = 1456;
          goto LABEL_33;
        }
        v10 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::CleanupNotification(this);
        v3 = v10;
        if ( v10 < 0 )
        {
          v11 = 1457;
          goto LABEL_33;
        }
      }
      fallbackOnfailure.m_shouldRun = 0;
      v3 = 0;
LABEL_35:
      Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *)&targetElement);
      goto LABEL_36;
    }
LABEL_17:
    v12 = (wchar_t *)WindowsGetStringRawBuffer(this->m_visualObject.hstr_, 0LL);
    v13 = this->m_creativeId.hstr_;
    anchor = v12;
    id = (wchar_t *)WindowsGetStringRawBuffer(v13, 0LL);
    SoftLandingTelemetry::FindUiaElementFailed<unsigned short const *,unsigned short const *>(
      (const wchar_t **)&id,
      (const wchar_t **)&anchor);
    wil::details::in1diag3::Return_Hr(retaddr, 0x599u, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v8);
    v3 = v8;
    goto LABEL_35;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x573u,
    "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    Instance);
LABEL_36:
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *)&uiAutomation);
  wil::details::ScopeExitFn__lambda_9fca133949303ee1ae9e626f4fc09da5___::_ScopeExitFn__lambda_9fca133949303ee1ae9e626f4fc09da5___(
    (__int64)&fallbackOnfailure,
    v18);
  return v3;
}
