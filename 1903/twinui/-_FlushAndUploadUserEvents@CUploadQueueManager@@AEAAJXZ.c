/*
 * XREFs of ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x1801C9498
 * Callers:
 *     ?EnqueueGroupLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z @ 0x1801C847C (-EnqueueGroupLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z.c)
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x1801C8630 (-EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z.c)
 *     ?EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QEAAJPEBG00W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z @ 0x1801C8840 (-EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QEAAJPEBG00W4UI_LAYOUT_ACTION@@PEAUIObjectArr.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2___::Run @ 0x1801C8A10 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2___--Run.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1801C9028 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0zzq @ 0x1801B5354 (McTemplateU0zzq.c)
 *     ?GetCookieValue@CConnectedSearchTransport@@QEAAJW4HttpEndpoint@1@PEBGPEAPEAG@Z @ 0x1801BF700 (-GetCookieValue@CConnectedSearchTransport@@QEAAJW4HttpEndpoint@1@PEBGPEAPEAG@Z.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801C0674 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ??$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801C7D48 (--$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@M.c)
 *     ?_FlushDefaultXLSQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z @ 0x1801C9650 (-_FlushDefaultXLSQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEA.c)
 *     ?_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z @ 0x1801C97E4 (-_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z.c)
 *     ?GetOuterXML@XMLSerializer@@YAJPEBGW4XMLSkeletonType@1@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1801CB4A0 (-GetOuterXML@XMLSerializer@@YAJPEBGW4XMLSkeletonType@1@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@.c)
 */

__int64 __fastcall CUploadQueueManager::_FlushAndUploadUserEvents(CUploadQueueManager *this)
{
  unsigned int v2; // edx
  CConnectedSearchTransport *v3; // rcx
  signed int CookieValue; // ebx
  Windows::Data::Xml::Dom::IXmlNodeSerializer *ptr; // rbx
  wchar_t *pszPayload; // rax
  const _GUID *StringRawBuffer; // rax
  _MCGEN_TRACE_CONTEXT *v8; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszClientId; // [rsp+40h] [rbp-20h] BYREF
  Microsoft::WRL::Wrappers::HString strPayload; // [rsp+80h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSerializer> spSerializer; // [rsp+88h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument> spXMLDocument; // [rsp+90h] [rbp+30h] BYREF

  memset(&spszClientId, 0, sizeof(spszClientId));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszClientId);
  spszClientId._cchStringData = -1LL;
  spszClientId._cchStringDataCapacity = -1LL;
  CookieValue = CConnectedSearchTransport::GetCookieValue(v3, v2, L"MUID", &spszClientId._pszStringData);
  if ( CookieValue >= 0 )
  {
    spXMLDocument.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spXMLDocument);
    CookieValue = XMLSerializer::GetOuterXML(spszClientId._pszStringData, Default, &spXMLDocument.ptr_);
    if ( CookieValue >= 0 )
    {
      CookieValue = CUploadQueueManager::_FlushLayoutQueueToXml(this, spXMLDocument.ptr_, (unsigned int *)&strPayload);
      if ( CookieValue >= 0 )
      {
        CookieValue = CUploadQueueManager::_FlushDefaultXLSQueueToXml(
                        this,
                        spXMLDocument.ptr_,
                        (unsigned int *)&spSerializer);
        if ( CookieValue >= 0 )
        {
          if ( LODWORD(spSerializer.ptr_) + LODWORD(strPayload.hstr_) )
          {
            spSerializer.ptr_ = 0LL;
            CookieValue = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlNodeSerializer>(
                            (Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> *)&spXMLDocument,
                            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSerializer> >)&spSerializer);
            if ( CookieValue >= 0 )
            {
              strPayload.hstr_ = 0LL;
              ptr = spSerializer.ptr_;
              WindowsDeleteString(0LL);
              strPayload.hstr_ = 0LL;
              CookieValue = ptr->GetXml(ptr, &strPayload.hstr_);
              if ( CookieValue >= 0 )
              {
                pszPayload = (wchar_t *)WindowsGetStringRawBuffer(strPayload.hstr_, 0LL);
                CookieValue = CConnectedSearchTransport::_HttpRequest(
                                this->_spTransport.ptr_,
                                0,
                                L"POST",
                                0LL,
                                pszPayload,
                                Default,
                                0LL,
                                0LL);
                if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
                {
                  StringRawBuffer = (const _GUID *)WindowsGetStringRawBuffer(strPayload.hstr_, 0LL);
                  McTemplateU0zzq(
                    v8,
                    &ConnectedSearch_UploadPayload,
                    StringRawBuffer,
                    (const _GUID *)pszStatus,
                    CookieValue);
                }
              }
              WindowsDeleteString(strPayload.hstr_);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSerializer);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spXMLDocument);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszClientId);
  return (unsigned int)CookieValue;
}
