/*
 * XREFs of ?_SetNotificationAction@StoreFrontNotificationHelper@@AEAAJV?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@PEAUHSTRING__@@@Z @ 0x1803E7AA8
 * Callers:
 *     ?_CreateAndShowNotification@StoreFrontNotificationHelper@@AEAAJV?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@PEAUNotificationData@@@Z @ 0x1803E781C (-_CreateAndShowNotification@StoreFrontNotificationHelper@@AEAAJV-$ComPtr@UIToastNotificationMana.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x18008DB10 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180304FD8 (--$As@UIXmlElement@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ??$As@UIXmlNodeSelector@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSelector@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803C251C (--$As@UIXmlNodeSelector@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL.c)
 */

__int64 __fastcall StoreFrontNotificationHelper::_SetNotificationAction(
        StoreFrontNotificationHelper *this,
        Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument> xmlDocument,
        HSTRING__ *launchUrl)
{
  int v5; // ebx
  Windows::Data::Xml::Dom::IXmlNodeSelector *ptr; // rbx
  Windows::Data::Xml::Dom::IXmlElement *v7; // rbx
  Windows::Data::Xml::Dom::IXmlElement *v8; // rdi
  HSTRING__ *hstr; // rbx
  Windows::Data::Xml::Dom::IXmlNodeSelector *v10; // rbx
  Windows::Data::Xml::Dom::IXmlElement *v11; // rdi
  HSTRING__ *v12; // rbx
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> spBindingNode; // [rsp+20h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement> spToastElement; // [rsp+28h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> spToastNode; // [rsp+30h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSelector> spSelector; // [rsp+38h] [rbp-11h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement> spBindingElement; // [rsp+40h] [rbp-9h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v19; // [rsp+48h] [rbp-1h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v20; // [rsp+68h] [rbp+1Fh] BYREF

  if ( launchUrl )
  {
    spSelector.ptr_ = 0LL;
    v5 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>::As<Windows::Data::Xml::Dom::IXmlNodeSelector>(
           (Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument> *)xmlDocument.ptr_,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSelector> >)&spSelector);
    if ( v5 < 0 )
      goto LABEL_15;
    ptr = spSelector.ptr_;
    spToastNode.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spToastNode);
    v19.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v19, L"/toast", 7u, 6u);
    v5 = ptr->SelectSingleNode(ptr, v19.hstr_, &spToastNode.ptr_);
    if ( v5 >= 0 )
    {
      spToastElement.ptr_ = 0LL;
      v5 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
             &spToastNode,
             (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement> >)&spToastElement);
      if ( v5 >= 0 )
      {
        v7 = spToastElement.ptr_;
        v19.hstr_ = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v19, L"launch", 7u, 6u);
        v5 = v7->SetAttribute(v7, v19.hstr_, launchUrl);
        if ( v5 >= 0 )
        {
          v8 = spToastElement.ptr_;
          v19.hstr_ = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v19, L"Protocol", 9u, 8u);
          hstr = v19.hstr_;
          v20.hstr_ = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v20, L"activationType", 0xFu, 0xEu);
          v5 = v8->SetAttribute(v8, v20.hstr_, hstr);
          if ( v5 >= 0 )
          {
            v10 = spSelector.ptr_;
            spBindingNode.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBindingNode);
            v20.hstr_ = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v20, L"/toast/visual/binding", 0x16u, 0x15u);
            v5 = v10->SelectSingleNode(v10, v20.hstr_, &spBindingNode.ptr_);
            if ( v5 >= 0 )
            {
              spBindingElement.ptr_ = 0LL;
              v5 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
                     &spBindingNode,
                     (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement> >)&spBindingElement);
              if ( v5 >= 0 )
              {
                v11 = spBindingElement.ptr_;
                v20.hstr_ = 0LL;
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v20, L"ToastGeneric", 0xDu, 0xCu);
                v12 = v20.hstr_;
                v19.hstr_ = 0LL;
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v19, L"template", 9u, 8u);
                v5 = v11->SetAttribute(v11, v19.hstr_, v12);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBindingElement);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBindingNode);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spToastElement);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spToastNode);
    if ( v5 < 0 )
LABEL_15:
      StoreFrontHelperTelemetry::TraceLoggingInfo(
        (wil::details::static_lazy<StoreFrontHelperTelemetry> *)"_SetNotificationAction failed! with 0x%x",
        v5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSelector);
  }
  else
  {
    v5 = -2147024809;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)xmlDocument.ptr_);
  return (unsigned int)v5;
}
