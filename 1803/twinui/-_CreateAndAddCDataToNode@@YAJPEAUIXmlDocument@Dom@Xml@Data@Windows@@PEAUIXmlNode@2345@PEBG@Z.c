/*
 * XREFs of ?_CreateAndAddCDataToNode@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@PEBG@Z @ 0x180157FE8
 * Callers:
 *     ?_RecursiveAddCData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@PEBG@Z @ 0x180158228 (-_RecursiveAddCData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _CreateAndAddCDataToNode(
        struct Windows::Data::Xml::Dom::IXmlDocument *a1,
        struct Windows::Data::Xml::Dom::IXmlNode *a2,
        const WCHAR *a3)
{
  __int64 v5; // rax
  int v6; // ebx
  const WCHAR *v8; // [rsp+20h] [rbp-40h] BYREF
  __int64 v9; // [rsp+28h] [rbp-38h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-30h] BYREF
  _BYTE v11[32]; // [rsp+38h] [rbp-28h] BYREF

  v10 = 0LL;
  v8 = a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v11, &v8);
  v6 = (*(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlDocument *, _QWORD, _QWORD))(*(_QWORD *)a1 + 136LL))(
         a1,
         *(_QWORD *)(v5 + 24),
         &v10);
  if ( v6 >= 0 )
  {
    v9 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    v6 = (**v10)(v10, &GUID_1c741d59_2122_47d5_a856_83f3d4214875, &v9);
    if ( v6 >= 0 )
    {
      v8 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
      v6 = (*(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlNode *, __int64, const WCHAR **))(*(_QWORD *)a2 + 176LL))(
             a2,
             v9,
             &v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return (unsigned int)v6;
}
