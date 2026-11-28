/*
 * XREFs of ?SerializeLocalSuggestion@XMLSerializer@@YAJPEBG0PEAPEAG@Z @ 0x180157DEC
 * Callers:
 *     _lambda_79e8d160c3b989b0313d8bc8ba4820dc_::operator() @ 0x1801389DC (_lambda_79e8d160c3b989b0313d8bc8ba4820dc_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?GetOuterXML@XMLSerializer@@YAJPEBGW4XMLSkeletonType@1@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x180157BFC (-GetOuterXML@XMLSerializer@@YAJPEBGW4XMLSkeletonType@1@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@.c)
 *     ?StringifyDocument@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAPEAG@Z @ 0x180157F1C (-StringifyDocument@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAPEAG@Z.c)
 *     ?_CreateAndAddElementWithText@@YAJPEBG0PEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@W4ElementTextType@@@Z @ 0x1801580D4 (-_CreateAndAddElementWithText@@YAJPEBG0PEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@.c)
 */

__int64 __fastcall XMLSerializer::SerializeLocalSuggestion(
        const WCHAR *this,
        const unsigned __int16 *a2,
        struct Windows::Data::Xml::Dom::IXmlDocument *a3,
        unsigned __int16 **a4)
{
  int OuterXML; // ebx
  XMLSerializer *v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rbx
  unsigned __int16 **v11; // r8
  XMLSerializer *v13; // [rsp+30h] [rbp-40h] BYREF
  __int64 v14; // [rsp+38h] [rbp-38h] BYREF
  __int64 v15; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v16[32]; // [rsp+48h] [rbp-28h] BYREF

  *(_QWORD *)a3 = 0LL;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  OuterXML = XMLSerializer::GetOuterXML(this, 1, &v13);
  if ( OuterXML >= 0 )
  {
    v15 = 0LL;
    v8 = v13;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v16, (const WCHAR **)off_180442300);
    OuterXML = (*(__int64 (__fastcall **)(XMLSerializer *, _QWORD, __int64 *))(*(_QWORD *)v8 + 128LL))(
                 v8,
                 *(_QWORD *)(v9 + 24),
                 &v15);
    if ( OuterXML >= 0 )
    {
      v14 = 0LL;
      v10 = v15;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      OuterXML = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 56LL))(v10, 0LL, &v14);
      if ( OuterXML >= 0 )
      {
        OuterXML = _CreateAndAddElementWithText(L"D", a2, v13, v14, 1);
        if ( OuterXML >= 0 )
          OuterXML = XMLSerializer::StringifyDocument(v13, a3, v11);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return (unsigned int)OuterXML;
}
