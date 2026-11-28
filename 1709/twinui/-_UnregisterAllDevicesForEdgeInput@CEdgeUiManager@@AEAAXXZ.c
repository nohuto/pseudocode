/*
 * XREFs of ?_UnregisterAllDevicesForEdgeInput@CEdgeUiManager@@AEAAXXZ @ 0x180234270
 * Callers:
 *     ?DisplaySettingsChange@CEdgeUiManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180232C60 (-DisplaySettingsChange@CEdgeUiManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_C.c)
 *     ?UnsubscribeFromServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180233BB0 (-UnsubscribeFromServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?UnregisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z @ 0x180233B10 (-UnregisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z.c)
 */

void __fastcall CEdgeUiManager::_UnregisterAllDevicesForEdgeInput(CEdgeUiManager *this)
{
  int v2; // eax
  __int64 i; // rbx

  v2 = LODWORD(this->_rgPointerDevices._celem) - 1;
  for ( i = v2;
        i >= 0;
        CEdgeUiManager::UnregisterWithDeviceIfApplicable(
          (CEdgeUiManager *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener>,
          (HRESULT (__fastcall *)(IUnknown *, const _GUID *const, void **))this->_rgPointerDevices._parray[i--]) )
  {
    ;
  }
}
