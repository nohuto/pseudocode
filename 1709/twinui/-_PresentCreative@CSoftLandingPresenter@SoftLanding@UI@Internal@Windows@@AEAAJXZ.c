/*
 * XREFs of ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x180404EBC
 * Callers:
 *     _lambda_323f18872dc92eeba7466eb2d167d94e_::operator() @ 0x180400FE4 (_lambda_323f18872dc92eeba7466eb2d167d94e_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z @ 0x1803FFC68 (-ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z.c)
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x1803FFDFC (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 *     ?SetCreativeImpression@@YAJPEBG@Z @ 0x1803FFE6C (-SetCreativeImpression@@YAJPEBG@Z.c)
 *     CreateAndShowNotification__lambda_691680fe2cf87e23ec7be8ab24be241e___ @ 0x18040018C (CreateAndShowNotification__lambda_691680fe2cf87e23ec7be8ab24be241e___.c)
 *     ??$DuplicateCreative@PEBGAEAU_FILETIME@@_N@SoftLandingTelemetry@@SAX$$QEAPEBGAEAU_FILETIME@@$$QEA_N@Z @ 0x1804008A0 (--$DuplicateCreative@PEBGAEAU_FILETIME@@_N@SoftLandingTelemetry@@SAX$$QEAPEBGAEAU_FILETIME@@$$QE.c)
 *     ??$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUISoftLandingUiaSearch@@@Z @ 0x180400990 (--$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@$$V@Details@WRL@Microsoft@@.c)
 *     ?CalculateEdgeWeight@@YAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@1W4SoftLandingAlignmentPreference@SoftLanding@UI@Internal@Windows@@PEAUtagRECT@@@Z @ 0x1804016D0 (-CalculateEdgeWeight@@YAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@1W4SoftLandingAlignmentPre.c)
 *     ?IsPersistentCampaign@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAA_NXZ @ 0x1804024FC (-IsPersistentCampaign@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAA_NXZ.c)
 *     ?LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1804026A8 (-LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z.c)
 *     ?SetAnchorRect@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z @ 0x180402C08 (-SetAnchorRect@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z.c)
 *     ?_RegisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUHWND__@@PEAUIUIAutomation@@PEAUIUIAutomationElement@@@Z @ 0x18040549C (-_RegisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUHWND__@@PEA.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_PresentCreative(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this)
{
  __int64 v2; // rcx
  const wchar_t *StringRawBuffer; // rax
  const wchar_t *v4; // rdx
  HKEY__ *v5; // rcx
  HSTRING__ *hstr; // rcx
  HWND__ *v8; // r8
  HRESULT v9; // eax
  int v10; // edi
  int Instance; // eax
  const wchar_t *v12; // rax
  IUIAutomationElement *ptr; // rbx
  HRESULT v14; // eax
  unsigned int v15; // edx
  HSTRING__ *v16; // rdx
  const Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *v17; // rcx
  HRESULT v18; // eax
  unsigned int v19; // ebx
  const wchar_t *v20; // rax
  HRESULT v21; // eax
  HRESULT v22; // eax
  HSTRING__ *pvData; // [rsp+30h] [rbp-61h]
  HSTRING__ *pcbData; // [rsp+38h] [rbp-59h]
  HSTRING__ *rating; // [rsp+50h] [rbp-41h]
  HSTRING__ *subtitle; // [rsp+58h] [rbp-39h]
  HSTRING__ *imageBgColor; // [rsp+60h] [rbp-31h]
  Microsoft::WRL::ComPtr<IUIAutomation> spUIAutomation; // [rsp+78h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<IUIAutomationElement> spTargetElement; // [rsp+80h] [rbp-11h] BYREF
  Microsoft::WRL::ComPtr<ISoftLandingUiaSearch> spElementSearch; // [rsp+88h] [rbp-9h] BYREF
  HWND__ *hWndTarget; // [rsp+90h] [rbp-1h] BYREF
  _FILETIME fileTime; // [rsp+98h] [rbp+7h] BYREF
  tagRECT rcAnchorRect; // [rsp+A0h] [rbp+Fh] BYREF
  tagRECT edgeWeightRect; // [rsp+B0h] [rbp+1Fh] BYREF
  __int64 v35; // [rsp+C0h] [rbp+2Fh]
  void *retaddr; // [rsp+F0h] [rbp+5Fh]

  if ( !Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::IsPersistentCampaign(this) )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(v2 + 56), 0LL);
    if ( SHRegGetFILETIME(v5, v4, StringRawBuffer, (_FILETIME *)&rcAnchorRect) >= 0 )
    {
      LODWORD(spElementSearch.ptr_) = 4;
      RegGetValueW(
        HKEY_LOCAL_MACHINE,
        c_retailDemoKeyOobeWrite,
        c_retailDemoValueEnabled,
        0x20010010u,
        0LL,
        &spTargetElement,
        (LPDWORD)&spElementSearch);
      hstr = this->_creativeRuleId.hstr_;
      LOBYTE(spUIAutomation.ptr_) = LODWORD(spTargetElement.ptr_) != 0;
      fileTime = (_FILETIME)WindowsGetStringRawBuffer(hstr, 0LL);
      SoftLandingTelemetry::DuplicateCreative<unsigned short const *,_FILETIME &,bool>(
        (const wchar_t **)&fileTime,
        (_FILETIME *)&rcAnchorRect,
        (bool *)&spUIAutomation);
      return 2147942583LL;
    }
  }
  v8 = 0LL;
  *(_QWORD *)&rcAnchorRect.right = 0LL;
  *(_QWORD *)&edgeWeightRect.left = 0LL;
  *(_QWORD *)&edgeWeightRect.right = 0LL;
  v35 = 0LL;
  fileTime = 0LL;
  if ( this->_visualObject.hstr_ )
  {
    hWndTarget = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&hWndTarget);
    v9 = Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingUiaSearch,ISoftLandingUiaSearch,>((ISoftLandingUiaSearch **)&hWndTarget);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x401u,
        "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v9);
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&hWndTarget);
      return (unsigned int)v10;
    }
    spTargetElement.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTargetElement);
    Instance = CoCreateInstance(
                 &CLSID_CUIAutomation,
                 0LL,
                 1u,
                 &GUID_30cbe57d_d9d0_452a_ab13_7ac5ac4825ee,
                 (LPVOID *)&spTargetElement.ptr_);
    v10 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x404u,
        "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        Instance);
LABEL_18:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTargetElement);
      goto LABEL_19;
    }
    spElementSearch.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spElementSearch);
    v12 = WindowsGetStringRawBuffer(this->_visualObject.hstr_, 0LL);
    v10 = LookupAnchorPosition(
            (IUIAutomation *)spTargetElement.ptr_,
            v12,
            (IUIAutomationElement **)&spElementSearch,
            (HWND__ **)&fileTime);
    if ( v10 < 0 )
    {
LABEL_17:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spElementSearch);
      goto LABEL_18;
    }
    ptr = (IUIAutomationElement *)spElementSearch.ptr_;
    v14 = ((__int64 (__fastcall *)(ISoftLandingUiaSearch *, int *))spElementSearch.ptr_->__vftable[10].FindElementFromQuery)(
            spElementSearch.ptr_,
            &rcAnchorRect.right);
    v10 = v14;
    if ( v14 < 0 )
    {
      v15 = 1034;
LABEL_16:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v15,
        "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v14);
      goto LABEL_17;
    }
    Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::SetAnchorRect(this, (const tagRECT *)&rcAnchorRect.right);
    v14 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_RegisterUIAElement(
            this,
            *(HWND__ **)&fileTime,
            (IUIAutomation *)spTargetElement.ptr_,
            ptr);
    v10 = v14;
    if ( v14 < 0 )
    {
      v15 = 1037;
      goto LABEL_16;
    }
    v14 = CalculateEdgeWeight(
            (IUIAutomation *)spTargetElement.ptr_,
            ptr,
            this->_spWindowElement.ptr_,
            *(Windows::Internal::UI::SoftLanding::SoftLandingAlignmentPreference *)((char *)&this->_toast.Options
                                                                                  + (this->_visualObject.hstr_ != 0LL
                                                                                   ? 0x38
                                                                                   : 0)),
            (tagRECT *)&edgeWeightRect.right);
    v10 = v14;
    if ( v14 < 0 )
    {
      v15 = 1040;
      goto LABEL_16;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spElementSearch);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTargetElement);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&hWndTarget);
    v8 = (HWND__ *)fileTime;
  }
  v16 = this->_creativeId.hstr_;
  v17 = (const Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *)((char *)this
                                                                             + (this->_visualObject.hstr_ != 0LL
                                                                              ? 208LL
                                                                              : 152LL));
  imageBgColor = this->_imageBgColor.hstr_;
  subtitle = this->_subtitle.hstr_;
  rating = this->_rating.hstr_;
  pcbData = this->_anchorText.hstr_;
  pvData = this->_anchorUri.hstr_;
  hWndTarget = (HWND__ *)this;
  v18 = CreateAndShowNotification__lambda_691680fe2cf87e23ec7be8ab24be241e_(
          v17,
          v16,
          v8,
          (tagRECT *)&rcAnchorRect.right,
          (tagRECT *)&edgeWeightRect.right,
          pvData,
          pcbData,
          &this->_button1,
          &this->_button2,
          rating,
          subtitle,
          imageBgColor,
          (const Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_PresentCreative::__l52::<lambda_691680fe2cf87e23ec7be8ab24be241e> *)&hWndTarget);
  v19 = v18;
  if ( v18 >= 0 )
  {
    if ( !Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::IsPersistentCampaign(this) )
    {
      v20 = WindowsGetStringRawBuffer(this->_creativeRuleId.hstr_, 0LL);
      v21 = SetCreativeImpression(v20);
      if ( v21 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x41Cu,
          "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          v21);
    }
    v22 = ProcessCreativeEvent(
            CreativeEventType_Impression,
            *(HSTRING__ **)((char *)&this->_toast.EventTrackingUri
                          + (((unsigned __int128)-(__int128)(unsigned __int64)this->_visualObject.hstr_ >> 64) & 0x38)));
    if ( v22 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x41Eu, "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v22);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x418u,
      "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      v18);
    return v19;
  }
}
