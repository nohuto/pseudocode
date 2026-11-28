/*
 * XREFs of ?_CreateAndAddElementWithText@@YAJPEBG0PEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@W4ElementTextType@@@Z @ 0x1801AC180
 * Callers:
 *     ?AddEvent@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4XLSEventType@1@@Z @ 0x1801AB990 (-AddEvent@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4XLSEventType@1@@Z.c)
 *     ?SerializeLocalSuggestion@XMLSerializer@@YAJPEBG0PEAPEAG@Z @ 0x1801ABE74 (-SerializeLocalSuggestion@XMLSerializer@@YAJPEBG0PEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180058538 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801AB94C (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ?_RecursiveAddCData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@PEBG@Z @ 0x1801AC2DC (-_RecursiveAddCData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@PEBG@Z.c)
 *     ?_SetTextOnNode@@YAJPEAUIXmlNode@Dom@Xml@Data@Windows@@PEAUIXmlText@2345@@Z @ 0x1801AC3AC (-_SetTextOnNode@@YAJPEAUIXmlNode@Dom@Xml@Data@Windows@@PEAUIXmlText@2345@@Z.c)
 */

__int64 __fastcall _CreateAndAddElementWithText(
        struct Windows::Data::Xml::Dom::IXmlText *a1,
        const WCHAR *a2,
        struct Windows::Data::Xml::Dom::IXmlDocument *a3,
        __int64 a4,
        int a5)
{
  unsigned int v8; // r8d
  __int64 v9; // rax
  int v10; // ebx
  unsigned int v11; // r8d
  __int64 v12; // rax
  struct Windows::Data::Xml::Dom::IXmlText *v14; // [rsp+20h] [rbp-50h] BYREF
  struct Windows::Data::Xml::Dom::IXmlNode *v15; // [rsp+28h] [rbp-48h] BYREF
  __int64 v16; // [rsp+30h] [rbp-40h] BYREF
  const WCHAR *v17; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v18[32]; // [rsp+40h] [rbp-30h] BYREF

  v16 = 0LL;
  v14 = a1;
  v17 = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v18, (const WCHAR **)&v14, v8);
  v10 = (*(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlDocument *, _QWORD, __int64 *))(*(_QWORD *)a3 + 72LL))(
          a3,
          *(_QWORD *)(v9 + 24),
          &v16);
  if ( v10 >= 0 )
  {
    v15 = 0LL;
    v10 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
            &v16,
            (__int64 *)&v15);
    if ( v10 >= 0 )
    {
      if ( a5 == 1 )
      {
        v10 = _RecursiveAddCData(a3, v15, (const unsigned __int16 *)a2);
      }
      else
      {
        v14 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
        v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v18, &v17, v11);
        v10 = (*(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlDocument *, _QWORD, struct Windows::Data::Xml::Dom::IXmlText **))(*(_QWORD *)a3 + 88LL))(
                a3,
                *(_QWORD *)(v12 + 24),
                &v14);
        if ( v10 >= 0 )
          v10 = _SetTextOnNode(v15, v14);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      }
      if ( v10 >= 0 )
      {
        v14 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
        v10 = (*(__int64 (__fastcall **)(__int64, struct Windows::Data::Xml::Dom::IXmlNode *, struct Windows::Data::Xml::Dom::IXmlText **))(*(_QWORD *)a4 + 176LL))(
                a4,
                v15,
                &v14);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return (unsigned int)v10;
}
