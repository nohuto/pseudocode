/*
 * XREFs of ?AddEvent@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4XLSEventType@1@@Z @ 0x1801CB1B0
 * Callers:
 *     ?_AddErrorEventToXml@CUploadQueueManager@@AEAAJPEBUERROR_QUEUE_ENTRY@@PEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1801C8B60 (-_AddErrorEventToXml@CUploadQueueManager@@AEAAJPEBUERROR_QUEUE_ENTRY@@PEAUIXmlDocument@Dom@Xml@D.c)
 *     ?_FlushDefaultXLSQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z @ 0x1801C9650 (-_FlushDefaultXLSQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEA.c)
 *     ?_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z @ 0x1801C97E4 (-_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801CB16C (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ?_CreateAndAddElementWithText@@YAJPEBG0PEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@W4ElementTextType@@@Z @ 0x1801CB9A0 (-_CreateAndAddElementWithText@@YAJPEBG0PEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@.c)
 */

__int64 __fastcall XMLSerializer::AddEvent(
        Windows::Data::Xml::Dom::IXmlDocument *pXmlDocument,
        const wchar_t *pszImpressionGUID,
        const wchar_t *pszTimeStamp,
        const wchar_t *pszJsonPayload,
        XMLSerializer::XLSEventType eventType)
{
  Microsoft::WRL::Details::Dummy v9; // r8
  __int64 v10; // rax
  int v11; // ebx
  Microsoft::WRL::Details::Dummy v12; // r8
  __int64 v13; // rax
  Windows::Data::Xml::Dom::IXmlNode *ptr; // rbx
  const wchar_t *v15; // rcx
  Microsoft::WRL::Details::Dummy v16; // r8
  __int64 v17; // rax
  Windows::Data::Xml::Dom::IXmlNodeList *v18; // rbx
  Windows::Data::Xml::Dom::IXmlNode *v19; // rbx
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeList> spEventsNodeList; // [rsp+30h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> spEventsNode; // [rsp+38h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> spENode; // [rsp+40h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> spAppended; // [rsp+48h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement> spEventElement; // [rsp+50h] [rbp-11h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v26; // [rsp+58h] [rbp-9h] BYREF

  spEventElement.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEventElement);
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v26, (const wchar_t **)&c_pszTagE, v9);
  v11 = pXmlDocument->CreateElement(
          pXmlDocument,
          *(HSTRING__ **)(v10 + 24),
          (Windows::Data::Xml::Dom::IXmlElement **)&spEventElement);
  if ( v11 >= 0 )
  {
    spENode.ptr_ = 0LL;
    v11 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
            (Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlText> *)&spEventElement,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> >)&spENode);
    if ( v11 >= 0 )
    {
      v11 = _CreateAndAddElementWithText(L"IG", pszImpressionGUID, pXmlDocument, spENode.ptr_, None);
      if ( v11 >= 0 )
      {
        v11 = _CreateAndAddElementWithText(L"TS", pszTimeStamp, pXmlDocument, spENode.ptr_, None);
        if ( v11 >= 0 )
        {
          v11 = _CreateAndAddElementWithText(L"T", L"Event.ClientInst", pXmlDocument, spENode.ptr_, None);
          if ( v11 >= 0 )
          {
            if ( eventType == SuppressPotential )
            {
              spEventsNode.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEventsNode);
              Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v26, (const wchar_t **)&c_pszTagPage, v12);
              v11 = pXmlDocument->CreateElement(
                      pXmlDocument,
                      *(HSTRING__ **)(v13 + 24),
                      (Windows::Data::Xml::Dom::IXmlElement **)&spEventsNode);
              if ( v11 >= 0 )
              {
                spEventsNodeList.ptr_ = 0LL;
                v11 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
                        (Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlText> *)&spEventsNode,
                        (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> >)&spEventsNodeList);
                if ( v11 >= 0 )
                {
                  v11 = _CreateAndAddElementWithText(
                          L"L",
                          pszJsonPayload,
                          pXmlDocument,
                          (Windows::Data::Xml::Dom::IXmlNode *)spEventsNodeList.ptr_,
                          SuppressExceptions);
                  if ( v11 >= 0 )
                  {
                    spAppended.ptr_ = 0LL;
                    ptr = spENode.ptr_;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppended);
                    v11 = ptr->AppendChild(
                            ptr,
                            (Windows::Data::Xml::Dom::IXmlNode *)spEventsNodeList.ptr_,
                            &spAppended.ptr_);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppended);
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEventsNodeList);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEventsNode);
            }
            else
            {
              v15 = L"DS";
              if ( eventType != SuppressImplicit )
                v15 = L"D";
              v11 = _CreateAndAddElementWithText(v15, pszJsonPayload, pXmlDocument, spENode.ptr_, SuppressExceptions);
            }
            if ( v11 >= 0 )
            {
              spEventsNodeList.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEventsNodeList);
              Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v26, (const wchar_t **)&c_pszTagEvents, v16);
              v11 = pXmlDocument->GetElementsByTagName(
                      pXmlDocument,
                      *(HSTRING__ **)(v17 + 24),
                      (Windows::Data::Xml::Dom::IXmlNodeList **)&spEventsNodeList);
              if ( v11 >= 0 )
              {
                spEventsNode.ptr_ = 0LL;
                v18 = spEventsNodeList.ptr_;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEventsNode);
                v11 = v18->Item(v18, 0, &spEventsNode.ptr_);
                if ( v11 >= 0 )
                {
                  spAppended.ptr_ = 0LL;
                  v19 = spEventsNode.ptr_;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppended);
                  v11 = v19->AppendChild(v19, spENode.ptr_, &spAppended.ptr_);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppended);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEventsNode);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEventsNodeList);
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spENode);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEventElement);
  return (unsigned int)v11;
}
