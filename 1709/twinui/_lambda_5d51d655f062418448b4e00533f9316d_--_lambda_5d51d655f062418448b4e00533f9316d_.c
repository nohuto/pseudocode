/*
 * XREFs of _lambda_5d51d655f062418448b4e00533f9316d_::_lambda_5d51d655f062418448b4e00533f9316d_ @ 0x1801ECD24
 * Callers:
 *     ?LogScroll@CConnectedSearchShellService@@UEAAJPEBGW4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x1801F46D0 (-LogScroll@CConnectedSearchShellService@@UEAAJPEBGW4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@PEAU.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall lambda_5d51d655f062418448b4e00533f9316d_::_lambda_5d51d655f062418448b4e00533f9316d_(
        const Microsoft::WRL::ComPtr<CConnectedSearchShellService> *<spThis>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableImpressionGUID>,
        CConnectedSearchShellService **<ullTimestamp>,
        const UI_SCROLL_DIRECTION *<scrollDirection>,
        const UI_SCROLL_DIRECTION *<inputMethod>,
        const UI_INPUT_METHOD *<spViewportData>,
        const Microsoft::WRL::ComPtr<IViewportData> *<viewMode>,
        const VIEWMODE *a8)
{
  wchar_t *pszStringData; // rax
  CConnectedSearchShellService *v10; // rax
  CConnectedSearchShellService *v11; // rax

  pszStringData = <spszMoveableImpressionGUID>->_pszStringData;
  <spThis>->ptr_ = (CConnectedSearchShellService *)<spszMoveableImpressionGUID>->_pszStringData;
  if ( pszStringData )
    _InterlockedIncrement((volatile signed __int32 *)pszStringData + 63);
  <spThis>[2].ptr_ = <ullTimestamp>[1];
  <spThis>[3].ptr_ = <ullTimestamp>[2];
  v10 = *<ullTimestamp>;
  *<ullTimestamp> = 0LL;
  <ullTimestamp>[2] = 0LL;
  <ullTimestamp>[1] = 0LL;
  <spThis>[1].ptr_ = v10;
  v11 = *(CConnectedSearchShellService **)<scrollDirection>;
  LOBYTE(<spThis>[4].ptr_) = 0;
  *((_BYTE *)<ullTimestamp> + 24) = 1;
  <spThis>[5].ptr_ = v11;
  SLODWORD(<spThis>[6].ptr_) = *<inputMethod>;
  SHIDWORD(<spThis>[6].ptr_) = *<spViewportData>;
  <spThis>[7].ptr_ = (CConnectedSearchShellService *)<viewMode>->ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&<spThis>[7]);
  SLODWORD(<spThis>[8].ptr_) = *a8;
}
