/*
 * XREFs of ?SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlNode@Dom@Xml@Data@4@PEBG1@Z @ 0x1803FC9C4
 * Callers:
 *     ?UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1111W4SoftLandingTemplateType@SoftLanding@234@PEAUHWND__@@PEBUtagRECT@@411111111_N5@Z @ 0x1800FA138 (-UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PE.c)
 *     ?SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1@Z @ 0x1803FD1C8 (-SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1@Z.c)
 *     ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@2AEBUSOFTLANDING_BUTTON@SoftLanding@234@3@Z @ 0x1803FEC34 (-UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005EB08 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::SetNodeAttribute(
        Windows::Data::Xml::Dom::IXmlNode *xmlNode,
        wchar_t *attributeName,
        wchar_t *attributeValue)
{
  HRESULT v4; // eax
  Microsoft::WRL::Details::Dummy v5; // r8
  unsigned int v6; // ebx
  unsigned int v7; // edx
  Windows::Data::Xml::Dom::IXmlElement *ptr; // rdi
  __int64 v9; // rax
  HSTRING__ *v10; // rbx
  Microsoft::WRL::Details::Dummy v11; // r8
  __int64 v12; // rax
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement> xmlElement; // [rsp+20h] [rbp-68h] BYREF
  wchar_t *strRef; // [rsp+28h] [rbp-60h] BYREF
  wchar_t *v16; // [rsp+30h] [rbp-58h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v17; // [rsp+38h] [rbp-50h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v18; // [rsp+58h] [rbp-30h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  v16 = attributeName;
  strRef = attributeValue;
  xmlElement.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&xmlElement);
  v4 = xmlNode->QueryInterface(xmlNode, &GUID_2dfb8a1f_6b10_4ef8_9f83_efcce8faec37, (void **)&xmlElement);
  v6 = v4;
  if ( v4 >= 0 )
  {
    ptr = xmlElement.ptr_;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, (const wchar_t **)&strRef, v5);
    v10 = *(HSTRING__ **)(v9 + 24);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, (const wchar_t **)&v16, v11);
    v4 = ptr->SetAttribute(ptr, *(HSTRING__ **)(v12 + 24), v10);
    v6 = v4;
    if ( v4 >= 0 )
    {
      v6 = 0;
      goto LABEL_7;
    }
    v7 = 57;
  }
  else
  {
    v7 = 56;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v7,
    "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    v4);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&xmlElement);
  return v6;
}
