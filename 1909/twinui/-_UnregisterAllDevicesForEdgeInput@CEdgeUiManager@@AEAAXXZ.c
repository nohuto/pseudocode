/*
 * XREFs of ?_UnregisterAllDevicesForEdgeInput@CEdgeUiManager@@AEAAXXZ @ 0x1801F5648
 * Callers:
 *     ?DisplaySettingsChange@CEdgeUiManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1801F3A40 (-DisplaySettingsChange@CEdgeUiManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_C.c)
 *     ?UnsubscribeFromServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801F4C90 (-UnsubscribeFromServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?UnregisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z @ 0x1801F4BE0 (-UnregisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z.c)
 */

void __fastcall CEdgeUiManager::_UnregisterAllDevicesForEdgeInput(CEdgeUiManager *this)
{
  int v2; // eax
  __int64 i; // rbx

  v2 = *((_DWORD *)this + 76) - 1;
  for ( i = v2;
        i >= 0;
        CEdgeUiManager::UnregisterWithDeviceIfApplicable(
          (CEdgeUiManager *)((char *)this + 144),
          *(void **)(*((_QWORD *)this + 37) + 8 * i--)) )
  {
    ;
  }
}
