/*
 * XREFs of IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactJobInfo_____ptr64__lambda_e4b32d296c9e45f6a24c2924762292b7__&___ptr64_ @ 0x180161894
 * Callers:
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactJobInfo__lambda_e4b32d296c9e45f6a24c2924762292b7___ @ 0x1801619D4 (IterateOverVector_Windows--ApplicationModel--Contacts--ContactJobInfo__lambda_e4b32d296c9e45f6a2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactJobInfo_____ptr64__lambda_e4b32d296c9e45f6a24c2924762292b7__&___ptr64_ @ 0x180161910 (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Contacts--Contact.c)
 */

__int64 __fastcall IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactJobInfo_____ptr64__lambda_e4b32d296c9e45f6a24c2924762292b7______ptr64_(
        __int64 a1,
        __int64 a2)
{
  signed int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 48LL))(a1, &v6);
  if ( v4 >= 0 )
  {
    v4 = v6 == 0 ? 0x80070057 : 0;
    if ( v6 )
      v4 = IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactJobInfo_____ptr64__lambda_e4b32d296c9e45f6a24c2924762292b7______ptr64_(
             v6,
             a2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return (unsigned int)v4;
}
