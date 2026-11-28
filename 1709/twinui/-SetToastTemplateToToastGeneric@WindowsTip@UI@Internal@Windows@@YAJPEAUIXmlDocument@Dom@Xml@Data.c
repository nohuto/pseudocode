/*
 * XREFs of ?SetToastTemplateToToastGeneric@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@@Z @ 0x1803FD5AC
 * Callers:
 *     ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@2AEBUSOFTLANDING_BUTTON@SoftLanding@234@3@Z @ 0x1803FEC34 (-UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18033A608 (--$As@UIXmlElement@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::SetToastTemplateToToastGeneric(
        Windows::Data::Xml::Dom::IXmlDocument *xmlContent)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  Windows::Data::Xml::Dom::IXmlNodeList *ptr; // rbx
  HRESULT v5; // eax
  HRESULT v6; // eax
  unsigned int v7; // edx
  Windows::Data::Xml::Dom::IXmlElement *v8; // rdi
  HSTRING__ *hstr; // rbx
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> bindingNode; // [rsp+20h] [rbp-60h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeList> bindingNodes; // [rsp+28h] [rbp-58h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement> bindingElement; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v14; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v15; // [rsp+58h] [rbp-28h] BYREF
  void *retaddr; // [rsp+88h] [rbp+8h]

  bindingNodes.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&bindingNodes);
  v14.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v14, L"binding", 8u, 7u);
  v2 = xmlContent->GetElementsByTagName(xmlContent, v14.hstr_, (Windows::Data::Xml::Dom::IXmlNodeList **)&bindingNodes);
  v3 = v2;
  if ( v2 >= 0 )
  {
    bindingNode.ptr_ = 0LL;
    ptr = bindingNodes.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&bindingNode);
    v5 = ptr->Item(ptr, 0, &bindingNode.ptr_);
    v3 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x5Du,
        "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v5);
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&bindingNode);
      goto LABEL_13;
    }
    bindingElement.ptr_ = 0LL;
    v6 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
           &bindingNode,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement> >)&bindingElement);
    v3 = v6;
    if ( v6 >= 0 )
    {
      v8 = bindingElement.ptr_;
      v14.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v14, L"ToastGeneric", 0xDu, 0xCu);
      hstr = v14.hstr_;
      v15.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v15, L"template", 9u, 8u);
      v6 = v8->SetAttribute(v8, v15.hstr_, hstr);
      v3 = v6;
      if ( v6 >= 0 )
      {
        v3 = 0;
        goto LABEL_11;
      }
      v7 = 97;
    }
    else
    {
      v7 = 96;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v7,
      "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v6);
LABEL_11:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&bindingElement);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x59u,
    "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    v2);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&bindingNodes);
  return v3;
}
