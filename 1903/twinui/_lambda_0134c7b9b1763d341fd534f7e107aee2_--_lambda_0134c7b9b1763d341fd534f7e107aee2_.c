/*
 * XREFs of _lambda_0134c7b9b1763d341fd534f7e107aee2_::_lambda_0134c7b9b1763d341fd534f7e107aee2_ @ 0x1801A7274
 * Callers:
 *     ?LogAttributionClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@@Z @ 0x1801ADD70 (-LogAttributionClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall lambda_0134c7b9b1763d341fd534f7e107aee2_::_lambda_0134c7b9b1763d341fd534f7e107aee2_(
        const Microsoft::WRL::ComPtr<CConnectedSearchShellService> *<spThis>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableImpressionGUID>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableTargetId>,
        CConnectedSearchShellService **<ullTimestamp>,
        const UI_INPUT_METHOD *<inputMethod>,
        const UI_INPUT_METHOD *<viewMode>,
        const VIEWMODE *a7)
{
  wchar_t *pszStringData; // rax
  wchar_t *v8; // rax
  CConnectedSearchShellService *v9; // rax

  pszStringData = <spszMoveableImpressionGUID>->_pszStringData;
  <spThis>->ptr_ = (CConnectedSearchShellService *)<spszMoveableImpressionGUID>->_pszStringData;
  if ( pszStringData )
    _InterlockedIncrement((volatile signed __int32 *)pszStringData + 61);
  <spThis>[2].ptr_ = (CConnectedSearchShellService *)<spszMoveableTargetId>->_cchStringData;
  <spThis>[3].ptr_ = (CConnectedSearchShellService *)<spszMoveableTargetId>->_cchStringDataCapacity;
  v8 = <spszMoveableTargetId>->_pszStringData;
  <spszMoveableTargetId>->_pszStringData = 0LL;
  <spszMoveableTargetId>->_cchStringDataCapacity = 0LL;
  <spszMoveableTargetId>->_cchStringData = 0LL;
  <spThis>[1].ptr_ = (CConnectedSearchShellService *)v8;
  LOBYTE(<spThis>[4].ptr_) = 0;
  <spszMoveableTargetId>->_fCopied = 1;
  <spThis>[6].ptr_ = <ullTimestamp>[1];
  <spThis>[7].ptr_ = <ullTimestamp>[2];
  v9 = *<ullTimestamp>;
  *<ullTimestamp> = 0LL;
  <ullTimestamp>[2] = 0LL;
  <ullTimestamp>[1] = 0LL;
  <spThis>[5].ptr_ = v9;
  LOBYTE(<spThis>[8].ptr_) = 0;
  *((_BYTE *)<ullTimestamp> + 24) = 1;
  <spThis>[9].ptr_ = *(CConnectedSearchShellService **)<inputMethod>;
  SLODWORD(<spThis>[10].ptr_) = *<viewMode>;
  SHIDWORD(<spThis>[10].ptr_) = *a7;
}
