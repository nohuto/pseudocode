/*
 * XREFs of IterateOverVector_Windows::ApplicationModel::Contacts::ContactEmail__lambda_8ee7bee039b2de32755bef43769bb72a___ @ 0x1801E1444
 * Callers:
 *     ?_CreateItemsFromContactFields@EmailContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z @ 0x1801E5FC0 (-_CreateItemsFromContactFields@EmailContactActionControl@Internal@Contacts@ApplicationModel@Wind.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$As@U?$IIterable@PEAVContactEmail@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@U?$IVector@PEAVContactEmail@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IIterable@PEAVContactEmail@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801E05AC (--$As@U-$IIterable@PEAVContactEmail@Contacts@ApplicationModel@Windows@@@Collections@Foundation@W.c)
 *     IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactEmail____lambda_8ee7bee039b2de32755bef43769bb72a__&_ @ 0x1801E0B2C (IterateOverIterable_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_1801E0B2C.c)
 */

__int64 __fastcall IterateOverVector_Windows::ApplicationModel::Contacts::ContactEmail__lambda_8ee7bee039b2de32755bef43769bb72a___(
        Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactEmail *> *pVector,
        Windows::ApplicationModel::Contacts::Internal::EmailContactActionControl::_CreateItemsFromContactFields::__l5::<lambda_8ee7bee039b2de32755bef43769bb72a> *func)
{
  int v3; // ebx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactEmail *> > v5; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::ContactEmail *> > spIterable; // [rsp+40h] [rbp+18h] BYREF

  spIterable.ptr_ = 0LL;
  v5.ptr_ = pVector;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&v5);
  v3 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactEmail *>>::As<Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::ContactEmail *>>(
         &v5,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::ContactEmail *> > >)&spIterable);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v5);
  if ( v3 >= 0 )
    v3 = IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactEmail____lambda_8ee7bee039b2de32755bef43769bb72a____(
           spIterable.ptr_,
           func);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spIterable);
  return (unsigned int)v3;
}
