/*
 * XREFs of ?_CreateAndAddCDataToNode@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@PEBG@Z @ 0x1801AC090
 * Callers:
 *     ?_RecursiveAddCData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@PEBG@Z @ 0x1801AC2DC (-_RecursiveAddCData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180058538 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _CreateAndAddCDataToNode(
        struct Windows::Data::Xml::Dom::IXmlDocument *a1,
        struct Windows::Data::Xml::Dom::IXmlNode *a2,
        const WCHAR *a3)
{
  unsigned int v5; // r8d
  __int64 v6; // rax
  int v7; // ebx
  const WCHAR *v9; // [rsp+20h] [rbp-40h] BYREF
  __int64 v10; // [rsp+28h] [rbp-38h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-30h] BYREF
  _BYTE v12[32]; // [rsp+38h] [rbp-28h] BYREF

  v11 = 0LL;
  v9 = a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v12, &v9, v5);
  v7 = (*(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlDocument *, _QWORD, _QWORD))(*(_QWORD *)a1 + 136LL))(
         a1,
         *(_QWORD *)(v6 + 24),
         &v11);
  if ( v7 >= 0 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    v7 = (**v11)(v11, &GUID_1c741d59_2122_47d5_a856_83f3d4214875, &v10);
    if ( v7 >= 0 )
    {
      v9 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
      v7 = (*(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlNode *, __int64, const WCHAR **))(*(_QWORD *)a2 + 176LL))(
             a2,
             v10,
             &v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return (unsigned int)v7;
}
