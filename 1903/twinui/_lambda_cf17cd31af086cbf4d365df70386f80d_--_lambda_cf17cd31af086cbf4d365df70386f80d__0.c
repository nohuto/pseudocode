/*
 * XREFs of _lambda_cf17cd31af086cbf4d365df70386f80d_::_lambda_cf17cd31af086cbf4d365df70386f80d__0 @ 0x1801A8484
 * Callers:
 *     ?LogSuggestionClickWithViewport@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x1801B03E0 (-LogSuggestionClickWithViewport@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@W4UI_INPUT_MET.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall lambda_cf17cd31af086cbf4d365df70386f80d_::_lambda_cf17cd31af086cbf4d365df70386f80d__0(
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
    _InterlockedIncrement((volatile signed __int32 *)pszStringData + 61);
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
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&<spThis>[9]);
  <spThis>[10].ptr_ = *(CConnectedSearchShellService **)<inputMethod>;
  SLODWORD(<spThis>[11].ptr_) = *<spViewportData>;
  <spThis>[12].ptr_ = (CConnectedSearchShellService *)<viewMode>->ptr_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&<spThis>[12]);
  SLODWORD(<spThis>[13].ptr_) = *a9;
}
