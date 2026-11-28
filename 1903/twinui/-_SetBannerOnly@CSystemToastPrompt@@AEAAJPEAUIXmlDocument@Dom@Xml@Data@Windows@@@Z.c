/*
 * XREFs of ?_SetBannerOnly@CSystemToastPrompt@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1800BD6C8
 * Callers:
 *     ?ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@PEAW4SystemToastPromptResult@@@Z @ 0x180305E90 (-ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BA894 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef.c)
 *     ??$?0$0L@@StringReference@Internal@Windows@@QEAA@AEAY0L@$$CBG@Z @ 0x1800BD670 (--$-0$0L@@StringReference@Internal@Windows@@QEAA@AEAY0L@$$CBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$?0$04@StringReference@Internal@Windows@@QEAA@AEAY04$$CBG@Z @ 0x180304E78 (--$-0$04@StringReference@Internal@Windows@@QEAA@AEAY04$$CBG@Z.c)
 *     ??$?0$06@StringReference@Internal@Windows@@QEAA@AEAY06$$CBG@Z @ 0x180304F28 (--$-0$06@StringReference@Internal@Windows@@QEAA@AEAY06$$CBG@Z.c)
 *     ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180304FD8 (--$As@UIXmlElement@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 */

__int64 __fastcall CSystemToastPrompt::_SetBannerOnly(
        CSystemToastPrompt *this,
        Windows::Data::Xml::Dom::IXmlDocument *pToastXmlDoc)
{
  Windows::Data::Xml::Dom::IXmlDocument_vtbl *v2; // rbx
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSelector> *v4; // rax
  int v5; // ebx
  Windows::Data::Xml::Dom::IXmlNodeSelector *ptr; // rbx
  HSTRING__ **v7; // rax
  Windows::Data::Xml::Dom::IXmlElement *v8; // rdi
  HSTRING__ **v9; // rax
  HSTRING__ *v10; // rbx
  const wchar_t (*v11)[11]; // rdx
  HSTRING__ **v12; // rax
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> spToastNode; // [rsp+20h] [rbp-60h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement> spToastElement; // [rsp+28h] [rbp-58h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSelector> spSelector; // [rsp+30h] [rbp-50h] BYREF
  Windows::Internal::StringReference v17; // [rsp+38h] [rbp-48h] BYREF
  Windows::Internal::StringReference v18; // [rsp+58h] [rbp-28h] BYREF

  spSelector.ptr_ = 0LL;
  v2 = pToastXmlDoc->__vftable;
  v4 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IFullScreenPositioner>>((Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSelector> >)&spSelector);
  v5 = v2->QueryInterface(pToastXmlDoc, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, (void **)&v4->ptr_);
  if ( v5 >= 0 )
  {
    spToastNode.ptr_ = 0LL;
    ptr = spSelector.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spToastNode);
    Windows::Internal::StringReference::StringReference(&v17, (const wchar_t (*)[7])L"/toast");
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
        Windows::Internal::StringReference::StringReference(&v17, (const wchar_t (*)[5])L"true");
        v10 = *v9;
        Windows::Internal::StringReference::StringReference(&v18, v11);
        v5 = v8->SetAttribute(v8, *v12, v10);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spToastElement);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spToastNode);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSelector);
  return (unsigned int)v5;
}
