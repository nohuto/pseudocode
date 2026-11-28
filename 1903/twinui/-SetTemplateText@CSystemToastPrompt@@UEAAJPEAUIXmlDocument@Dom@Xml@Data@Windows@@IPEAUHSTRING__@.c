/*
 * XREFs of ?SetTemplateText@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@IPEAUHSTRING__@@@Z @ 0x180305BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180036DC4 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800534AC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801CB16C (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     _RemoveAllChildren @ 0x180306304 (_RemoveAllChildren.c)
 *     ?_SanitizeStringForXml@CSystemToastPrompt@@AEAAJPEAUHSTRING__@@PEAPEAU2@@Z @ 0x180306464 (-_SanitizeStringForXml@CSystemToastPrompt@@AEAAJPEAUHSTRING__@@PEAPEAU2@@Z.c)
 */

__int64 __fastcall CSystemToastPrompt::SetTemplateText(
        CSystemToastPrompt *this,
        Windows::Data::Xml::Dom::IXmlDocument *pToastXmlDoc,
        unsigned int nTextIndex,
        HSTRING__ *hstrString)
{
  int v7; // ebx
  Windows::Data::Xml::Dom::IXmlNodeSelector *ptr; // rbx
  CSystemToastPrompt *v9; // rcx
  Windows::Data::Xml::Dom::IXmlNode *v10; // rbx
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> spTextNode; // [rsp+20h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlText> spXmlText; // [rsp+28h] [rbp-D8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSelector> spSelector; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> spAppended; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> spNode; // [rsp+40h] [rbp-C0h] BYREF
  Windows::Internal::String strSanitizedString; // [rsp+48h] [rbp-B8h] BYREF
  Windows::Internal::StringReference v18; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t szXPath[264]; // [rsp+70h] [rbp-90h] BYREF

  spSelector.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSelector);
  v7 = pToastXmlDoc->QueryInterface(pToastXmlDoc, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, (void **)&spSelector);
  if ( v7 >= 0 )
  {
    v7 = StringCchPrintfW(szXPath, 0x104uLL, (wchar_t *)L"/toast/visual/binding/text[number(@id) = '%d']", nTextIndex);
    if ( v7 >= 0 )
    {
      spTextNode.ptr_ = 0LL;
      ptr = spSelector.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTextNode);
      Windows::Internal::StringReference::_ConstructorHelper(&v18, szXPath);
      v7 = ptr->SelectSingleNode(ptr, v18._hstring, &spTextNode.ptr_);
      if ( v7 >= 0 )
      {
        RemoveAllChildren(spTextNode.ptr_);
        strSanitizedString._hstring = 0LL;
        v7 = CSystemToastPrompt::_SanitizeStringForXml(v9, hstrString, &strSanitizedString._hstring);
        if ( v7 >= 0 )
        {
          spXmlText.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spXmlText);
          v7 = pToastXmlDoc->CreateTextNode(
                 pToastXmlDoc,
                 strSanitizedString._hstring,
                 (Windows::Data::Xml::Dom::IXmlText **)&spXmlText);
          if ( v7 >= 0 )
          {
            spNode.ptr_ = 0LL;
            spAppended.ptr_ = 0LL;
            v7 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
                   &spXmlText,
                   (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> >)&spNode);
            if ( v7 >= 0 )
            {
              v10 = spTextNode.ptr_;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppended);
              v7 = v10->AppendChild(v10, spNode.ptr_, &spAppended.ptr_);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppended);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spNode);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spXmlText);
        }
        if ( strSanitizedString._hstring )
          WindowsDeleteString(strSanitizedString._hstring);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTextNode);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSelector);
  return (unsigned int)v7;
}
