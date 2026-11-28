/*
 * XREFs of ?AddAudioElement@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@@Z @ 0x1803052E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801CB16C (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ??$?0$03@StringReference@Internal@Windows@@QEAA@AEAY03$$CBG@Z @ 0x180304E20 (--$-0$03@StringReference@Internal@Windows@@QEAA@AEAY03$$CBG@Z.c)
 *     ??$?0$05@StringReference@Internal@Windows@@QEAA@AEAY05$$CBG@Z @ 0x180304ED0 (--$-0$05@StringReference@Internal@Windows@@QEAA@AEAY05$$CBG@Z.c)
 *     ??$?0$06@StringReference@Internal@Windows@@QEAA@AEAY06$$CBG@Z @ 0x180304F28 (--$-0$06@StringReference@Internal@Windows@@QEAA@AEAY06$$CBG@Z.c)
 */

__int64 __fastcall CSystemToastPrompt::AddAudioElement(
        CSystemToastPrompt *this,
        Windows::Data::Xml::Dom::IXmlDocument *pToastXmlDoc,
        HSTRING__ *hstrAudioSrc)
{
  HSTRING__ **v5; // rax
  const wchar_t *v6; // rdx
  int v7; // ebx
  Windows::Data::Xml::Dom::IXmlElement *ptr; // rbx
  HSTRING__ **v9; // rax
  Windows::Data::Xml::Dom::IXmlNodeSelector *v10; // rbx
  HSTRING__ **v11; // rax
  Windows::Data::Xml::Dom::IXmlNode *v12; // rbx
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement> spAudioElement; // [rsp+20h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> spToastNode; // [rsp+28h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSelector> spSelector; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> spAddedNode; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> spAudioNode; // [rsp+40h] [rbp-30h] BYREF
  Windows::Internal::StringReference v19; // [rsp+48h] [rbp-28h] BYREF

  spAudioElement.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAudioElement);
  Windows::Internal::StringReference::StringReference(&v19, (const wchar_t (*)[6])L"audio");
  v7 = pToastXmlDoc->CreateElement(pToastXmlDoc, *v5, (Windows::Data::Xml::Dom::IXmlElement **)&spAudioElement);
  if ( v7 >= 0 )
  {
    ptr = spAudioElement.ptr_;
    Windows::Internal::StringReference::StringReference(&v19, (const wchar_t (*)[4])v6);
    v7 = ptr->SetAttribute(ptr, *v9, hstrAudioSrc);
    if ( v7 >= 0 )
    {
      spAudioNode.ptr_ = 0LL;
      v7 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
             (Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlText> *)&spAudioElement,
             (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> >)&spAudioNode);
      if ( v7 >= 0 )
      {
        spSelector.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSelector);
        v7 = pToastXmlDoc->QueryInterface(
               pToastXmlDoc,
               &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b,
               (void **)&spSelector);
        if ( v7 >= 0 )
        {
          spToastNode.ptr_ = 0LL;
          v10 = spSelector.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spToastNode);
          Windows::Internal::StringReference::StringReference(&v19, (const wchar_t (*)[7])L"/toast");
          v7 = v10->SelectSingleNode(v10, *v11, &spToastNode.ptr_);
          if ( v7 >= 0 )
          {
            spAddedNode.ptr_ = 0LL;
            v12 = spToastNode.ptr_;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAddedNode);
            v7 = v12->AppendChild(v12, spAudioNode.ptr_, &spAddedNode.ptr_);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAddedNode);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spToastNode);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSelector);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAudioNode);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAudioElement);
  return (unsigned int)v7;
}
