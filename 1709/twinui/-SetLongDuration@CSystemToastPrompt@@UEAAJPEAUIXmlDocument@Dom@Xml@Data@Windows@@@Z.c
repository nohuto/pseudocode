/*
 * XREFs of ?SetLongDuration@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x18033AFD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$?0$04@StringReference@Internal@Windows@@QEAA@AEAY04$$CBG@Z @ 0x18033A53C (--$-0$04@StringReference@Internal@Windows@@QEAA@AEAY04$$CBG@Z.c)
 *     ??$?0$06@StringReference@Internal@Windows@@QEAA@AEAY06$$CBG@Z @ 0x18033A5C4 (--$-0$06@StringReference@Internal@Windows@@QEAA@AEAY06$$CBG@Z.c)
 *     ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18033A608 (--$As@UIXmlElement@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 */

__int64 __fastcall CSystemToastPrompt::SetLongDuration(
        CSystemToastPrompt *this,
        Windows::Data::Xml::Dom::IXmlDocument *pToastXmlDoc)
{
  int v3; // ebx
  Windows::Data::Xml::Dom::IXmlNodeSelector *ptr; // rbx
  HSTRING__ **v5; // rax
  Windows::Data::Xml::Dom::IXmlElement *v6; // rbx
  HSTRING__ **v7; // rax
  HSTRING__ *v8; // rdi
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> spToastNode; // [rsp+20h] [rbp-60h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSelector> spSelector; // [rsp+28h] [rbp-58h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement> spToastElement; // [rsp+30h] [rbp-50h] BYREF
  Windows::Internal::StringReference v13; // [rsp+38h] [rbp-48h] BYREF
  Windows::Internal::StringReference v14; // [rsp+58h] [rbp-28h] BYREF

  spSelector.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSelector);
  v3 = pToastXmlDoc->QueryInterface(pToastXmlDoc, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, (void **)&spSelector);
  if ( v3 >= 0 )
  {
    spToastNode.ptr_ = 0LL;
    ptr = spSelector.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spToastNode);
    Windows::Internal::StringReference::StringReference(&v13, (const wchar_t (*)[7])L"/toast");
    v3 = ptr->SelectSingleNode(ptr, *v5, &spToastNode.ptr_);
    if ( v3 >= 0 )
    {
      spToastElement.ptr_ = 0LL;
      v3 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
             &spToastNode,
             (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement> >)&spToastElement);
      if ( v3 >= 0 )
      {
        v6 = spToastElement.ptr_;
        Windows::Internal::StringReference::StringReference(&v14, (const wchar_t (*)[5])L"long");
        v8 = *v7;
        if ( WindowsCreateStringReference(L"duration", 8u, &v13._header, &v13._hstring) < 0 )
          RaiseException(0xC000000D, 1u, 0, 0LL);
        v3 = v6->SetAttribute(v6, v13._hstring, v8);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spToastElement);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spToastNode);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSelector);
  return (unsigned int)v3;
}
