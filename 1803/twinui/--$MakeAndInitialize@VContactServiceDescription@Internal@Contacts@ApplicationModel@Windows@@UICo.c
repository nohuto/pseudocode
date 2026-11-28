/*
 * XREFs of ??$MakeAndInitialize@VContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UIContactServiceDescription@2345@AEAPEBGAEAPEBGAEAW4ContactServiceActions@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@AEAPEBG1AEAW4ContactServiceActions@4567@@Z @ 0x1803D37B4
 * Callers:
 *     ?AddContactServiceInformationToMap@@YAJPEAUIPropertyStore@@PEAV?$AgileHashMap@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@@Z @ 0x1803D2D30 (-AddContactServiceInformationToMap@@YAJPEAUIPropertyStore@@PEAV-$AgileHashMap@PEAUHSTRING__@@PEA.c)
 * Callees:
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x180010EB4 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1803D3880 (--0ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription,Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription,unsigned short const * &,unsigned short const * &,enum Windows::ApplicationModel::Contacts::Internal::ContactServiceActions &>(
        _QWORD *a1,
        const WCHAR **a2,
        const WCHAR **a3,
        _DWORD *a4)
{
  Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription *v8; // rax
  int v9; // ebx
  __int64 v10; // rax
  HSTRING *v11; // rdi
  const WCHAR *v13; // [rsp+20h] [rbp-28h] BYREF
  const WCHAR *v14; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = (Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription *)operator new(
                                                                                     0x38uLL,
                                                                                     (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v10 = Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription::ContactServiceDescription(v8);
    v13 = *a3;
    v11 = (HSTRING *)v10;
    v14 = *a2;
    *(_DWORD *)(v10 + 48) = *a4;
    v9 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>((HSTRING *)(v10 + 32), &v14);
    if ( v9 >= 0 )
    {
      v9 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(v11 + 5, &v13);
      if ( v9 >= 0 )
        v9 = (*(__int64 (__fastcall **)(HSTRING *, GUID *, _QWORD *))*v11)(
               v11,
               &GUID_d703fff4_f2eb_4ee0_9178_42dacf97375f,
               a1);
    }
    (*((void (__fastcall **)(HSTRING *))*v11 + 2))(v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
