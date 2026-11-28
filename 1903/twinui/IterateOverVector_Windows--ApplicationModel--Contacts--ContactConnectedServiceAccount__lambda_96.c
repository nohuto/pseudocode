/*
 * XREFs of IterateOverVector_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount__lambda_9676701ee9bc0de21d78685db052671c___ @ 0x1801E1294
 * Callers:
 *     ?_CopyContactConnectedServiceAccounts@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KAJPEAUIContact2@345@0@Z @ 0x1801E52A8 (-_CopyContactConnectedServiceAccounts@ContactActionControlBase@Internal@Contacts@ApplicationMode.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$As@U?$IIterable@PEAVContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@U?$IVector@PEAVContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IIterable@PEAVContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801E0568 (--$As@U-$IIterable@PEAVContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@@Collec.c)
 *     IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone____lambda_1e0ce85681e7cc42511015c3d6ca6ddc__&_ @ 0x1801E09D0 (IterateOverIterable_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_1801E09D0.c)
 */

__int64 __fastcall IterateOverVector_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount__lambda_9676701ee9bc0de21d78685db052671c___(
        Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount *> *pVector,
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CopyContactPhones::__l8::<lambda_1e0ce85681e7cc42511015c3d6ca6ddc> *func)
{
  int v3; // ebx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount *> > v5; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount *> > spIterable; // [rsp+40h] [rbp+18h] BYREF

  spIterable.ptr_ = 0LL;
  v5.ptr_ = pVector;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&v5);
  v3 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount *>>::As<Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount *>>(
         &v5,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount *> > >)&spIterable);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v5);
  if ( v3 >= 0 )
    v3 = IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone____lambda_1e0ce85681e7cc42511015c3d6ca6ddc____(
           (Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::ContactPhone *> *)spIterable.ptr_,
           func);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spIterable);
  return (unsigned int)v3;
}
