/*
 * XREFs of _lambda_d4fcd23e0c587eb5cd7d984aa59e0b3f_::_lambda_d4fcd23e0c587eb5cd7d984aa59e0b3f_ @ 0x1801ED528
 * Callers:
 *     ?LogDetailArrowClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@_K@Z @ 0x1801F2D10 (-LogDetailArrowClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_SCROLL_DIRECTION@@W4UI_I.c)
 * Callees:
 *     <none>
 */

void __fastcall lambda_d4fcd23e0c587eb5cd7d984aa59e0b3f_::_lambda_d4fcd23e0c587eb5cd7d984aa59e0b3f_(
        const Microsoft::WRL::ComPtr<CConnectedSearchShellService> *<spThis>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableImpressionGUID>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableTargetId>,
        const UI_SCROLL_DIRECTION *<arrowDirection>,
        const UI_SCROLL_DIRECTION *<ullTimestamp>,
        const UI_INPUT_METHOD *<inputMethod>,
        const UI_INPUT_METHOD *<ullLoadTime>,
        const VIEWMODE *<viewMode>,
        const VIEWMODE *a9)
{
  wchar_t *pszStringData; // rax
  wchar_t *v10; // rax
  CConnectedSearchShellService *v11; // rax

  pszStringData = <spszMoveableImpressionGUID>->_pszStringData;
  <spThis>->ptr_ = (CConnectedSearchShellService *)<spszMoveableImpressionGUID>->_pszStringData;
  if ( pszStringData )
    _InterlockedIncrement((volatile signed __int32 *)pszStringData + 63);
  <spThis>[2].ptr_ = (CConnectedSearchShellService *)<spszMoveableTargetId>->_cchStringData;
  <spThis>[3].ptr_ = (CConnectedSearchShellService *)<spszMoveableTargetId>->_cchStringDataCapacity;
  v10 = <spszMoveableTargetId>->_pszStringData;
  <spszMoveableTargetId>->_pszStringData = 0LL;
  <spszMoveableTargetId>->_cchStringDataCapacity = 0LL;
  <spszMoveableTargetId>->_cchStringData = 0LL;
  <spThis>[1].ptr_ = (CConnectedSearchShellService *)v10;
  LOBYTE(<spThis>[4].ptr_) = 0;
  <spszMoveableTargetId>->_fCopied = 1;
  <spThis>[6].ptr_ = *(CConnectedSearchShellService **)(<arrowDirection> + 2);
  <spThis>[7].ptr_ = *(CConnectedSearchShellService **)(<arrowDirection> + 4);
  v11 = *(CConnectedSearchShellService **)<arrowDirection>;
  *(_QWORD *)<arrowDirection> = 0LL;
  *((_QWORD *)<arrowDirection> + 2) = 0LL;
  *((_QWORD *)<arrowDirection> + 1) = 0LL;
  <spThis>[5].ptr_ = v11;
  LOBYTE(<spThis>[8].ptr_) = 0;
  *((_BYTE *)<arrowDirection> + 24) = 1;
  SLODWORD(<spThis>[9].ptr_) = *<ullTimestamp>;
  <spThis>[10].ptr_ = *(CConnectedSearchShellService **)<inputMethod>;
  SLODWORD(<spThis>[11].ptr_) = *<ullLoadTime>;
  <spThis>[12].ptr_ = *(CConnectedSearchShellService **)<viewMode>;
  SLODWORD(<spThis>[13].ptr_) = *a9;
}
