/*
 * XREFs of ?HintVisualDestroyed@CEdgeUiManager@@UEAAJPEAUIEdgeUiHint@@@Z @ 0x1801F58E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18006F6B4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 */

__int64 __fastcall CEdgeUiManager::HintVisualDestroyed(CEdgeUiManager *this, IEdgeUiHint *pEdgeHint)
{
  Microsoft::WRL::ComPtr<IEdgeUiDeviceManagerInternal> *p_spEdgeUiDeviceManager; // rbx

  p_spEdgeUiDeviceManager = &this->_spEdgeUiDeviceManager;
  if ( (unsigned int)SHIsSameObject(this->_spEdgeUiDeviceManager.ptr_, pEdgeHint) )
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)p_spEdgeUiDeviceManager);
  return 0LL;
}
