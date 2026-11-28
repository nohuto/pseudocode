/*
 * XREFs of _lambda_79e8d160c3b989b0313d8bc8ba4820dc_::_lambda_79e8d160c3b989b0313d8bc8ba4820dc__0 @ 0x1801ECEF0
 * Callers:
 *     ?LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1PEAPEAG@Z @ 0x1801F4B20 (-LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ @ 0x180057260 (-InternalAddRef@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall lambda_79e8d160c3b989b0313d8bc8ba4820dc_::_lambda_79e8d160c3b989b0313d8bc8ba4820dc__0(
        const Microsoft::WRL::ComPtr<CConnectedSearchShellService> *<spThis>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszUILanguage>,
        const Microsoft::WRL::ComPtr<IObjectArray> *<spSuggestions>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveablePartialQuery>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<uClickedItemPosition>,
        const unsigned int *<uMaxQueryLengthWithSuggestion>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableConversationId>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *a8)
{
  wchar_t *pszStringData; // rax
  IObjectArray *ptr; // rax
  Microsoft::WRL::ComPtr<IObjectArray> *v11; // rcx
  CConnectedSearchShellService *v12; // rax
  CConnectedSearchShellService *v13; // rax

  pszStringData = <spszUILanguage>->_pszStringData;
  <spThis>->ptr_ = (CConnectedSearchShellService *)<spszUILanguage>->_pszStringData;
  if ( pszStringData )
    _InterlockedIncrement((volatile signed __int32 *)pszStringData + 63);
  <spThis>[2].ptr_ = (CConnectedSearchShellService *)<spSuggestions>[1].ptr_;
  <spThis>[3].ptr_ = (CConnectedSearchShellService *)<spSuggestions>[2].ptr_;
  ptr = <spSuggestions>->ptr_;
  <spSuggestions>->ptr_ = 0LL;
  <spSuggestions>[2].ptr_ = 0LL;
  <spSuggestions>[1].ptr_ = 0LL;
  <spThis>[1].ptr_ = (CConnectedSearchShellService *)ptr;
  LOBYTE(<spThis>[4].ptr_) = 0;
  v11 = (Microsoft::WRL::ComPtr<IObjectArray> *)&<spThis>[5];
  LOBYTE(<spSuggestions>[3].ptr_) = 1;
  v11->ptr_ = (IObjectArray *)<spszMoveablePartialQuery>->_pszStringData;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalAddRef(v11);
  <spThis>[7].ptr_ = (CConnectedSearchShellService *)<uClickedItemPosition>->_cchStringData;
  <spThis>[8].ptr_ = (CConnectedSearchShellService *)<uClickedItemPosition>->_cchStringDataCapacity;
  v12 = (CConnectedSearchShellService *)<uClickedItemPosition>->_pszStringData;
  <uClickedItemPosition>->_pszStringData = 0LL;
  <uClickedItemPosition>->_cchStringDataCapacity = 0LL;
  <uClickedItemPosition>->_cchStringData = 0LL;
  <spThis>[6].ptr_ = v12;
  LOBYTE(<spThis>[9].ptr_) = 0;
  <uClickedItemPosition>->_fCopied = 1;
  LODWORD(<spThis>[10].ptr_) = *<uMaxQueryLengthWithSuggestion>;
  HIDWORD(<spThis>[10].ptr_) = <spszMoveableConversationId>->_pszStringData;
  <spThis>[12].ptr_ = (CConnectedSearchShellService *)a8->_cchStringData;
  <spThis>[13].ptr_ = (CConnectedSearchShellService *)a8->_cchStringDataCapacity;
  v13 = (CConnectedSearchShellService *)a8->_pszStringData;
  a8->_pszStringData = 0LL;
  a8->_cchStringDataCapacity = 0LL;
  a8->_cchStringData = 0LL;
  <spThis>[11].ptr_ = v13;
  LOBYTE(<spThis>[14].ptr_) = 0;
  a8->_fCopied = 1;
}
