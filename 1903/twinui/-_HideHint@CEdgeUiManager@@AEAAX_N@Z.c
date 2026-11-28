/*
 * XREFs of ?_HideHint@CEdgeUiManager@@AEAAX_N@Z @ 0x18000A7B0
 * Callers:
 *     ?TaskbarRaised@CEdgeUiManager@@UEAAJXZ @ 0x18000A790 (-TaskbarRaised@CEdgeUiManager@@UEAAJXZ.c)
 *     ?_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z @ 0x18000E9D0 (-_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z.c)
 *     ?DisplaySettingsChange@CEdgeUiManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1801F4F30 (-DisplaySettingsChange@CEdgeUiManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_C.c)
 *     ?FullScreenVisibilityChanged@CEdgeUiManager@@UEAAJH@Z @ 0x1801F50D0 (-FullScreenVisibilityChanged@CEdgeUiManager@@UEAAJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CEdgeUiManager::_HideHint(CEdgeUiManager *this, _BOOL8 fImmediate)
{
  Microsoft::WRL::ComPtr<IEdgeUiHint> *p_spCurrentHint; // rbx
  IEdgeUiHint *ptr; // rcx

  p_spCurrentHint = &this->_spCurrentHint;
  ptr = this->_spCurrentHint.ptr_;
  if ( ptr )
  {
    ptr->Hide(ptr, fImmediate);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)p_spCurrentHint);
  }
}
