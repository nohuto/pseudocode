/*
 * XREFs of _lambda_b0742af1ec53caab66900cd93656325e_::_lambda_b0742af1ec53caab66900cd93656325e_ @ 0x1801A820C
 * Callers:
 *     ?LogSearchPaneDismiss@CConnectedSearchShellService@@UEAAJPEBG0@Z @ 0x1801AFDD0 (-LogSearchPaneDismiss@CConnectedSearchShellService@@UEAAJPEBG0@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall lambda_b0742af1ec53caab66900cd93656325e_::_lambda_b0742af1ec53caab66900cd93656325e_(
        const Microsoft::WRL::ComPtr<CConnectedSearchShellService> *<spThis>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableImpressionGUID>,
        CConnectedSearchShellService **<ullTimestamp>,
        CConnectedSearchShellService **<ullSearchPaneOpenDuration>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableConversationId>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *a6)
{
  wchar_t *pszStringData; // rax
  CConnectedSearchShellService *v7; // rax
  CConnectedSearchShellService *v8; // rax
  CConnectedSearchShellService *v9; // rax

  pszStringData = <spszMoveableImpressionGUID>->_pszStringData;
  <spThis>->ptr_ = (CConnectedSearchShellService *)<spszMoveableImpressionGUID>->_pszStringData;
  if ( pszStringData )
    _InterlockedIncrement((volatile signed __int32 *)pszStringData + 61);
  <spThis>[2].ptr_ = <ullTimestamp>[1];
  <spThis>[3].ptr_ = <ullTimestamp>[2];
  v7 = *<ullTimestamp>;
  *<ullTimestamp> = 0LL;
  <ullTimestamp>[2] = 0LL;
  <ullTimestamp>[1] = 0LL;
  <spThis>[1].ptr_ = v7;
  v8 = *<ullSearchPaneOpenDuration>;
  LOBYTE(<spThis>[4].ptr_) = 0;
  *((_BYTE *)<ullTimestamp> + 24) = 1;
  <spThis>[5].ptr_ = v8;
  <spThis>[6].ptr_ = (CConnectedSearchShellService *)<spszMoveableConversationId>->_pszStringData;
  <spThis>[8].ptr_ = (CConnectedSearchShellService *)a6->_cchStringData;
  <spThis>[9].ptr_ = (CConnectedSearchShellService *)a6->_cchStringDataCapacity;
  v9 = (CConnectedSearchShellService *)a6->_pszStringData;
  a6->_pszStringData = 0LL;
  a6->_cchStringDataCapacity = 0LL;
  a6->_cchStringData = 0LL;
  <spThis>[7].ptr_ = v9;
  LOBYTE(<spThis>[10].ptr_) = 0;
  a6->_fCopied = 1;
}
