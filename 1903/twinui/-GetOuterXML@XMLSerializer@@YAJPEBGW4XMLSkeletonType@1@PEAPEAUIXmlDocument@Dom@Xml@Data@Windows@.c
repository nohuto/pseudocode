/*
 * XREFs of ?GetOuterXML@XMLSerializer@@YAJPEBGW4XMLSkeletonType@1@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1801CB4A0
 * Callers:
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x1801C9174 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x1801C9498 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 *     ?SerializeLocalSuggestion@XMLSerializer@@YAJPEBG0PEAPEAG@Z @ 0x1801CB694 (-SerializeLocalSuggestion@XMLSerializer@@YAJPEBG0PEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801CB080 (--$ActivateInstance@V-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Foundation@Wi.c)
 *     ??$As@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801CB128 (--$As@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@M.c)
 *     ?_SetTextOnNode@@YAJPEAUIXmlNode@Dom@Xml@Data@Windows@@PEAUIXmlText@2345@@Z @ 0x1801CBBCC (-_SetTextOnNode@@YAJPEAUIXmlNode@Dom@Xml@Data@Windows@@PEAUIXmlText@2345@@Z.c)
 */

__int64 __fastcall XMLSerializer::GetOuterXML(
        Windows::Data::Xml::Dom::IXmlNodeList *pszClientId,
        XMLSerializer::XMLSkeletonType skeletonType,
        Windows::Data::Xml::Dom::IXmlDocument **ppXmlDocument)
{
  int v5; // ebx
  Microsoft::WRL::Details::Dummy v6; // r8
  Windows::Data::Xml::Dom::IXmlDocumentIO *ptr; // rbx
  const wchar_t **v8; // rdx
  __int64 v9; // rax
  Windows::Data::Xml::Dom::IXmlDocument *v10; // rbx
  Microsoft::WRL::Details::Dummy v11; // r8
  __int64 v12; // rax
  Windows::Data::Xml::Dom::IXmlDocument *v13; // rbx
  Microsoft::WRL::Details::Dummy v14; // r8
  __int64 v15; // rax
  Windows::Data::Xml::Dom::IXmlNodeList *v16; // rbx
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument> spXmlDocument; // [rsp+20h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeList> spCIDNodeList; // [rsp+28h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> spCIDNode; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlText> spCIDText; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocumentIO> spDocumentIO; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v23; // [rsp+48h] [rbp-28h] BYREF

  *ppXmlDocument = 0LL;
  spXmlDocument.ptr_ = 0LL;
  v23.hstr_ = 0LL;
  spCIDNodeList.ptr_ = pszClientId;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v23,
    RuntimeClass_Windows_Data_Xml_Dom_XmlDocument,
    0x21u,
    0x20u);
  v5 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>>(
         v23.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument> >)&spXmlDocument);
  if ( v5 >= 0 )
  {
    spDocumentIO.ptr_ = 0LL;
    v5 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>::As<Windows::Data::Xml::Dom::IXmlDocumentIO>(
           &spXmlDocument,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocumentIO> >)&spDocumentIO);
    if ( v5 >= 0 )
    {
      ptr = spDocumentIO.ptr_;
      v8 = (const wchar_t **)&c_pszLocalSuggestionSkeleton;
      if ( skeletonType != SuppressPotential )
        v8 = (const wchar_t **)&c_pszSkeletonXML;
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23, v8, v6);
      v5 = ptr->LoadXml(ptr, *(HSTRING__ **)(v9 + 24));
      if ( v5 >= 0 )
      {
        spCIDText.ptr_ = 0LL;
        v10 = spXmlDocument.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCIDText);
        Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23, (const wchar_t **)&spCIDNodeList, v11);
        v5 = v10->CreateTextNode(v10, *(HSTRING__ **)(v12 + 24), &spCIDText.ptr_);
        if ( v5 >= 0 )
        {
          spCIDNodeList.ptr_ = 0LL;
          v13 = spXmlDocument.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCIDNodeList);
          Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23, (const wchar_t **)&c_pszTagCID, v14);
          v5 = v13->GetElementsByTagName(v13, *(HSTRING__ **)(v15 + 24), &spCIDNodeList.ptr_);
          if ( v5 >= 0 )
          {
            spCIDNode.ptr_ = 0LL;
            v16 = spCIDNodeList.ptr_;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCIDNode);
            v5 = v16->Item(v16, 0, &spCIDNode.ptr_);
            if ( v5 >= 0 )
            {
              v5 = _SetTextOnNode(spCIDNode.ptr_, spCIDText.ptr_);
              if ( v5 >= 0 )
                v5 = spXmlDocument.ptr_->QueryInterface(
                       spXmlDocument.ptr_,
                       &GUID_f7f3a506_1e87_42d6_bcfb_b8c809fa5494,
                       (void **)ppXmlDocument);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCIDNode);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCIDNodeList);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCIDText);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDocumentIO);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spXmlDocument);
  return (unsigned int)v5;
}
