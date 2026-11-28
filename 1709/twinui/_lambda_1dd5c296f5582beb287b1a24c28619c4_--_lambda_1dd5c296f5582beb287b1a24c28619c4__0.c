/*
 * XREFs of _lambda_1dd5c296f5582beb287b1a24c28619c4_::_lambda_1dd5c296f5582beb287b1a24c28619c4__0 @ 0x1801EC764
 * Callers:
 *     ?LogTemplateError@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBGJ@Z @ 0x1801F54C0 (-LogTemplateError@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBGJ@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall lambda_1dd5c296f5582beb287b1a24c28619c4_::_lambda_1dd5c296f5582beb287b1a24c28619c4__0(
        const Microsoft::WRL::ComPtr<CConnectedSearchShellService> *<spThis>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableImpressionGUID>,
        CConnectedSearchShellService **<ullTimestamp>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableTemplateId>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableTargetId>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableTracingData>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<hrError>,
        const HRESULT *a8)
{
  wchar_t *pszStringData; // rax
  CConnectedSearchShellService *v9; // rax
  wchar_t *v10; // rax
  wchar_t *v11; // rax
  CConnectedSearchShellService *v12; // rax

  pszStringData = <spszMoveableImpressionGUID>->_pszStringData;
  <spThis>->ptr_ = (CConnectedSearchShellService *)<spszMoveableImpressionGUID>->_pszStringData;
  if ( pszStringData )
    _InterlockedIncrement((volatile signed __int32 *)pszStringData + 63);
  <spThis>[2].ptr_ = <ullTimestamp>[1];
  <spThis>[3].ptr_ = <ullTimestamp>[2];
  v9 = *<ullTimestamp>;
  *<ullTimestamp> = 0LL;
  <ullTimestamp>[2] = 0LL;
  <ullTimestamp>[1] = 0LL;
  <spThis>[1].ptr_ = v9;
  LOBYTE(<spThis>[4].ptr_) = 0;
  *((_BYTE *)<ullTimestamp> + 24) = 1;
  <spThis>[5].ptr_ = (CConnectedSearchShellService *)<spszMoveableTemplateId>->_pszStringData;
  <spThis>[7].ptr_ = (CConnectedSearchShellService *)<spszMoveableTargetId>->_cchStringData;
  <spThis>[8].ptr_ = (CConnectedSearchShellService *)<spszMoveableTargetId>->_cchStringDataCapacity;
  v10 = <spszMoveableTargetId>->_pszStringData;
  <spszMoveableTargetId>->_pszStringData = 0LL;
  <spszMoveableTargetId>->_cchStringDataCapacity = 0LL;
  <spszMoveableTargetId>->_cchStringData = 0LL;
  <spThis>[6].ptr_ = (CConnectedSearchShellService *)v10;
  LOBYTE(<spThis>[9].ptr_) = 0;
  <spszMoveableTargetId>->_fCopied = 1;
  <spThis>[11].ptr_ = (CConnectedSearchShellService *)<spszMoveableTracingData>->_cchStringData;
  <spThis>[12].ptr_ = (CConnectedSearchShellService *)<spszMoveableTracingData>->_cchStringDataCapacity;
  v11 = <spszMoveableTracingData>->_pszStringData;
  <spszMoveableTracingData>->_pszStringData = 0LL;
  <spszMoveableTracingData>->_cchStringDataCapacity = 0LL;
  <spszMoveableTracingData>->_cchStringData = 0LL;
  <spThis>[10].ptr_ = (CConnectedSearchShellService *)v11;
  LOBYTE(<spThis>[13].ptr_) = 0;
  <spszMoveableTracingData>->_fCopied = 1;
  <spThis>[15].ptr_ = (CConnectedSearchShellService *)<hrError>->_cchStringData;
  <spThis>[16].ptr_ = (CConnectedSearchShellService *)<hrError>->_cchStringDataCapacity;
  v12 = (CConnectedSearchShellService *)<hrError>->_pszStringData;
  <hrError>->_pszStringData = 0LL;
  <hrError>->_cchStringDataCapacity = 0LL;
  <hrError>->_cchStringData = 0LL;
  <spThis>[14].ptr_ = v12;
  LOBYTE(<spThis>[17].ptr_) = 0;
  <hrError>->_fCopied = 1;
  LODWORD(<spThis>[18].ptr_) = *a8;
}
