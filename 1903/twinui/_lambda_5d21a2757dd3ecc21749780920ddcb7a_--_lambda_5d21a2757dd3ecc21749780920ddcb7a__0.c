/*
 * XREFs of _lambda_5d21a2757dd3ecc21749780920ddcb7a_::_lambda_5d21a2757dd3ecc21749780920ddcb7a__0 @ 0x1801A7448
 * Callers:
 *     ?LogLocalResultClick@CConnectedSearchShellService@@UEAAJPEBG0W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x1801AEC30 (-LogLocalResultClick@CConnectedSearchShellService@@UEAAJPEBG0W4UI_INPUT_METHOD@@PEAUIViewportDat.c)
 *     ?LogWebResultClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x1801B1390 (-LogWebResultClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewpor.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall lambda_5d21a2757dd3ecc21749780920ddcb7a_::_lambda_5d21a2757dd3ecc21749780920ddcb7a__0(
        const Microsoft::WRL::ComPtr<CConnectedSearchShellService> *<spThis>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableImpressionGUID>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableTelemetryId>,
        CConnectedSearchShellService **<ullTimestamp>,
        const UI_INPUT_METHOD *<inputMethod>,
        const UI_INPUT_METHOD *<spViewportData>,
        const Microsoft::WRL::ComPtr<IViewportData> *<viewMode>,
        const VIEWMODE *a8)
{
  wchar_t *pszStringData; // rax
  wchar_t *v10; // rax
  CConnectedSearchShellService *v11; // rax

  pszStringData = <spszMoveableImpressionGUID>->_pszStringData;
  <spThis>->ptr_ = (CConnectedSearchShellService *)<spszMoveableImpressionGUID>->_pszStringData;
  if ( pszStringData )
    _InterlockedIncrement((volatile signed __int32 *)pszStringData + 61);
  <spThis>[2].ptr_ = (CConnectedSearchShellService *)<spszMoveableTelemetryId>->_cchStringData;
  <spThis>[3].ptr_ = (CConnectedSearchShellService *)<spszMoveableTelemetryId>->_cchStringDataCapacity;
  v10 = <spszMoveableTelemetryId>->_pszStringData;
  <spszMoveableTelemetryId>->_pszStringData = 0LL;
  <spszMoveableTelemetryId>->_cchStringDataCapacity = 0LL;
  <spszMoveableTelemetryId>->_cchStringData = 0LL;
  <spThis>[1].ptr_ = (CConnectedSearchShellService *)v10;
  LOBYTE(<spThis>[4].ptr_) = 0;
  <spszMoveableTelemetryId>->_fCopied = 1;
  <spThis>[6].ptr_ = <ullTimestamp>[1];
  <spThis>[7].ptr_ = <ullTimestamp>[2];
  v11 = *<ullTimestamp>;
  *<ullTimestamp> = 0LL;
  <ullTimestamp>[2] = 0LL;
  <ullTimestamp>[1] = 0LL;
  <spThis>[5].ptr_ = v11;
  LOBYTE(<spThis>[8].ptr_) = 0;
  *((_BYTE *)<ullTimestamp> + 24) = 1;
  <spThis>[9].ptr_ = *(CConnectedSearchShellService **)<inputMethod>;
  SLODWORD(<spThis>[10].ptr_) = *<spViewportData>;
  <spThis>[11].ptr_ = (CConnectedSearchShellService *)<viewMode>->ptr_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&<spThis>[11]);
  SLODWORD(<spThis>[12].ptr_) = *a8;
}
