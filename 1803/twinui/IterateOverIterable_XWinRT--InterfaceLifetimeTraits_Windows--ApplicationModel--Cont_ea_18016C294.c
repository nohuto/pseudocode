/*
 * XREFs of IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone_____ptr64__lambda_84fc9dd1b7c6d5878f4290c739b08247__&___ptr64_ @ 0x18016C294
 * Callers:
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount__lambda_563d0d038260e13746642963105a3169___ @ 0x18016CB30 (IterateOverVector_Windows--ApplicationModel--Contacts--ContactConnectedServiceAccount__lambda_56.c)
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactPhone__lambda_84fc9dd1b7c6d5878f4290c739b08247___ @ 0x18016CD38 (IterateOverVector_Windows--ApplicationModel--Contacts--ContactPhone__lambda_84fc9dd1b7c6d5878f42.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone_____ptr64__lambda_84fc9dd1b7c6d5878f4290c739b08247__&___ptr64_ @ 0x18016C720 (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_18016C720.c)
 */

__int64 __fastcall IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone_____ptr64__lambda_84fc9dd1b7c6d5878f4290c739b08247______ptr64_(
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
      v4 = IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone_____ptr64__lambda_84fc9dd1b7c6d5878f4290c739b08247______ptr64_(
             v6,
             a2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return (unsigned int)v4;
}
