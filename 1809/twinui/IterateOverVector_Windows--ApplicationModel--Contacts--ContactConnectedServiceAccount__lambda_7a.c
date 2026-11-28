/*
 * XREFs of IterateOverVector_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount__lambda_7afb423f59e4f3f1606ee9e530ad9797___ @ 0x1801C1BE8
 * Callers:
 *     ?_CopyMatchingContactConnectedServiceAccounts@PostContactActionControl@Internal@Contacts@ApplicationModel@Windows@@KAJPEAUIContact2@345@0PEBG@Z @ 0x1801C6038 (-_CopyMatchingContactConnectedServiceAccounts@PostContactActionControl@Internal@Contacts@Applica.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$As@U?$IIterable@PEAVContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@U?$IVector@PEAVContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IIterable@PEAVContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801C0D7C (--$As@U-$IIterable@PEAVContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@@Collec.c)
 *     IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount_____ptr64__lambda_7afb423f59e4f3f1606ee9e530ad9797__&___ptr64_ @ 0x1801C1304 (IterateOverIterable_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_1801C1304.c)
 */

__int64 __fastcall IterateOverVector_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount__lambda_7afb423f59e4f3f1606ee9e530ad9797___(
        __int64 a1,
        __int64 a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  v5 = a1;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v5);
  v3 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount *>>::As<Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount *>>(
         &v5,
         &v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  if ( v3 >= 0 )
    v3 = IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount_____ptr64__lambda_7afb423f59e4f3f1606ee9e530ad9797______ptr64_(
           v6,
           a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return (unsigned int)v3;
}
