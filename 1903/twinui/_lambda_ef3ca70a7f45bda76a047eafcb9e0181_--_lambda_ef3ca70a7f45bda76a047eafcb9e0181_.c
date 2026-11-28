/*
 * XREFs of _lambda_ef3ca70a7f45bda76a047eafcb9e0181_::_lambda_ef3ca70a7f45bda76a047eafcb9e0181_ @ 0x1801DBB04
 * Callers:
 *     ?_ExecuteActionThroughUriScheme@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEBGW4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@PEAUHSTRING__@@PEAUHWND__@@@Z @ 0x1801E00F8 (-_ExecuteActionThroughUriScheme@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall lambda_ef3ca70a7f45bda76a047eafcb9e0181_::_lambda_ef3ca70a7f45bda76a047eafcb9e0181_(
        Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *<spThis>,
        const Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase> *<isMailto>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszUri>,
        const APPLICATION_VIEW_SIZE_PREFERENCE *<viewSizePreference>,
        HWND__ *const *<hwndSource>,
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase **<hwndSearchResults>,
        HWND__ *const *<activationSource>,
        const Windows::ApplicationModel::Contacts::Internal::ActivationSource *<spszSourceAppUserModelId>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *a9)
{
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *v12; // rax
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *pszStringData; // rax

  <spThis>->ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)<isMailto>->ptr_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(<spThis>);
  LOBYTE(<spThis>[1].ptr_) = <spszUri>->_pszStringData;
  <spThis>[3].ptr_ = *(CRefCountedObject<CAutoHandle<HBITMAP__ *> > **)(<viewSizePreference> + 2);
  <spThis>[4].ptr_ = *(CRefCountedObject<CAutoHandle<HBITMAP__ *> > **)(<viewSizePreference> + 4);
  v12 = *(Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase **)<viewSizePreference>;
  *(_QWORD *)<viewSizePreference> = 0LL;
  *((_QWORD *)<viewSizePreference> + 2) = 0LL;
  *((_QWORD *)<viewSizePreference> + 1) = 0LL;
  <spThis>[2].ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)v12;
  LOBYTE(<spThis>[5].ptr_) = 0;
  *((_BYTE *)<viewSizePreference> + 24) = 1;
  LODWORD(<spThis>[6].ptr_) = *(_DWORD *)<hwndSource>;
  <spThis>[7].ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)*<hwndSearchResults>;
  <spThis>[8].ptr_ = *(CRefCountedObject<CAutoHandle<HBITMAP__ *> > **)<activationSource>;
  SLODWORD(<spThis>[9].ptr_) = *<spszSourceAppUserModelId>;
  <spThis>[11].ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)a9->_cchStringData;
  <spThis>[12].ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)a9->_cchStringDataCapacity;
  pszStringData = (Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *)a9->_pszStringData;
  a9->_pszStringData = 0LL;
  a9->_cchStringDataCapacity = 0LL;
  a9->_cchStringData = 0LL;
  <spThis>[10].ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)pszStringData;
  LOBYTE(<spThis>[13].ptr_) = 0;
  a9->_fCopied = 1;
}
