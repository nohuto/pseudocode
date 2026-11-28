/*
 * XREFs of _lambda_505a8942f2d525dd488b6e92becd0c96_::_lambda_505a8942f2d525dd488b6e92becd0c96_ @ 0x18021C498
 * Callers:
 *     ?_ExecuteActionThroughUriScheme@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEBGW4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@PEAUHSTRING__@@PEAUHWND__@@@Z @ 0x18021FE14 (-_ExecuteActionThroughUriScheme@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall lambda_505a8942f2d525dd488b6e92becd0c96_::_lambda_505a8942f2d525dd488b6e92becd0c96_(
        Microsoft::WRL::ComPtr<IAppLayoutItem> *<spThis>,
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

  <spThis>->ptr_ = (IAppLayoutItem *)<isMailto>->ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(<spThis>);
  LOBYTE(<spThis>[1].ptr_) = <spszUri>->_pszStringData;
  <spThis>[3].ptr_ = *(IAppLayoutItem **)(<viewSizePreference> + 2);
  <spThis>[4].ptr_ = *(IAppLayoutItem **)(<viewSizePreference> + 4);
  v12 = *(Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase **)<viewSizePreference>;
  *(_QWORD *)<viewSizePreference> = 0LL;
  *((_QWORD *)<viewSizePreference> + 2) = 0LL;
  *((_QWORD *)<viewSizePreference> + 1) = 0LL;
  <spThis>[2].ptr_ = (IAppLayoutItem *)v12;
  LOBYTE(<spThis>[5].ptr_) = 0;
  *((_BYTE *)<viewSizePreference> + 24) = 1;
  LODWORD(<spThis>[6].ptr_) = *(_DWORD *)<hwndSource>;
  <spThis>[7].ptr_ = (IAppLayoutItem *)*<hwndSearchResults>;
  <spThis>[8].ptr_ = *(IAppLayoutItem **)<activationSource>;
  SLODWORD(<spThis>[9].ptr_) = *<spszSourceAppUserModelId>;
  <spThis>[11].ptr_ = (IAppLayoutItem *)a9->_cchStringData;
  <spThis>[12].ptr_ = (IAppLayoutItem *)a9->_cchStringDataCapacity;
  pszStringData = (Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *)a9->_pszStringData;
  a9->_pszStringData = 0LL;
  a9->_cchStringDataCapacity = 0LL;
  a9->_cchStringData = 0LL;
  <spThis>[10].ptr_ = (IAppLayoutItem *)pszStringData;
  LOBYTE(<spThis>[13].ptr_) = 0;
  a9->_fCopied = 1;
}
