/*
 * XREFs of ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803DCD78
 * Callers:
 *     _lambda_323f18872dc92eeba7466eb2d167d94e_::operator() @ 0x1803D8DC4 (_lambda_323f18872dc92eeba7466eb2d167d94e_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x180184C28 (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 *     ?ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z @ 0x1803D79AC (-ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z.c)
 *     ?SetCreativeImpression@@YAJPEBG@Z @ 0x1803D7B40 (-SetCreativeImpression@@YAJPEBG@Z.c)
 *     CreateAndShowNotification__lambda_691680fe2cf87e23ec7be8ab24be241e___ @ 0x1803D8078 (CreateAndShowNotification__lambda_691680fe2cf87e23ec7be8ab24be241e___.c)
 *     ??$DuplicateCreative@PEBGAEAU_FILETIME@@_N@SoftLandingTelemetry@@SAX$$QEAPEBGAEAU_FILETIME@@$$QEA_N@Z @ 0x1803D85B8 (--$DuplicateCreative@PEBGAEAU_FILETIME@@_N@SoftLandingTelemetry@@SAX$$QEAPEBGAEAU_FILETIME@@$$QE.c)
 *     ??$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUISoftLandingUiaSearch@@@Z @ 0x1803D86B0 (--$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@$$V@Details@WRL@Microsoft@@.c)
 *     ?CalculateEdgeWeight@@YAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@1W4SoftLandingAlignmentPreference@SoftLanding@UI@Internal@Windows@@PEAUtagRECT@@@Z @ 0x1803D944C (-CalculateEdgeWeight@@YAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@1W4SoftLandingAlignmentPre.c)
 *     ?IsPersistentCampaign@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAA_NXZ @ 0x1803DA350 (-IsPersistentCampaign@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAA_NXZ.c)
 *     ?LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1803DA438 (-LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z.c)
 *     ?SetAnchorRect@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z @ 0x1803DA9E4 (-SetAnchorRect@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z.c)
 *     ?_RegisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUHWND__@@PEAUIUIAutomation@@PEAUIUIAutomationElement@@@Z @ 0x1803DD390 (-_RegisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUHWND__@@PEA.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_PresentCreative(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this)
{
  __int64 v2; // rcx
  const wchar_t *StringRawBuffer; // rax
  HKEY__ *v4; // rcx
  HSTRING__ *hstr; // rcx
  HSTRING__ *v7; // rcx
  HWND__ *v8; // r8
  HRESULT v9; // eax
  int v10; // edi
  int Instance; // eax
  const wchar_t *v12; // rax
  IUIAutomationElement *ptr; // rbx
  HRESULT v14; // eax
  unsigned int v15; // edx
  HSTRING__ *v16; // rdx
  HRESULT v17; // eax
  unsigned int v18; // ebx
  const wchar_t *v19; // rax
  HRESULT v20; // eax
  HRESULT v21; // eax
  HSTRING__ *pvData; // [rsp+28h] [rbp-61h]
  HSTRING__ *pcbData; // [rsp+30h] [rbp-59h]
  HSTRING__ *rating; // [rsp+48h] [rbp-41h]
  HSTRING__ *subtitle; // [rsp+50h] [rbp-39h]
  HSTRING__ *imageBgColor; // [rsp+58h] [rbp-31h]
  bool retailDemoModeEnabled; // [rsp+70h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<IUIAutomation> spUIAutomation; // [rsp+78h] [rbp-11h] BYREF
  Microsoft::WRL::ComPtr<IUIAutomationElement> spTargetElement; // [rsp+80h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<ISoftLandingUiaSearch> spElementSearch; // [rsp+88h] [rbp-1h] BYREF
  HWND__ *hWndTarget; // [rsp+90h] [rbp+7h] BYREF
  _FILETIME fileTime; // [rsp+98h] [rbp+Fh] BYREF
  tagRECT rcAnchorRect; // [rsp+A0h] [rbp+17h] BYREF
  tagRECT edgeWeightRect; // [rsp+B0h] [rbp+27h] BYREF
  void *retaddr; // [rsp+E8h] [rbp+5Fh]

  if ( !Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::IsPersistentCampaign(this) )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(v2 + 56), 0LL);
    if ( SHRegGetFILETIME(
           v4,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
           StringRawBuffer,
           &fileTime) >= 0 )
    {
      LODWORD(spTargetElement.ptr_) = 4;
      RegGetValueW(
        HKEY_LOCAL_MACHINE,
        c_retailDemoKeyOobeWrite,
        c_retailDemoValueEnabled,
        0x20010010u,
        0LL,
        &spUIAutomation,
        (LPDWORD)&spTargetElement);
      hstr = this->_creativeRuleId.hstr_;
      retailDemoModeEnabled = LODWORD(spUIAutomation.ptr_) != 0;
      hWndTarget = (HWND__ *)WindowsGetStringRawBuffer(hstr, 0LL);
      SoftLandingTelemetry::DuplicateCreative<unsigned short const *,_FILETIME &,bool>(
        (const wchar_t **)&hWndTarget,
        &fileTime,
        &retailDemoModeEnabled);
      return 2147942583LL;
    }
  }
  v7 = this->_visualObject.hstr_;
  v8 = 0LL;
  *(_QWORD *)&rcAnchorRect.left = 0LL;
  *(_QWORD *)&rcAnchorRect.right = 0LL;
  *(_QWORD *)&edgeWeightRect.left = 0LL;
  *(_QWORD *)&edgeWeightRect.right = 0LL;
  hWndTarget = 0LL;
  if ( v7 )
  {
    spElementSearch.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spElementSearch);
    v9 = Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingUiaSearch,ISoftLandingUiaSearch,>(&spElementSearch.ptr_);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x401u,
        "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v9);
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spElementSearch);
      return (unsigned int)v10;
    }
    spUIAutomation.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spUIAutomation);
    Instance = CoCreateInstance(
                 &CLSID_CUIAutomation,
                 0LL,
                 1u,
                 &GUID_30cbe57d_d9d0_452a_ab13_7ac5ac4825ee,
                 (LPVOID *)&spUIAutomation.ptr_);
    v10 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x404u,
        "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        Instance);
LABEL_18:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spUIAutomation);
      goto LABEL_19;
    }
    spTargetElement.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTargetElement);
    v12 = WindowsGetStringRawBuffer(this->_visualObject.hstr_, 0LL);
    v10 = LookupAnchorPosition(spUIAutomation.ptr_, v12, &spTargetElement.ptr_, &hWndTarget);
    if ( v10 < 0 )
    {
LABEL_17:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTargetElement);
      goto LABEL_18;
    }
    ptr = spTargetElement.ptr_;
    v14 = spTargetElement.ptr_->get_CurrentBoundingRectangle(spTargetElement.ptr_, &rcAnchorRect);
    v10 = v14;
    if ( v14 < 0 )
    {
      v15 = 1034;
LABEL_16:
      wil::details::in1diag3::Return_Hr(retaddr, v15, "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v14);
      goto LABEL_17;
    }
    Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::SetAnchorRect(this, &rcAnchorRect);
    v14 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_RegisterUIAElement(
            this,
            hWndTarget,
            spUIAutomation.ptr_,
            ptr);
    v10 = v14;
    if ( v14 < 0 )
    {
      v15 = 1037;
      goto LABEL_16;
    }
    v14 = CalculateEdgeWeight(
            spUIAutomation.ptr_,
            ptr,
            this->_spWindowElement.ptr_,
            *(Windows::Internal::UI::SoftLanding::SoftLandingAlignmentPreference *)((char *)&this->_toast.Options
                                                                                  + (this->_visualObject.hstr_ != 0LL
                                                                                   ? 0x38
                                                                                   : 0)),
            &edgeWeightRect);
    v10 = v14;
    if ( v14 < 0 )
    {
      v15 = 1040;
      goto LABEL_16;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTargetElement);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spUIAutomation);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spElementSearch);
    v7 = this->_visualObject.hstr_;
    v8 = hWndTarget;
  }
  v16 = this->_creativeId.hstr_;
  imageBgColor = this->_imageBgColor.hstr_;
  subtitle = this->_subtitle.hstr_;
  rating = this->_rating.hstr_;
  pcbData = this->_anchorText.hstr_;
  pvData = this->_anchorUri.hstr_;
  spElementSearch.ptr_ = (ISoftLandingUiaSearch *)this;
  v17 = CreateAndShowNotification__lambda_691680fe2cf87e23ec7be8ab24be241e_(
          (const Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *)((char *)this
                                                                               + (v7 != 0LL ? 208LL : 152LL)),
          v16,
          v8,
          &rcAnchorRect,
          &edgeWeightRect,
          pvData,
          pcbData,
          &this->_button1,
          &this->_button2,
          rating,
          subtitle,
          imageBgColor,
          (const Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_PresentCreative::__l52::<lambda_691680fe2cf87e23ec7be8ab24be241e> *)&spElementSearch);
  v18 = v17;
  if ( v17 >= 0 )
  {
    if ( !Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::IsPersistentCampaign(this) )
    {
      v19 = WindowsGetStringRawBuffer(this->_creativeRuleId.hstr_, 0LL);
      v20 = SetCreativeImpression(v19);
      if ( v20 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x41Cu,
          "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          v20);
    }
    v21 = ProcessCreativeEvent(
            CreativeEventType_Impression,
            *(HSTRING__ **)((char *)&this->_toast.EventTrackingUri
                          + (((unsigned __int128)-(__int128)(unsigned __int64)this->_visualObject.hstr_ >> 64) & 0x38)));
    if ( v21 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x41Eu, "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v21);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x418u, "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v17);
    return v18;
  }
}
