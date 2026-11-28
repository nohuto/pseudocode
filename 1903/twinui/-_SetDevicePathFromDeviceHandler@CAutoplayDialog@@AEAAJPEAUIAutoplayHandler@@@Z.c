/*
 * XREFs of ?_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z @ 0x180179600
 * Callers:
 *     ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x180177098 (-_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z.c)
 *     ?_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z @ 0x18017829C (-_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z.c)
 *     ?_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z @ 0x18017978C (-_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoplayDialog::_SetDevicePathFromDeviceHandler(CAutoplayDialog *this, IAutoplayHandler *pHandler)
{
  int v3; // ebx
  wchar_t *pszDevicePath; // [rsp+30h] [rbp+8h] BYREF

  v3 = this->_pDeviceHandler->GetDevicePath(this->_pDeviceHandler, &pszDevicePath);
  if ( v3 >= 0 )
  {
    v3 = pHandler->SetDevicePath(pHandler, pszDevicePath);
    CoTaskMemFree(pszDevicePath);
  }
  return (unsigned int)v3;
}
