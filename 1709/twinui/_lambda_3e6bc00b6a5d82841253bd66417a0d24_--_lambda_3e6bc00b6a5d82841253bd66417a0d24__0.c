/*
 * XREFs of _lambda_3e6bc00b6a5d82841253bd66417a0d24_::_lambda_3e6bc00b6a5d82841253bd66417a0d24__0 @ 0x1801ECC60
 * Callers:
 *     ?LogSuggestionClickWithViewport@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x1801F4E70 (-LogSuggestionClickWithViewport@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@W4UI_INPUT_MET.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall lambda_3e6bc00b6a5d82841253bd66417a0d24_::_lambda_3e6bc00b6a5d82841253bd66417a0d24__0(
        const Microsoft::WRL::ComPtr<CConnectedSearchShellService> *<spThis>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszUILanguage>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableImpressionGUID>,
        const Microsoft::WRL::ComPtr<IItem> *<spSuggestionItem>,
        CConnectedSearchShellService **<ullTimestamp>,
        const UI_INPUT_METHOD *<inputMethod>,
        const UI_INPUT_METHOD *<spViewportData>,
        const Microsoft::WRL::ComPtr<IViewportData> *<viewMode>,
        const VIEWMODE *a9)
{
  wchar_t *pszStringData; // rax
  wchar_t *v11; // rax
  IItem *ptr; // rax

  pszStringData = <spszUILanguage>->_pszStringData;
  <spThis>->ptr_ = (CConnectedSearchShellService *)<spszUILanguage>->_pszStringData;
  if ( pszStringData )
    _InterlockedIncrement((volatile signed __int32 *)pszStringData + 63);
  <spThis>[2].ptr_ = (CConnectedSearchShellService *)<spszMoveableImpressionGUID>->_cchStringData;
  <spThis>[3].ptr_ = (CConnectedSearchShellService *)<spszMoveableImpressionGUID>->_cchStringDataCapacity;
  v11 = <spszMoveableImpressionGUID>->_pszStringData;
  <spszMoveableImpressionGUID>->_pszStringData = 0LL;
  <spszMoveableImpressionGUID>->_cchStringDataCapacity = 0LL;
  <spszMoveableImpressionGUID>->_cchStringData = 0LL;
  <spThis>[1].ptr_ = (CConnectedSearchShellService *)v11;
  LOBYTE(<spThis>[4].ptr_) = 0;
  <spszMoveableImpressionGUID>->_fCopied = 1;
  <spThis>[6].ptr_ = (CConnectedSearchShellService *)<spSuggestionItem>[1].ptr_;
  <spThis>[7].ptr_ = (CConnectedSearchShellService *)<spSuggestionItem>[2].ptr_;
  ptr = <spSuggestionItem>->ptr_;
  <spSuggestionItem>->ptr_ = 0LL;
  <spSuggestionItem>[2].ptr_ = 0LL;
  <spSuggestionItem>[1].ptr_ = 0LL;
  <spThis>[5].ptr_ = (CConnectedSearchShellService *)ptr;
  LOBYTE(<spThis>[8].ptr_) = 0;
  LOBYTE(<spSuggestionItem>[3].ptr_) = 1;
  <spThis>[9].ptr_ = *<ullTimestamp>;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&<spThis>[9]);
  <spThis>[10].ptr_ = *(CConnectedSearchShellService **)<inputMethod>;
  SLODWORD(<spThis>[11].ptr_) = *<spViewportData>;
  <spThis>[12].ptr_ = (CConnectedSearchShellService *)<viewMode>->ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&<spThis>[12]);
  SLODWORD(<spThis>[13].ptr_) = *a9;
}
