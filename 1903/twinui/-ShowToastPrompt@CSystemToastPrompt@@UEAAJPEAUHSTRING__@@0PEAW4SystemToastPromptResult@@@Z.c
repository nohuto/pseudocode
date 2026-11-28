/*
 * XREFs of ?ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUHSTRING__@@0PEAW4SystemToastPromptResult@@@Z @ 0x180305D90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z @ 0x18013C590 (--$-0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801CB080 (--$ActivateInstance@V-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Foundation@Wi.c)
 *     ??$As@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801CB128 (--$As@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@M.c)
 *     ?ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@PEAW4SystemToastPromptResult@@@Z @ 0x180305E90 (-ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@.c)
 *     ?_SanitizeStringForXml@CSystemToastPrompt@@AEAAJPEAUHSTRING__@@PEAPEAU2@@Z @ 0x180306464 (-_SanitizeStringForXml@CSystemToastPrompt@@AEAAJPEAUHSTRING__@@PEAPEAU2@@Z.c)
 */

__int64 __fastcall CSystemToastPrompt::ShowToastPrompt(
        CSystemToastPrompt *this,
        HSTRING__ *hstrToastXml,
        HSTRING__ *hstrToastAppId,
        SystemToastPromptResult *pResult)
{
  int v8; // ebx
  CSystemToastPrompt *v9; // rcx
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument> spAppSpaceXmlDoc; // [rsp+20h] [rbp-48h] BYREF
  Windows::Internal::String strSanitizedToastXml; // [rsp+28h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocumentIO> spAppSpaceXmlIO; // [rsp+30h] [rbp-38h] BYREF
  Windows::Internal::StringReference strrefXmlClsid; // [rsp+38h] [rbp-30h] BYREF

  spAppSpaceXmlDoc.ptr_ = 0LL;
  Windows::Internal::StringReference::StringReference(
    &strrefXmlClsid,
    (const wchar_t (*)[33])RuntimeClass_Windows_Data_Xml_Dom_XmlDocument);
  v8 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>>(
         strrefXmlClsid._hstring,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument> >)&spAppSpaceXmlDoc);
  if ( v8 >= 0 )
  {
    spAppSpaceXmlIO.ptr_ = 0LL;
    v8 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>::As<Windows::Data::Xml::Dom::IXmlDocumentIO>(
           &spAppSpaceXmlDoc,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocumentIO> >)&spAppSpaceXmlIO);
    if ( v8 >= 0 )
    {
      strSanitizedToastXml._hstring = 0LL;
      v8 = CSystemToastPrompt::_SanitizeStringForXml(v9, hstrToastXml, &strSanitizedToastXml._hstring);
      if ( v8 >= 0 )
      {
        v8 = spAppSpaceXmlIO.ptr_->LoadXml(spAppSpaceXmlIO.ptr_, strSanitizedToastXml._hstring);
        if ( v8 >= 0 )
          v8 = CSystemToastPrompt::ShowToastPrompt(this, spAppSpaceXmlDoc.ptr_, hstrToastAppId, pResult);
      }
      if ( strSanitizedToastXml._hstring )
        WindowsDeleteString(strSanitizedToastXml._hstring);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppSpaceXmlIO);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppSpaceXmlDoc);
  return (unsigned int)v8;
}
