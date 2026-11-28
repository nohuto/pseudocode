/*
 * XREFs of IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone_____ptr64__lambda_a4b318546a9f558888df5e18575e71e9__&___ptr64_ @ 0x180220EE0
 * Callers:
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactPhone__lambda_a4b318546a9f558888df5e18575e71e9___ @ 0x1802217FC (IterateOverVector_Windows--ApplicationModel--Contacts--ContactPhone__lambda_a4b318546a9f558888df.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone_____ptr64__lambda_a4b318546a9f558888df5e18575e71e9__&___ptr64_ @ 0x1802213C4 (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_1802213C4.c)
 */

__int64 __fastcall IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone_____ptr64__lambda_a4b318546a9f558888df5e18575e71e9______ptr64_(
        Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::ContactPhone *> *pIterable,
        Windows::ApplicationModel::Contacts::Internal::MessageContactActionControl::_CreateItemsFromContactFields::__l5::<lambda_a4b318546a9f558888df5e18575e71e9> *func)
{
  signed int v4; // ebx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::ContactPhone *> > spIterator; // [rsp+30h] [rbp+8h] BYREF

  spIterator.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spIterator);
  v4 = pIterable->First(
         pIterable,
         (Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::ContactPhone *> **)&spIterator);
  if ( v4 >= 0 )
  {
    v4 = spIterator.ptr_ == 0LL ? 0x80070057 : 0;
    if ( spIterator.ptr_ )
      v4 = IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone_____ptr64__lambda_a4b318546a9f558888df5e18575e71e9______ptr64_(
             spIterator.ptr_,
             func);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spIterator);
  return (unsigned int)v4;
}
