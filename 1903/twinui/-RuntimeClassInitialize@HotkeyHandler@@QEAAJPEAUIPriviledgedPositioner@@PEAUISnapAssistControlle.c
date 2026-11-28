/*
 * XREFs of ?RuntimeClassInitialize@HotkeyHandler@@QEAAJPEAUIPriviledgedPositioner@@PEAUISnapAssistController@@PEAUIImmersiveMonitorManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@PEAUITabletModeController@@PEAUIInputTracker@@@Z @ 0x180057F6C
 * Callers:
 *     ??$MakeAndInitialize@VHotkeyHandler@@V1@AEAPEAUIPriviledgedPositioner@@AEAPEAUISnapAssistController@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveSettingsCache@@AEAPEAUITabletModeController@@AEAPEAUIInputTracker@@@Details@WRL@Microsoft@@YAJPEAPEAVHotkeyHandler@@AEAPEAUIPriviledgedPositioner@@AEAPEAUISnapAssistController@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveSettingsCache@@AEAPEAUITabletModeController@@AEAPEAUIInputTracker@@@Z @ 0x180032204 (--$MakeAndInitialize@VHotkeyHandler@@V1@AEAPEAUIPriviledgedPositioner@@AEAPEAUISnapAssistControl.c)
 * Callees:
 *     ??4?$ComPtr@UITabletModeController@@@WRL@Microsoft@@QEAAAEAV012@PEAUITabletModeController@@@Z @ 0x180048A60 (--4-$ComPtr@UITabletModeController@@@WRL@Microsoft@@QEAAAEAV012@PEAUITabletModeController@@@Z.c)
 *     ?IsShellLauncherEnabledForCurrentUser@@YA_NXZ @ 0x180056A28 (-IsShellLauncherEnabledForCurrentUser@@YA_NXZ.c)
 *     ??4?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@Z @ 0x1800581AC (--4-$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall HotkeyHandler::RuntimeClassInitialize(
        HotkeyHandler *this,
        IPriviledgedPositioner *pPriviledgedPositioner,
        ISnapAssistController *pSnapAssistController,
        IPriviledgedPositioner *pMonitorManager,
        ITabletModeController *pViewCollection,
        IPriviledgedPositioner *pSettingsCache,
        ITabletModeController *pTabletModeController,
        ITabletModeController *pInputTracker)
{
  ISnapAssistController *ptr; // rcx
  bool *v12; // rcx

  Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=(&this->_spPriviledgedPositioner, pPriviledgedPositioner);
  ptr = this->_spSnapAssistController.ptr_;
  if ( ptr != pSnapAssistController )
  {
    if ( pSnapAssistController )
    {
      pSnapAssistController->AddRef(pSnapAssistController);
      ptr = this->_spSnapAssistController.ptr_;
    }
    this->_spSnapAssistController.ptr_ = pSnapAssistController;
    if ( ptr )
      ptr->Release(ptr);
  }
  Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=(
    (Microsoft::WRL::ComPtr<IPriviledgedPositioner> *)&this->_spMonitorManager,
    pMonitorManager);
  Microsoft::WRL::ComPtr<ITabletModeController>::operator=(
    (Microsoft::WRL::ComPtr<ITabletModeController> *)&this->_spViewCollection,
    pViewCollection);
  Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=(
    (Microsoft::WRL::ComPtr<IPriviledgedPositioner> *)&this->_spSettingsCache,
    pSettingsCache);
  Microsoft::WRL::ComPtr<ITabletModeController>::operator=(&this->_spTabletModeController, pTabletModeController);
  Microsoft::WRL::ComPtr<ITabletModeController>::operator=(
    (Microsoft::WRL::ComPtr<ITabletModeController> *)&this->_spInputTracker,
    pInputTracker);
  this->_fShellLauncherActive = IsShellLauncherEnabledForCurrentUser(v12);
  return 0LL;
}
