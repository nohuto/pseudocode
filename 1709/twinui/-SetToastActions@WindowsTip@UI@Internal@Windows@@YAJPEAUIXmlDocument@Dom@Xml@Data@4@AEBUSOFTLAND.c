/*
 * XREFs of ?SetToastActions@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_BUTTON@SoftLanding@234@1AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@3@Z @ 0x1803FCC78
 * Callers:
 *     ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@2AEBUSOFTLANDING_BUTTON@SoftLanding@234@3@Z @ 0x1803FEC34 (-UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18033A644 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ?CreateActionString@WindowsTip@UI@Internal@Windows@@YAJPEBG00PEAPEAUHSTRING__@@@Z @ 0x1803F8C68 (-CreateActionString@WindowsTip@UI@Internal@Windows@@YAJPEBG00PEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::SetToastActions(
        Windows::Data::Xml::Dom::IXmlDocument *xmlContent,
        const Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *button1,
        const Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *button2,
        const Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *notification,
        HSTRING contentId,
        HSTRING itemPath)
{
  HRESULT v10; // eax
  unsigned int v11; // ebx
  Windows::Data::Xml::Dom::IXmlNodeSelector *ptr; // rbx
  HRESULT v13; // eax
  HRESULT v14; // eax
  HRESULT v15; // eax
  HSTRING__ *Uri; // rax
  HSTRING__ **v17; // rsi
  HRESULT v18; // eax
  Windows::Data::Xml::Dom::IXmlElement *v19; // rdi
  HSTRING__ *hstr; // rbx
  const wchar_t *StringRawBuffer; // rdi
  const wchar_t *v22; // rbx
  const wchar_t *v23; // rax
  HRESULT ActionString; // eax
  Windows::Data::Xml::Dom::IXmlElement *v25; // rdi
  HSTRING__ *v26; // rbx
  Windows::Data::Xml::Dom::IXmlElement *v27; // rdi
  HSTRING__ *v28; // rbx
  HRESULT v29; // eax
  Windows::Data::Xml::Dom::IXmlNode *v30; // rbx
  HRESULT v31; // eax
  Windows::Data::Xml::Dom::IXmlNode *v32; // rbx
  HRESULT v33; // eax
  unsigned int v34; // edx
  unsigned int v35; // edx
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement> actionElement; // [rsp+20h] [rbp-A9h] BYREF
  Microsoft::WRL::Wrappers::HString actionArg; // [rsp+28h] [rbp-A1h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> actionNodeChild; // [rsp+30h] [rbp-99h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> actionNode; // [rsp+38h] [rbp-91h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> actionsNode; // [rsp+40h] [rbp-89h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement> actionsElement; // [rsp+48h] [rbp-81h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> toastNode; // [rsp+50h] [rbp-79h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSelector> selector; // [rsp+58h] [rbp-71h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> toastNodeChild; // [rsp+60h] [rbp-69h] BYREF
  HSTRING__ *actionPathList[3]; // [rsp+68h] [rbp-61h] BYREF
  HSTRING__ *v47; // [rsp+80h] [rbp-49h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v48; // [rsp+88h] [rbp-41h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v49; // [rsp+A8h] [rbp-21h] BYREF
  void *retaddr; // [rsp+118h] [rbp+4Fh]

  selector.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&selector);
  v10 = xmlContent->QueryInterface(xmlContent, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, (void **)&selector);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x78u,
      "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v10);
    goto LABEL_36;
  }
  toastNode.ptr_ = 0LL;
  ptr = selector.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&toastNode);
  v47 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    (Microsoft::WRL::Wrappers::HStringReference *)actionPathList,
    L"/toast",
    7u,
    6u);
  v13 = ptr->SelectSingleNode(ptr, v47, &toastNode.ptr_);
  v11 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x7Bu,
      "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v13);
    goto LABEL_35;
  }
  actionsElement.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&actionsElement);
  v47 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    (Microsoft::WRL::Wrappers::HStringReference *)actionPathList,
    L"actions",
    8u,
    7u);
  v14 = xmlContent->CreateElement(xmlContent, v47, (Windows::Data::Xml::Dom::IXmlElement **)&actionsElement);
  v11 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x7Eu,
      "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v14);
    goto LABEL_34;
  }
  actionsNode.ptr_ = 0LL;
  v15 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
          (Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlText> *)&actionsElement,
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> >)&actionsNode);
  v11 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x81u,
      "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v15);
    goto LABEL_33;
  }
  actionPathList[0] = notification->ActivateUri;
  actionPathList[1] = button1->Uri;
  Uri = button2->Uri;
  v17 = actionPathList;
  actionPathList[2] = Uri;
  do
  {
    actionElement.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&actionElement);
    v48.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v48, L"action", 7u, 6u);
    v18 = xmlContent->CreateElement(xmlContent, v48.hstr_, (Windows::Data::Xml::Dom::IXmlElement **)&actionElement);
    v11 = v18;
    if ( v18 < 0 )
    {
      v35 = 136;
      goto LABEL_31;
    }
    v19 = actionElement.ptr_;
    v48.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v48, L"foreground", 0xBu, 0xAu);
    hstr = v48.hstr_;
    v49.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v49, L"activationType", 0xFu, 0xEu);
    v18 = v19->SetAttribute(v19, v49.hstr_, hstr);
    v11 = v18;
    if ( v18 < 0 )
    {
      v35 = 137;
LABEL_31:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v35,
        "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v18);
      goto LABEL_32;
    }
    actionArg.hstr_ = 0LL;
    WindowsDeleteString(0LL);
    actionArg.hstr_ = 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer(itemPath, 0LL);
    v22 = WindowsGetStringRawBuffer(*v17, 0LL);
    v23 = WindowsGetStringRawBuffer(contentId, 0LL);
    ActionString = Windows::Internal::UI::WindowsTip::CreateActionString(v23, v22, StringRawBuffer, &actionArg.hstr_);
    v11 = ActionString;
    if ( ActionString < 0 )
    {
      v34 = 139;
      goto LABEL_27;
    }
    v25 = actionElement.ptr_;
    v26 = actionArg.hstr_;
    v49.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v49, L"arguments", 0xAu, 9u);
    ActionString = v25->SetAttribute(v25, v49.hstr_, v26);
    v11 = ActionString;
    if ( ActionString < 0 )
    {
      v34 = 140;
      goto LABEL_27;
    }
    v27 = actionElement.ptr_;
    v49.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v49, pszStatus, 1u, 0);
    v28 = v49.hstr_;
    v48.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v48, L"content", 8u, 7u);
    ActionString = v27->SetAttribute(v27, v48.hstr_, v28);
    v11 = ActionString;
    if ( ActionString < 0 )
    {
      v34 = 141;
LABEL_27:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v34,
        "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        ActionString);
      goto LABEL_28;
    }
    actionNode.ptr_ = 0LL;
    v29 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
            (Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlText> *)&actionElement,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> >)&actionNode);
    v11 = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x90u,
        "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v29);
      goto LABEL_23;
    }
    v30 = actionsNode.ptr_;
    actionNodeChild.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&actionNodeChild);
    v31 = v30->AppendChild(v30, actionNode.ptr_, &actionNodeChild.ptr_);
    v11 = v31;
    if ( v31 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x93u,
        "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v31);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&actionNodeChild);
LABEL_23:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&actionNode);
LABEL_28:
      WindowsDeleteString(actionArg.hstr_);
      actionArg.hstr_ = 0LL;
LABEL_32:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&actionElement);
      goto LABEL_33;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&actionNodeChild);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&actionNode);
    WindowsDeleteString(actionArg.hstr_);
    actionArg.hstr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&actionElement);
    ++v17;
  }
  while ( v17 != &v47 );
  v32 = toastNode.ptr_;
  toastNodeChild.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&toastNodeChild);
  v33 = v32->AppendChild(v32, actionsNode.ptr_, &toastNodeChild.ptr_);
  v11 = v33;
  if ( v33 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x97u, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v33);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&toastNodeChild);
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&actionsNode);
LABEL_34:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&actionsElement);
LABEL_35:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&toastNode);
LABEL_36:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&selector);
  return v11;
}
