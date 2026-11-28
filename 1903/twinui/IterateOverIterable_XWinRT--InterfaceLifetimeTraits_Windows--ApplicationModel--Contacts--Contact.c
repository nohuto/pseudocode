/*
 * XREFs of IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactJobInfo____lambda_1322b4bfb983f315d52d35d98b81b5ca__&_ @ 0x1801D5640
 * Callers:
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactJobInfo__lambda_1322b4bfb983f315d52d35d98b81b5ca___ @ 0x1801D5780 (IterateOverVector_Windows--ApplicationModel--Contacts--ContactJobInfo__lambda_1322b4bfb983f315d5.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactJobInfo____lambda_1322b4bfb983f315d52d35d98b81b5ca__&_ @ 0x1801D56B4 (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Contacts--Contact.c)
 */

__int64 __fastcall IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactJobInfo____lambda_1322b4bfb983f315d52d35d98b81b5ca____(
        Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::ContactJobInfo *> *pIterable,
        Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::_InitializeContactDisplayNameFromJobInfo::__l5::<lambda_1322b4bfb983f315d52d35d98b81b5ca> *func)
{
  int v4; // ebx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::ContactJobInfo *> > spIterator; // [rsp+30h] [rbp+8h] BYREF

  spIterator.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spIterator);
  v4 = pIterable->First(
         pIterable,
         (Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::ContactJobInfo *> **)&spIterator);
  if ( v4 >= 0 )
  {
    if ( spIterator.ptr_ )
      v4 = IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactJobInfo____lambda_1322b4bfb983f315d52d35d98b81b5ca____(
             spIterator.ptr_,
             func);
    else
      v4 = -2147024809;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spIterator);
  return (unsigned int)v4;
}
