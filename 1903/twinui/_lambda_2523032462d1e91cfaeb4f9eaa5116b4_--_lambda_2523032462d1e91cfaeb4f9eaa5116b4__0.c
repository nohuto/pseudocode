/*
 * XREFs of _lambda_2523032462d1e91cfaeb4f9eaa5116b4_::_lambda_2523032462d1e91cfaeb4f9eaa5116b4__0 @ 0x1801A7650
 * Callers:
 *     ?LogSuggestionItemLayout@CConnectedSearchShellService@@UEAAJPEBG0PEAUIObjectArray@@@Z @ 0x1801B0830 (-LogSuggestionItemLayout@CConnectedSearchShellService@@UEAAJPEBG0PEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall lambda_2523032462d1e91cfaeb4f9eaa5116b4_::_lambda_2523032462d1e91cfaeb4f9eaa5116b4__0(
        const Microsoft::WRL::ComPtr<CConnectedSearchShellService> *<spThis>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableImpressionGUID>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableRegionId>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableUILanguage>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<ullTimestamp>,
        const Microsoft::WRL::ComPtr<IObjectArray> *<spSuggestions>,
        CConnectedSearchShellService **a7)
{
  wchar_t *pszStringData; // rax
  wchar_t *v8; // rax
  wchar_t *v9; // rax
  CConnectedSearchShellService *v10; // rax

  pszStringData = <spszMoveableImpressionGUID>->_pszStringData;
  <spThis>->ptr_ = (CConnectedSearchShellService *)<spszMoveableImpressionGUID>->_pszStringData;
  if ( pszStringData )
    _InterlockedIncrement((volatile signed __int32 *)pszStringData + 61);
  <spThis>[2].ptr_ = (CConnectedSearchShellService *)<spszMoveableRegionId>->_cchStringData;
  <spThis>[3].ptr_ = (CConnectedSearchShellService *)<spszMoveableRegionId>->_cchStringDataCapacity;
  v8 = <spszMoveableRegionId>->_pszStringData;
  <spszMoveableRegionId>->_pszStringData = 0LL;
  <spszMoveableRegionId>->_cchStringDataCapacity = 0LL;
  <spszMoveableRegionId>->_cchStringData = 0LL;
  <spThis>[1].ptr_ = (CConnectedSearchShellService *)v8;
  LOBYTE(<spThis>[4].ptr_) = 0;
  <spszMoveableRegionId>->_fCopied = 1;
  <spThis>[6].ptr_ = (CConnectedSearchShellService *)<spszMoveableUILanguage>->_cchStringData;
  <spThis>[7].ptr_ = (CConnectedSearchShellService *)<spszMoveableUILanguage>->_cchStringDataCapacity;
  v9 = <spszMoveableUILanguage>->_pszStringData;
  <spszMoveableUILanguage>->_pszStringData = 0LL;
  <spszMoveableUILanguage>->_cchStringDataCapacity = 0LL;
  <spszMoveableUILanguage>->_cchStringData = 0LL;
  <spThis>[5].ptr_ = (CConnectedSearchShellService *)v9;
  LOBYTE(<spThis>[8].ptr_) = 0;
  <spszMoveableUILanguage>->_fCopied = 1;
  <spThis>[10].ptr_ = (CConnectedSearchShellService *)<ullTimestamp>->_cchStringData;
  <spThis>[11].ptr_ = (CConnectedSearchShellService *)<ullTimestamp>->_cchStringDataCapacity;
  v10 = (CConnectedSearchShellService *)<ullTimestamp>->_pszStringData;
  <ullTimestamp>->_pszStringData = 0LL;
  <ullTimestamp>->_cchStringDataCapacity = 0LL;
  <ullTimestamp>->_cchStringData = 0LL;
  <spThis>[9].ptr_ = v10;
  LOBYTE(<spThis>[12].ptr_) = 0;
  <ullTimestamp>->_fCopied = 1;
  <spThis>[13].ptr_ = (CConnectedSearchShellService *)<spSuggestions>->ptr_;
  <spThis>[14].ptr_ = *a7;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&<spThis>[14]);
}
