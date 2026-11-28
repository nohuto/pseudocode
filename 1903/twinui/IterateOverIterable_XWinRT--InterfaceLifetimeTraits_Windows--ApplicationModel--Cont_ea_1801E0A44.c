/*
 * XREFs of IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount____lambda_ade8ef1054a412e42512f13bbcb027b7__&_ @ 0x1801E0A44
 * Callers:
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount__lambda_ade8ef1054a412e42512f13bbcb027b7___ @ 0x1801E1300 (IterateOverVector_Windows--ApplicationModel--Contacts--ContactConnectedServiceAccount__lambda_ad.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount____lambda_ade8ef1054a412e42512f13bbcb027b7__&_ @ 0x1801E0E60 (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_1801E0E60.c)
 */

__int64 __fastcall IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount____lambda_ade8ef1054a412e42512f13bbcb027b7____(
        Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount *> *pIterable,
        Windows::ApplicationModel::Contacts::Internal::PostContactActionControl::_CopyMatchingContactConnectedServiceAccounts::__l8::<lambda_ade8ef1054a412e42512f13bbcb027b7> *func)
{
  int v4; // ebx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount *> > spIterator; // [rsp+30h] [rbp+8h] BYREF

  spIterator.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spIterator);
  v4 = pIterable->First(
         pIterable,
         (Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount *> **)&spIterator);
  if ( v4 >= 0 )
  {
    if ( spIterator.ptr_ )
      v4 = IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount____lambda_ade8ef1054a412e42512f13bbcb027b7____(
             spIterator.ptr_,
             func);
    else
      v4 = -2147024809;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spIterator);
  return (unsigned int)v4;
}
