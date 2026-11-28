/*
 * XREFs of ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@2AEBUSOFTLANDING_BUTTON@SoftLanding@234@3@Z @ 0x1803FEC34
 * Callers:
 *     ?CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@11PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@411AEBUSOFTLANDING_BUTTON@6234@51111_N6PEAPEAUIToastNotification@924@@Z @ 0x1800F9644 (-CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18001BC7C (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005EB08 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?CreateActionString@WindowsTip@UI@Internal@Windows@@YAJPEBG00PEAPEAUHSTRING__@@@Z @ 0x1803F8C68 (-CreateActionString@WindowsTip@UI@Internal@Windows@@YAJPEBG00PEAPEAUHSTRING__@@@Z.c)
 *     ?CreateAndAppendTextNode@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@4@PEAPEAU67894@@Z @ 0x1803F8D28 (-CreateAndAppendTextNode@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@.c)
 *     ?SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlNode@Dom@Xml@Data@4@PEBG1@Z @ 0x1803FC9C4 (-SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlNode@Dom@Xml@Data@4@PEBG1@Z.c)
 *     ?SetToastActions@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_BUTTON@SoftLanding@234@1AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@3@Z @ 0x1803FCC78 (-SetToastActions@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLAND.c)
 *     ?SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1@Z @ 0x1803FD1C8 (-SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1@Z.c)
 *     ?SetToastTemplateToToastGeneric@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@@Z @ 0x1803FD5AC (-SetToastTemplateToToastGeneric@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::UpdateToastTemplateWithData(
        Windows::Data::Xml::Dom::IXmlDocument *xmlContent,
        const Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *notification,
        HSTRING contentId,
        HSTRING itemPath,
        Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *button1,
        Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *button2)
{
  HSTRING v8; // rdi
  HSTRING__ *v9; // rcx
  const wchar_t *StringRawBuffer; // rax
  HSTRING__ *Content; // rcx
  const wchar_t *v12; // r12
  HSTRING__ *v13; // rax
  HSTRING__ *ImageUri; // rcx
  wchar_t *v15; // r13
  HRESULT v16; // eax
  unsigned int v17; // ebx
  HRESULT v18; // eax
  unsigned int v19; // edx
  HRESULT v20; // eax
  Windows::Data::Xml::Dom::IXmlNodeList *ptr; // rbx
  unsigned int v22; // edi
  HRESULT appended; // eax
  unsigned int v24; // edx
  HRESULT v25; // eax
  Microsoft::WRL::Details::Dummy v26; // r8
  Windows::Data::Xml::Dom::IXmlNode *v27; // rbx
  __int64 v28; // rax
  Windows::Data::Xml::Dom::IXmlNode **v29; // r8
  Windows::Data::Xml::Dom::IXmlNodeList *v30; // rbx
  HRESULT v31; // eax
  Microsoft::WRL::Details::Dummy v32; // r8
  HRESULT v33; // eax
  HSTRING v34; // r12
  Windows::Data::Xml::Dom::IXmlNode *v35; // rbx
  __int64 v36; // rax
  Windows::Data::Xml::Dom::IXmlNode **v37; // r8
  const wchar_t *v38; // rdi
  const wchar_t *v39; // rbx
  const wchar_t *v40; // rax
  HRESULT ActionString; // eax
  HRESULT v42; // eax
  Windows::Data::Xml::Dom::IXmlNodeSelector *v43; // rbx
  HRESULT v44; // eax
  unsigned int v45; // edx
  wchar_t *v46; // rax
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSelector> xmlNodeSelector; // [rsp+30h] [rbp-79h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> toastXmlNode; // [rsp+38h] [rbp-71h] BYREF
  Microsoft::WRL::Wrappers::HString launchArgs; // [rsp+40h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeList> textElements; // [rsp+48h] [rbp-61h] BYREF
  unsigned int textElementCount; // [rsp+50h] [rbp-59h] BYREF
  HSTRING v53; // [rsp+58h] [rbp-51h]
  const wchar_t *title; // [rsp+60h] [rbp-49h] BYREF
  wchar_t *imageAltText; // [rsp+68h] [rbp-41h]
  HSTRING string; // [rsp+70h] [rbp-39h]
  Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v57; // [rsp+78h] [rbp-31h]
  Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v58; // [rsp+80h] [rbp-29h]
  Microsoft::WRL::Wrappers::HStringReference v59; // [rsp+88h] [rbp-21h] BYREF
  void *retaddr; // [rsp+F8h] [rbp+4Fh]

  v58 = button1;
  string = itemPath;
  v8 = contentId;
  v9 = notification->Title;
  v53 = contentId;
  v57 = button2;
  StringRawBuffer = WindowsGetStringRawBuffer(v9, 0LL);
  Content = notification->Content;
  v12 = StringRawBuffer;
  title = StringRawBuffer;
  v13 = (HSTRING__ *)WindowsGetStringRawBuffer(Content, 0LL);
  ImageUri = notification->ImageUri;
  launchArgs.hstr_ = v13;
  v15 = (wchar_t *)WindowsGetStringRawBuffer(ImageUri, 0LL);
  imageAltText = (wchar_t *)WindowsGetStringRawBuffer(notification->ImageAltText, 0LL);
  v16 = Windows::Internal::UI::WindowsTip::SetToastTemplateToToastGeneric(xmlContent);
  v17 = v16;
  if ( v16 >= 0 )
  {
    textElements.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&textElements);
    v59.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v59, L"text", 5u, 4u);
    v18 = xmlContent->GetElementsByTagName(
            xmlContent,
            v59.hstr_,
            (Windows::Data::Xml::Dom::IXmlNodeList **)&textElements);
    v17 = v18;
    if ( v18 < 0 )
    {
      v19 = 205;
LABEL_26:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v19,
        "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v18);
LABEL_48:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&textElements);
      return v17;
    }
    v20 = textElements.ptr_->get_Length(textElements.ptr_, &textElementCount);
    if ( v20 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(retaddr, 0xCEu, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v20);
      goto LABEL_22;
    }
    if ( textElementCount )
    {
      ptr = textElements.ptr_;
      v22 = 0;
      xmlNodeSelector.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&xmlNodeSelector);
      appended = ptr->Item(ptr, 0, (Windows::Data::Xml::Dom::IXmlNode **)&xmlNodeSelector);
      v17 = appended;
      if ( appended < 0 )
      {
        v24 = 210;
LABEL_30:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v24,
          "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          appended);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&xmlNodeSelector);
        goto LABEL_48;
      }
      v25 = StringCchLengthW(v12, 0x7FFFFFFFuLL, (unsigned __int64 *)&toastXmlNode);
      if ( v25 >= 0 )
      {
        if ( toastXmlNode.ptr_ )
        {
          v27 = (Windows::Data::Xml::Dom::IXmlNode *)xmlNodeSelector.ptr_;
          Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v59, &title, v26);
          appended = Windows::Internal::UI::WindowsTip::CreateAndAppendTextNode(*(HSTRING__ **)(v28 + 24), v27, v29);
          v17 = appended;
          if ( appended < 0 )
          {
            v24 = 214;
            goto LABEL_30;
          }
          v22 = 1;
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(retaddr, 0xD4u, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v25);
      }
      if ( textElementCount > v22 )
      {
        v30 = textElements.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&xmlNodeSelector);
        appended = v30->Item(v30, v22, (Windows::Data::Xml::Dom::IXmlNode **)&xmlNodeSelector);
        v17 = appended;
        if ( appended < 0 )
        {
          v24 = 220;
          goto LABEL_30;
        }
        v31 = StringCchLengthW((const wchar_t *)launchArgs.hstr_, 0x7FFFFFFFuLL, (unsigned __int64 *)&toastXmlNode);
        if ( v31 >= 0 )
        {
          if ( toastXmlNode.ptr_ )
          {
            v35 = (Windows::Data::Xml::Dom::IXmlNode *)xmlNodeSelector.ptr_;
            Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v59, (const wchar_t **)&launchArgs, v32);
            appended = Windows::Internal::UI::WindowsTip::CreateAndAppendTextNode(*(HSTRING__ **)(v36 + 24), v35, v37);
            v17 = appended;
            if ( appended < 0 )
            {
              v24 = 224;
              goto LABEL_30;
            }
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0xDEu,
            "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            v31);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&xmlNodeSelector);
      v8 = v53;
    }
LABEL_22:
    v33 = StringCchLengthW(v15, 0x104uLL, (unsigned __int64 *)&toastXmlNode);
    if ( v33 >= 0 )
    {
      if ( toastXmlNode.ptr_ )
      {
        v18 = Windows::Internal::UI::WindowsTip::SetToastImageSrc(xmlContent, v15, imageAltText);
        v17 = v18;
        if ( v18 < 0 )
        {
          v19 = 231;
          goto LABEL_26;
        }
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(retaddr, 0xE5u, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v33);
    }
    v34 = string;
    v18 = Windows::Internal::UI::WindowsTip::SetToastActions(xmlContent, v58, v57, notification, v8, string);
    v17 = v18;
    if ( v18 < 0 )
    {
      v19 = 234;
      goto LABEL_26;
    }
    if ( notification->Template <= (unsigned int)SoftLandingTemplateType_LargeImageAndText )
    {
      launchArgs.hstr_ = 0LL;
      WindowsDeleteString(0LL);
      launchArgs.hstr_ = 0LL;
      v38 = WindowsGetStringRawBuffer(v34, 0LL);
      v39 = WindowsGetStringRawBuffer(notification->ActivateUri, 0LL);
      v40 = WindowsGetStringRawBuffer(v53, 0LL);
      ActionString = Windows::Internal::UI::WindowsTip::CreateActionString(v40, v39, v38, &launchArgs.hstr_);
      v17 = ActionString;
      if ( ActionString < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0xF0u,
          "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          ActionString);
LABEL_45:
        WindowsDeleteString(launchArgs.hstr_);
        goto LABEL_48;
      }
      xmlNodeSelector.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&xmlNodeSelector);
      v42 = xmlContent->QueryInterface(
              xmlContent,
              &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b,
              (void **)&xmlNodeSelector);
      v17 = v42;
      if ( v42 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0xF4u,
          "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          v42);
LABEL_44:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&xmlNodeSelector);
        goto LABEL_45;
      }
      toastXmlNode.ptr_ = 0LL;
      v43 = xmlNodeSelector.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&toastXmlNode);
      v59.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v59, L"toast", 6u, 5u);
      v44 = v43->SelectSingleNode(v43, v59.hstr_, &toastXmlNode.ptr_);
      v17 = v44;
      if ( v44 < 0 )
      {
        v45 = 246;
LABEL_43:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v45,
          "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          v44);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&toastXmlNode);
        goto LABEL_44;
      }
      v46 = (wchar_t *)WindowsGetStringRawBuffer(launchArgs.hstr_, 0LL);
      v44 = Windows::Internal::UI::WindowsTip::SetNodeAttribute(toastXmlNode.ptr_, (wchar_t *)L"launch", v46);
      v17 = v44;
      if ( v44 < 0 )
      {
        v45 = 247;
        goto LABEL_43;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&toastXmlNode);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&xmlNodeSelector);
      WindowsDeleteString(launchArgs.hstr_);
    }
    v17 = 0;
    goto LABEL_48;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xCAu,
    "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    v16);
  return v17;
}
