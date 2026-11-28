/*
 * XREFs of ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803FAEE0
 * Callers:
 *     ?Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x1803F8548 (-Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800EDCC0 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_4f871f4fe367492364805a115bc9c656___ @ 0x1800F9010 (Windows--Internal--UI--WindowsTip--CreateAndShowNotification__lambda_4f871f4fe367492364805a115bc.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$FindUiaElementFailed@PEBGPEBG@SoftLandingTelemetry@@SAX$$QEAPEBG0@Z @ 0x1803F79F4 (--$FindUiaElementFailed@PEBGPEBG@SoftLandingTelemetry@@SAX$$QEAPEBG0@Z.c)
 *     ?CalculateEdgeWeight@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@1W4WindowsTipAlignmentPreference@1234@PEAUtagRECT@@@Z @ 0x1803F8830 (-CalculateEdgeWeight@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEAUIUIAutomationElem.c)
 *     ?LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEBG_NPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1803FA930 (-LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEBG_NPEAPEAUIUIAuto.c)
 *     ?RegisterUIAElement@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUHWND__@@PEAUIUIAutomation@@PEAUIUIAutomationElement@@@Z @ 0x1803FB568 (-RegisterUIAElement@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUHWND__@@PEAUIU.c)
 *     ?ReportInteraction@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4TargetedContentInteraction@TargetedContent@Services@5@@Z @ 0x1803FB6BC (-ReportInteraction@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4TargetedContentIn.c)
 *     ?SetAnchorRect@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z @ 0x1803FC958 (-SetAnchorRect@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::PresentCreative(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this)
{
  int Instance; // eax
  HRESULT v3; // edi
  Windows::Internal::UI::SoftLanding::SoftLandingOptions Options; // ebx
  bool v5; // bl
  int v6; // esi
  const wchar_t *StringRawBuffer; // rax
  const wchar_t *v8; // rax
  wchar_t *v9; // rax
  HSTRING__ *hstr; // rcx
  IUIAutomationElement *ptr; // rbx
  HRESULT v12; // eax
  unsigned int v13; // edx
  HSTRING__ *v14; // r9
  HSTRING__ *v15; // r8
  HSTRING__ *v16; // rdx
  HSTRING__ *anchorUri; // [rsp+38h] [rbp-71h]
  HSTRING__ *anchorText; // [rsp+40h] [rbp-69h]
  HSTRING__ *rating; // [rsp+58h] [rbp-51h]
  HSTRING__ *subtitle; // [rsp+60h] [rbp-49h]
  HSTRING__ *imageBgColor; // [rsp+68h] [rbp-41h]
  HSTRING__ *imageMargin; // [rsp+70h] [rbp-39h]
  bool isUserInteractionRequiredForDismissal; // [rsp+78h] [rbp-31h]
  bool isImageQualifiedForLightTheme; // [rsp+80h] [rbp-29h]
  Microsoft::WRL::ComPtr<IUIAutomation> uiAutomation; // [rsp+90h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<IUIAutomationElement> targetElement; // [rsp+98h] [rbp-11h] BYREF
  HWND__ *targetWindow; // [rsp+A0h] [rbp-9h] BYREF
  wchar_t *id; // [rsp+A8h] [rbp-1h] BYREF
  wchar_t *anchor; // [rsp+B0h] [rbp+7h] BYREF
  tagRECT anchorRect; // [rsp+B8h] [rbp+Fh] BYREF
  tagRECT edgeWeightRect; // [rsp+C8h] [rbp+1Fh] BYREF
  void *retaddr; // [rsp+108h] [rbp+5Fh]

  targetWindow = 0LL;
  uiAutomation.ptr_ = 0LL;
  *(_QWORD *)&anchorRect.left = 0LL;
  *(_QWORD *)&anchorRect.right = 0LL;
  *(_QWORD *)&edgeWeightRect.left = 0LL;
  *(_QWORD *)&edgeWeightRect.right = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&uiAutomation);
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
    while ( 1 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetElement);
      StringRawBuffer = WindowsGetStringRawBuffer(this->m_visualObject.hstr_, 0LL);
      v3 = Windows::Internal::UI::WindowsTip::LookupAnchorPosition(
             uiAutomation.ptr_,
             StringRawBuffer,
             v5,
             &targetElement.ptr_,
             &targetWindow);
      if ( v3 < 0 )
      {
        if ( !WindowsIsStringEmpty(this->m_visualFallbackObject.hstr_) )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetElement);
          v8 = WindowsGetStringRawBuffer(this->m_visualFallbackObject.hstr_, 0LL);
          v3 = Windows::Internal::UI::WindowsTip::LookupAnchorPosition(
                 uiAutomation.ptr_,
                 v8,
                 v5,
                 &targetElement.ptr_,
                 &targetWindow);
        }
        if ( v3 < 0 )
          Sleep(0x3E8u);
      }
      ++v6;
      if ( v3 >= 0 )
        break;
      if ( v6 > this->m_findAnchorRetry )
      {
        v9 = (wchar_t *)WindowsGetStringRawBuffer(this->m_visualObject.hstr_, 0LL);
        hstr = this->m_creativeId.hstr_;
        anchor = v9;
        id = (wchar_t *)WindowsGetStringRawBuffer(hstr, 0LL);
        SoftLandingTelemetry::FindUiaElementFailed<unsigned short const *,unsigned short const *>(
          (const wchar_t **)&id,
          (const wchar_t **)&anchor);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x57Cu,
          "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          v3);
        goto LABEL_25;
      }
    }
    ptr = targetElement.ptr_;
    v12 = targetElement.ptr_->get_CurrentBoundingRectangle(targetElement.ptr_, &anchorRect);
    v3 = v12;
    if ( v12 >= 0 )
    {
      Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::SetAnchorRect(this, &anchorRect);
      v12 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::RegisterUIAElement(
              this,
              targetWindow,
              uiAutomation.ptr_,
              ptr);
      v3 = v12;
      if ( v12 >= 0 )
      {
        v12 = Windows::Internal::UI::WindowsTip::CalculateEdgeWeight(
                uiAutomation.ptr_,
                ptr,
                this->m_windowElement.ptr_,
                (Windows::Internal::UI::WindowsTip::WindowsTipAlignmentPreference)this->m_bubble.Options,
                &edgeWeightRect);
        v3 = v12;
        if ( v12 >= 0 )
        {
          if ( this->m_showBubble )
          {
            v14 = this->m_creativeId.hstr_;
            v15 = this->m_itemPath.hstr_;
            isImageQualifiedForLightTheme = this->m_isImageQualifiedForLightTheme;
            isUserInteractionRequiredForDismissal = this->m_isUserInteractionRequiredForDismissal;
            imageMargin = this->m_imageMargin.hstr_;
            v16 = this->m_contentId.hstr_;
            imageBgColor = this->m_imageBackGroundColor.hstr_;
            subtitle = this->m_subtitle.hstr_;
            rating = this->m_rating.hstr_;
            anchorText = this->m_anchorText.hstr_;
            anchorUri = this->m_anchorUri.hstr_;
            id = (wchar_t *)this;
            v12 = Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_4f871f4fe367492364805a115bc9c656___(
                    &this->m_bubble,
                    v16,
                    v15,
                    v14,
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
                    (const Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::PresentCreative::__l51::<lambda_4f871f4fe367492364805a115bc9c656> *)&id);
            v3 = v12;
            if ( v12 < 0 )
            {
              v13 = 1423;
              goto LABEL_23;
            }
          }
          else
          {
            v12 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::ReportInteraction(
                    this,
                    TargetedContentInteraction_Impression);
            v3 = v12;
            if ( v12 < 0 )
            {
              v13 = 1427;
              goto LABEL_23;
            }
          }
          v3 = 0;
          goto LABEL_25;
        }
        v13 = 1413;
      }
      else
      {
        v13 = 1410;
      }
    }
    else
    {
      v13 = 1407;
    }
LABEL_23:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v13,
      "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v12);
LABEL_25:
    Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *)&targetElement);
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x563u,
    "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    Instance);
LABEL_26:
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *)&uiAutomation);
  return (unsigned int)v3;
}
