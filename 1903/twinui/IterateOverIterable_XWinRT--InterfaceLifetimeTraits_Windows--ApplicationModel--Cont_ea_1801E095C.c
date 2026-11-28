/*
 * XREFs of IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactEmail____lambda_0ee0a5633030466578d81c96c8a58201__&_ @ 0x1801E095C
 * Callers:
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactAddress__lambda_feeee5cd9a64c101c11a9f0b977e5071___ @ 0x1801E1228 (IterateOverVector_Windows--ApplicationModel--Contacts--ContactAddress__lambda_feeee5cd9a64c101c1.c)
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactEmail__lambda_0ee0a5633030466578d81c96c8a58201___ @ 0x1801E13D8 (IterateOverVector_Windows--ApplicationModel--Contacts--ContactEmail__lambda_0ee0a5633030466578d8.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactEmail____lambda_0ee0a5633030466578d81c96c8a58201__&_ @ 0x1801E0D20 (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_1801E0D20.c)
 */

__int64 __fastcall IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactEmail____lambda_0ee0a5633030466578d81c96c8a58201____(
        Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::ContactEmail *> *pIterable,
        Windows::ApplicationModel::Contacts::Internal::EmailContactActionControl::_InitializeContactForAction::__l14::<lambda_0ee0a5633030466578d81c96c8a58201> *func)
{
  int v4; // ebx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::ContactEmail *> > spIterator; // [rsp+30h] [rbp+8h] BYREF

  spIterator.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spIterator);
  v4 = pIterable->First(
         pIterable,
         (Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::ContactEmail *> **)&spIterator);
  if ( v4 >= 0 )
  {
    if ( spIterator.ptr_ )
      v4 = IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactEmail____lambda_0ee0a5633030466578d81c96c8a58201____(
             spIterator.ptr_,
             func);
    else
      v4 = -2147024809;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spIterator);
  return (unsigned int)v4;
}
