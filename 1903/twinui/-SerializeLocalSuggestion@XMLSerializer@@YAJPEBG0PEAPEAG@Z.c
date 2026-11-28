/*
 * XREFs of ?SerializeLocalSuggestion@XMLSerializer@@YAJPEBG0PEAPEAG@Z @ 0x1801CB694
 * Callers:
 *     _lambda_7493f8505f29850c4eea9ecdfeb5c183_::operator() @ 0x1801A9D44 (_lambda_7493f8505f29850c4eea9ecdfeb5c183_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetOuterXML@XMLSerializer@@YAJPEBGW4XMLSkeletonType@1@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1801CB4A0 (-GetOuterXML@XMLSerializer@@YAJPEBGW4XMLSkeletonType@1@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@.c)
 *     ?StringifyDocument@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAPEAG@Z @ 0x1801CB7CC (-StringifyDocument@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAPEAG@Z.c)
 *     ?_CreateAndAddElementWithText@@YAJPEBG0PEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@W4ElementTextType@@@Z @ 0x1801CB9A0 (-_CreateAndAddElementWithText@@YAJPEBG0PEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@.c)
 */

__int64 __fastcall XMLSerializer::SerializeLocalSuggestion(
        Windows::Data::Xml::Dom::IXmlNodeList *pszClientId,
        const wchar_t *pszJsonPayload,
        wchar_t **ppszXmlPayload)
{
  int OuterXML; // ebx
  Windows::Data::Xml::Dom::IXmlDocument *ptr; // rbx
  Microsoft::WRL::Details::Dummy v8; // r8
  __int64 v9; // rax
  Windows::Data::Xml::Dom::IXmlNodeList *v10; // rbx
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument> spXmlDocument; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> spMNode; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeList> spMNodeList; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v15; // [rsp+48h] [rbp-28h] BYREF

  *ppszXmlPayload = 0LL;
  spXmlDocument.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spXmlDocument);
  OuterXML = XMLSerializer::GetOuterXML(pszClientId, SuppressPotential, &spXmlDocument.ptr_);
  if ( OuterXML >= 0 )
  {
    spMNodeList.ptr_ = 0LL;
    ptr = spXmlDocument.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMNodeList);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v15, (const wchar_t **)&c_pszTagM, v8);
    OuterXML = ptr->GetElementsByTagName(ptr, *(HSTRING__ **)(v9 + 24), &spMNodeList.ptr_);
    if ( OuterXML >= 0 )
    {
      spMNode.ptr_ = 0LL;
      v10 = spMNodeList.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMNode);
      OuterXML = v10->Item(v10, 0, &spMNode.ptr_);
      if ( OuterXML >= 0 )
      {
        OuterXML = _CreateAndAddElementWithText(
                     L"D",
                     pszJsonPayload,
                     spXmlDocument.ptr_,
                     spMNode.ptr_,
                     SuppressExceptions);
        if ( OuterXML >= 0 )
          OuterXML = XMLSerializer::StringifyDocument(spXmlDocument.ptr_, ppszXmlPayload);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMNode);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMNodeList);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spXmlDocument);
  return (unsigned int)OuterXML;
}
