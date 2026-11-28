/*
 * XREFs of _lambda_fa8de999a7f1490888a56d3b0db11bc4_::operator() @ 0x1801E2F08
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactAddress____lambda_fa8de999a7f1490888a56d3b0db11bc4__&_ @ 0x1801E0C88 (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_1801E0C88.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@AEAPEAUIContactAddress@345@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2AEAPEAUIContactAddress@567@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z @ 0x1801DB3FC (--$MakeAndInitialize@VMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContact.c)
 */

__int64 __fastcall lambda_fa8de999a7f1490888a56d3b0db11bc4_::operator()(
        Windows::ApplicationModel::Contacts::IContactAddress *pContactAddress,
        Windows::ApplicationModel::Contacts::IContactAddress *a2)
{
  HRESULT (__fastcall *put_PostalCode)(Windows::ApplicationModel::Contacts::IContactAddress *, HSTRING__ *); // rbx
  Microsoft::WRL::Details::Dummy v5; // r8
  Windows::ApplicationModel::Contacts::IContactAddress_vtbl *v6; // rcx
  __int64 v7; // rax
  int v8; // ebx
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem> spContactActionControlItem; // [rsp+40h] [rbp-19h] BYREF
  wchar_t *strRef; // [rsp+48h] [rbp-11h] BYREF
  IShellItem *v12; // [rsp+50h] [rbp-9h] BYREF
  Windows::ApplicationModel::Contacts::IContactAddress *v13; // [rsp+58h] [rbp-1h] BYREF
  HSTRING__ *v14; // [rsp+60h] [rbp+7h] BYREF
  HSTRING__ *put_Locality; // [rsp+68h] [rbp+Fh] BYREF
  Windows::ApplicationModel::Contacts::IContact2 *get_PostalCode; // [rsp+70h] [rbp+17h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v17; // [rsp+78h] [rbp+1Fh] BYREF

  spContactActionControlItem.ptr_ = 0LL;
  strRef = (wchar_t *)(*((__int64 (__fastcall **)(Windows::ApplicationModel::Contacts::IContactAddress_vtbl *))pContactAddress->QueryInterface
                       + 15))(pContactAddress->__vftable);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spContactActionControlItem);
  put_PostalCode = pContactAddress->put_PostalCode;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, (const wchar_t **)&strRef, v5);
  strRef = (wchar_t *)pContactAddress[1].__vftable;
  v6 = pContactAddress->__vftable;
  v14 = *(HSTRING__ **)(v7 + 24);
  v12 = (IShellItem *)put_PostalCode;
  put_Locality = (HSTRING__ *)v6->put_Locality;
  get_PostalCode = (Windows::ApplicationModel::Contacts::IContact2 *)v6->get_PostalCode;
  v13 = a2;
  v8 = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::MapActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::IContact2 * &,HSTRING__ * &,HSTRING__ * &,Windows::ApplicationModel::Contacts::IContactAddress * &,IShellItem * &,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager * &>(
         &spContactActionControlItem.ptr_,
         &get_PostalCode,
         &put_Locality,
         &v14,
         &v13,
         &v12,
         (Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager **)&strRef);
  if ( v8 >= 0 && spContactActionControlItem.ptr_ )
    v8 = (*(__int64 (__fastcall **)(HRESULT (__fastcall *)(Windows::ApplicationModel::Contacts::IContactAddress *, HSTRING__ **)))(*(_QWORD *)pContactAddress->get_Country + 104LL))(pContactAddress->get_Country);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spContactActionControlItem);
  return (unsigned int)v8;
}
