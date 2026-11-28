/*
 * XREFs of ?SetLaunchArguments@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@@Z @ 0x180305950
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$?0$06@StringReference@Internal@Windows@@QEAA@AEAY06$$CBG@Z @ 0x180304F28 (--$-0$06@StringReference@Internal@Windows@@QEAA@AEAY06$$CBG@Z.c)
 *     ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180304FD8 (--$As@UIXmlElement@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 */

__int64 __fastcall CSystemToastPrompt::SetLaunchArguments(
        CSystemToastPrompt *this,
        Windows::Data::Xml::Dom::IXmlDocument *pToastXmlDoc,
        HSTRING__ *hstrLaunchArguments)
{
  int v5; // ebx
  Windows::Data::Xml::Dom::IXmlNodeSelector *ptr; // rbx
  HSTRING__ **v7; // rax
  Windows::Data::Xml::Dom::IXmlElement *v8; // rbx
  HSTRING__ **v9; // rax
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> spToastNode; // [rsp+20h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSelector> spSelector; // [rsp+28h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement> spToastElement; // [rsp+30h] [rbp-30h] BYREF
  Windows::Internal::StringReference v14; // [rsp+38h] [rbp-28h] BYREF

  spSelector.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSelector);
  v5 = pToastXmlDoc->QueryInterface(pToastXmlDoc, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, (void **)&spSelector);
  if ( v5 >= 0 )
  {
    spToastNode.ptr_ = 0LL;
    ptr = spSelector.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spToastNode);
    Windows::Internal::StringReference::StringReference(&v14, (const wchar_t (*)[7])L"/toast");
    v5 = ptr->SelectSingleNode(ptr, *v7, &spToastNode.ptr_);
    if ( v5 >= 0 )
    {
      spToastElement.ptr_ = 0LL;
      v5 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
             &spToastNode,
             (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement> >)&spToastElement);
      if ( v5 >= 0 )
      {
        v8 = spToastElement.ptr_;
        Windows::Internal::StringReference::StringReference(&v14, (const wchar_t (*)[7])L"launch");
        v5 = v8->SetAttribute(v8, *v9, hstrLaunchArguments);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spToastElement);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spToastNode);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSelector);
  return (unsigned int)v5;
}
