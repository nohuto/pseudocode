/*
 * XREFs of ?_SetNotificationTexts@StoreFrontNotificationHelper@@AEAAJV?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@PEAUHSTRING__@@1@Z @ 0x1803E7D4C
 * Callers:
 *     ?_CreateAndShowNotification@StoreFrontNotificationHelper@@AEAAJV?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@PEAUNotificationData@@@Z @ 0x1803E781C (-_CreateAndShowNotification@StoreFrontNotificationHelper@@AEAAJV-$ComPtr@UIToastNotificationMana.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x18008DB10 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_XmlCreateTextNode@StoreFrontNotificationHelper@@AEAAJV?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@34@PEAUHSTRING__@@@Z @ 0x1803E7FE8 (-_XmlCreateTextNode@StoreFrontNotificationHelper@@AEAAJV-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@.c)
 */

__int64 __fastcall StoreFrontNotificationHelper::_SetNotificationTexts(
        StoreFrontNotificationHelper *this,
        Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument> xmlDocument,
        HSTRING__ *title,
        HSTRING__ *message)
{
  int TextNode; // ebx
  Windows::Data::Xml::Dom::IXmlDocument_vtbl *v8; // rbx
  unsigned int v9; // eax
  Windows::Data::Xml::Dom::IXmlNodeList *ptr; // rbx
  Windows::Data::Xml::Dom::IXmlNode *v11; // rcx
  Windows::Data::Xml::Dom::IXmlNodeList *v12; // rbx
  Windows::Data::Xml::Dom::IXmlNode *v13; // rcx
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> spMessageNode; // [rsp+20h] [rbp-50h] BYREF
  unsigned int cTextNodes; // [rsp+28h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeList> spTextNodes; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v18; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> parentNode; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v20; // [rsp+48h] [rbp-28h] BYREF

  if ( title )
  {
    cTextNodes = 0;
    spTextNodes.ptr_ = 0LL;
    v8 = xmlDocument.ptr_->__vftable;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTextNodes);
    v20.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v20, L"text", 5u, 4u);
    TextNode = (*((__int64 (__fastcall **)(Windows::Data::Xml::Dom::IXmlDocument_vtbl *, HSTRING__ *, Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeList> *))v8->QueryInterface
                + 16))(
                 v8,
                 v20.hstr_,
                 &spTextNodes);
    if ( TextNode < 0 )
      goto LABEL_20;
    TextNode = spTextNodes.ptr_->get_Length(spTextNodes.ptr_, &cTextNodes);
    if ( TextNode < 0 )
      goto LABEL_20;
    v9 = cTextNodes;
    if ( cTextNodes )
    {
      spMessageNode.ptr_ = 0LL;
      ptr = spTextNodes.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMessageNode);
      TextNode = ptr->Item(ptr, 0, &spMessageNode.ptr_);
      if ( TextNode >= 0 )
      {
        v18.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)xmlDocument.ptr_->__vftable;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v18);
        v11 = spMessageNode.ptr_;
        parentNode.ptr_ = spMessageNode.ptr_;
        if ( spMessageNode.ptr_ )
          spMessageNode.ptr_->AddRef(spMessageNode.ptr_);
        TextNode = StoreFrontNotificationHelper::_XmlCreateTextNode(
                     (StoreFrontNotificationHelper *)v11,
                     (Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>)&parentNode,
                     (Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>)&v18,
                     title);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMessageNode);
      v9 = cTextNodes;
    }
    if ( TextNode < 0 )
      goto LABEL_20;
    if ( v9 > 1 && message )
    {
      spMessageNode.ptr_ = 0LL;
      v12 = spTextNodes.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMessageNode);
      TextNode = v12->Item(v12, 1u, &spMessageNode.ptr_);
      if ( TextNode >= 0 )
      {
        v18.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)xmlDocument.ptr_->__vftable;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v18);
        v13 = spMessageNode.ptr_;
        parentNode.ptr_ = spMessageNode.ptr_;
        if ( spMessageNode.ptr_ )
          spMessageNode.ptr_->AddRef(spMessageNode.ptr_);
        StoreFrontNotificationHelper::_XmlCreateTextNode(
          (StoreFrontNotificationHelper *)v13,
          (Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>)&parentNode,
          (Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>)&v18,
          message);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMessageNode);
    }
    if ( TextNode < 0 )
LABEL_20:
      StoreFrontHelperTelemetry::TraceLoggingInfo(
        (wil::details::static_lazy<StoreFrontHelperTelemetry> *)"_SetNotificationTexts failed! with 0x%x",
        TextNode);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTextNodes);
  }
  else
  {
    TextNode = -2147024809;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)xmlDocument.ptr_);
  return (unsigned int)TextNode;
}
