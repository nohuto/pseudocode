/*
 * XREFs of ?_CopyContactConnectedServiceAccounts@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KAJPEAUIContact2@345@0@Z @ 0x1801C84B0
 * Callers:
 *     ?_InitializeContactForAction@MessageContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@@Z @ 0x1801C9A50 (-_InitializeContactForAction@MessageContactActionControl@Internal@Contacts@ApplicationModel@Wind.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013060 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount__lambda_9676701ee9bc0de21d78685db052671c___ @ 0x1801C43E4 (IterateOverVector_Windows--ApplicationModel--Contacts--ContactConnectedServiceAccount__lambda_96.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CopyContactConnectedServiceAccounts(
        struct Windows::ApplicationModel::Contacts::IContact2 *a1,
        struct Windows::ApplicationModel::Contacts::IContact2 *a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+40h] [rbp+20h] BYREF
  __int64 v7; // [rsp+50h] [rbp+30h] BYREF
  __int64 v8; // [rsp+58h] [rbp+38h] BYREF

  v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  v4 = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Contacts::IContact2 *, __int64 *))(*(_QWORD *)a1 + 104LL))(
         a1,
         &v7);
  if ( v4 >= 0 )
  {
    v6 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
    v4 = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Contacts::IContact2 *, __int64 *))(*(_QWORD *)a2 + 104LL))(
           a2,
           &v6);
    if ( v4 >= 0 )
    {
      v8 = v6;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v8);
      v4 = IterateOverVector_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount__lambda_9676701ee9bc0de21d78685db052671c___(
             v7,
             (__int64)&v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  return (unsigned int)v4;
}
