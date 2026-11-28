/*
 * XREFs of _lambda_414f3ed72f7a56c7031231530d286a0c_::operator() @ 0x18016E104
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactAddress_____ptr64__lambda_414f3ed72f7a56c7031231530d286a0c__&___ptr64_ @ 0x18016C59C (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_18016C59C.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@AEAPEAUIContactAddress@345@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2AEAPEAUIContactAddress@567@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z @ 0x180167414 (--$MakeAndInitialize@VMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContact.c)
 */

__int64 __fastcall lambda_414f3ed72f7a56c7031231530d286a0c_::operator()(
        _QWORD *a1,
        struct Windows::ApplicationModel::Contacts::IContactAddress *a2)
{
  struct IShellItem *v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rcx
  int v7; // ebx
  Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *v9; // [rsp+40h] [rbp-19h] BYREF
  struct IUnknown *v10; // [rsp+48h] [rbp-11h] BYREF
  struct IShellItem *v11; // [rsp+50h] [rbp-9h] BYREF
  struct Windows::ApplicationModel::Contacts::IContactAddress *v12; // [rsp+58h] [rbp-1h] BYREF
  HSTRING v13; // [rsp+60h] [rbp+7h] BYREF
  HSTRING v14; // [rsp+68h] [rbp+Fh] BYREF
  struct Windows::ApplicationModel::Contacts::IContact2 *v15; // [rsp+70h] [rbp+17h] BYREF
  _BYTE v16[32]; // [rsp+78h] [rbp+1Fh] BYREF

  v9 = 0LL;
  v10 = (struct IUnknown *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 120LL))(*a1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  v4 = *(struct IShellItem **)(*a1 + 120LL);
  v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v16, (const WCHAR **)&v10);
  v10 = (struct IUnknown *)a1[1];
  v6 = *a1;
  v13 = *(HSTRING *)(v5 + 24);
  v11 = v4;
  v14 = *(HSTRING *)(v6 + 72);
  v15 = *(struct Windows::ApplicationModel::Contacts::IContact2 **)(v6 + 112);
  v12 = a2;
  v7 = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::MapActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::IContact2 * &,HSTRING__ * &,HSTRING__ * &,Windows::ApplicationModel::Contacts::IContactAddress * &,IShellItem * &,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager * &>(
         &v9,
         &v15,
         &v14,
         &v13,
         &v12,
         &v11,
         &v10);
  if ( v7 >= 0 && v9 )
    v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*a1 + 96LL) + 104LL))(*(_QWORD *)(*a1 + 96LL));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  return (unsigned int)v7;
}
