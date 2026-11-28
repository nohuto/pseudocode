/*
 * XREFs of _lambda_eed7faf7d248ffcf31c7f215d6e45025_::_lambda_eed7faf7d248ffcf31c7f215d6e45025_ @ 0x1801ED64C
 * Callers:
 *     ?LogWebLayoutChange@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_LAYOUT_ACTION@@@Z @ 0x1801F5C60 (-LogWebLayoutChange@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_LAYOUT_ACTION@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall lambda_eed7faf7d248ffcf31c7f215d6e45025_::_lambda_eed7faf7d248ffcf31c7f215d6e45025_(
        const Microsoft::WRL::ComPtr<CConnectedSearchShellService> *<spThis>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableImpressionGUID>,
        CConnectedSearchShellService **<ullTimestamp>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableTargetId>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<layoutAction>,
        const UI_LAYOUT_ACTION *a6)
{
  wchar_t *pszStringData; // rax
  CConnectedSearchShellService *v7; // rax
  wchar_t *v8; // rax
  CConnectedSearchShellService *v9; // rax

  pszStringData = <spszMoveableImpressionGUID>->_pszStringData;
  <spThis>->ptr_ = (CConnectedSearchShellService *)<spszMoveableImpressionGUID>->_pszStringData;
  if ( pszStringData )
    _InterlockedIncrement((volatile signed __int32 *)pszStringData + 63);
  <spThis>[2].ptr_ = <ullTimestamp>[1];
  <spThis>[3].ptr_ = <ullTimestamp>[2];
  v7 = *<ullTimestamp>;
  *<ullTimestamp> = 0LL;
  <ullTimestamp>[2] = 0LL;
  <ullTimestamp>[1] = 0LL;
  <spThis>[1].ptr_ = v7;
  v8 = <spszMoveableTargetId>->_pszStringData;
  LOBYTE(<spThis>[4].ptr_) = 0;
  *((_BYTE *)<ullTimestamp> + 24) = 1;
  <spThis>[5].ptr_ = (CConnectedSearchShellService *)v8;
  <spThis>[7].ptr_ = (CConnectedSearchShellService *)<layoutAction>->_cchStringData;
  <spThis>[8].ptr_ = (CConnectedSearchShellService *)<layoutAction>->_cchStringDataCapacity;
  v9 = (CConnectedSearchShellService *)<layoutAction>->_pszStringData;
  <layoutAction>->_pszStringData = 0LL;
  <layoutAction>->_cchStringDataCapacity = 0LL;
  <layoutAction>->_cchStringData = 0LL;
  <spThis>[6].ptr_ = v9;
  LOBYTE(<spThis>[9].ptr_) = 0;
  <layoutAction>->_fCopied = 1;
  SLODWORD(<spThis>[10].ptr_) = *a6;
}
