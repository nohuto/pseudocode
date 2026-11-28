/*
 * XREFs of ?InitializeEndpointDevices@CHardwareButtonFlyout@@QEAAJXZ @ 0x180403984
 * Callers:
 *     ?Initialize@CHardwareButtonFlyout@@AEAAJXZ @ 0x1804033AC (-Initialize@CHardwareButtonFlyout@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CEndpointManager@@QEAA@PEAUHWND__@@@Z @ 0x180406CC0 (--0CEndpointManager@@QEAA@PEAUHWND__@@@Z.c)
 */

HRESULT __fastcall CHardwareButtonFlyout::InitializeEndpointDevices(CHardwareButtonFlyout *this)
{
  CEndpointManager *v2; // rax

  v2 = (CEndpointManager *)operator new(0x28uLL, &std::nothrow);
  if ( v2 )
    CEndpointManager::CEndpointManager(v2, this->_hFlyoutWindow);
  this->_pEndpointManager = v2;
  if ( v2 )
    return CEndpointManager::ManageEndpoints(v2);
  else
    return -2147024882;
}
