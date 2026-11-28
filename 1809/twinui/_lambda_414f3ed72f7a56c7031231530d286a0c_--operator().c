/*
 * XREFs of _lambda_414f3ed72f7a56c7031231530d286a0c_::operator() @ 0x1801C3170
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactAddress_____ptr64__lambda_414f3ed72f7a56c7031231530d286a0c__&___ptr64_ @ 0x1801C15A4 (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_1801C15A4.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180058538 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@AEAPEAUIContactAddress@345@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2AEAPEAUIContactAddress@567@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z @ 0x1801BBBEC (--$MakeAndInitialize@VMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContact.c)
 */

__int64 __fastcall lambda_414f3ed72f7a56c7031231530d286a0c_::operator()(
        _QWORD *a1,
        struct Windows::ApplicationModel::Contacts::IContactAddress *a2)
{
  struct IShellItem *v4; // rbx
  unsigned int v5; // r8d
  __int64 v6; // rax
  __int64 v7; // rcx
  int v8; // ebx
  Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *v10; // [rsp+40h] [rbp-19h] BYREF
  struct IUnknown *v11; // [rsp+48h] [rbp-11h] BYREF
  struct IShellItem *v12; // [rsp+50h] [rbp-9h] BYREF
  struct Windows::ApplicationModel::Contacts::IContactAddress *v13; // [rsp+58h] [rbp-1h] BYREF
  HSTRING v14; // [rsp+60h] [rbp+7h] BYREF
  HSTRING v15; // [rsp+68h] [rbp+Fh] BYREF
  struct Windows::ApplicationModel::Contacts::IContact2 *v16; // [rsp+70h] [rbp+17h] BYREF
  _BYTE v17[32]; // [rsp+78h] [rbp+1Fh] BYREF

  v10 = 0LL;
  v11 = (struct IUnknown *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 120LL))(*a1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  v4 = *(struct IShellItem **)(*a1 + 120LL);
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v17, (const WCHAR **)&v11, v5);
  v11 = (struct IUnknown *)a1[1];
  v7 = *a1;
  v14 = *(HSTRING *)(v6 + 24);
  v12 = v4;
  v15 = *(HSTRING *)(v7 + 72);
  v16 = *(struct Windows::ApplicationModel::Contacts::IContact2 **)(v7 + 112);
  v13 = a2;
  v8 = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::MapActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::IContact2 * &,HSTRING__ * &,HSTRING__ * &,Windows::ApplicationModel::Contacts::IContactAddress * &,IShellItem * &,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager * &>(
         &v10,
         &v16,
         &v15,
         &v14,
         &v13,
         &v12,
         &v11);
  if ( v8 >= 0 && v10 )
    v8 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*a1 + 96LL) + 104LL))(*(_QWORD *)(*a1 + 96LL));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return (unsigned int)v8;
}
