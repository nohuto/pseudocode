/*
 * XREFs of IterateOverVector_Windows::ApplicationModel::Contacts::ContactPhone__lambda_84fc9dd1b7c6d5878f4290c739b08247___ @ 0x1801C1D98
 * Callers:
 *     ?_CopyContactPhones@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KAJPEAUIContact2@345@0@Z @ 0x1801C5F8C (-_CopyContactPhones@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KAJPEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$As@U?$IIterable@PEAVContactPhone@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@U?$IVector@PEAVContactPhone@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IIterable@PEAVContactPhone@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801C0E04 (--$As@U-$IIterable@PEAVContactPhone@Contacts@ApplicationModel@Windows@@@Collections@Foundation@W.c)
 *     IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone_____ptr64__lambda_84fc9dd1b7c6d5878f4290c739b08247__&___ptr64_ @ 0x1801C1284 (IterateOverIterable_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_1801C1284.c)
 */

__int64 __fastcall IterateOverVector_Windows::ApplicationModel::Contacts::ContactPhone__lambda_84fc9dd1b7c6d5878f4290c739b08247___(
        __int64 a1,
        __int64 a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  v5 = a1;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v5);
  v3 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactPhone *>>::As<Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::ContactPhone *>>(
         &v5,
         &v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  if ( v3 >= 0 )
    v3 = IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone_____ptr64__lambda_84fc9dd1b7c6d5878f4290c739b08247______ptr64_(
           v6,
           a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return (unsigned int)v3;
}
