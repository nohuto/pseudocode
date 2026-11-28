/*
 * XREFs of ?RuntimeClassInitialize@HotkeyHandler@@QEAAJPEAUIPriviledgedPositioner@@PEAUISnapAssistController@@PEAUIImmersiveMonitorManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@PEAUITabletModeController@@PEAUIInputTracker@@@Z @ 0x1800710F8
 * Callers:
 *     ??$MakeAndInitialize@VHotkeyHandler@@V1@AEAPEAUIPriviledgedPositioner@@AEAPEAUISnapAssistController@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveSettingsCache@@AEAPEAUITabletModeController@@AEAPEAUIInputTracker@@@Details@WRL@Microsoft@@YAJPEAPEAVHotkeyHandler@@AEAPEAUIPriviledgedPositioner@@AEAPEAUISnapAssistController@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveSettingsCache@@AEAPEAUITabletModeController@@AEAPEAUIInputTracker@@@Z @ 0x1800A9854 (--$MakeAndInitialize@VHotkeyHandler@@V1@AEAPEAUIPriviledgedPositioner@@AEAPEAUISnapAssistControl.c)
 * Callees:
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180026B8C (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     ??4?$ComPtr@UIApplicationViewVisibilityDebouncedNotificationService@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewVisibilityDebouncedNotificationService@@@Z @ 0x18007084C (--4-$ComPtr@UIApplicationViewVisibilityDebouncedNotificationService@@@WRL@Microsoft@@QEAAAEAV012.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1800DD84C (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall HotkeyHandler::RuntimeClassInitialize(
        HotkeyHandler *this,
        ITabletModeViewManager *pPriviledgedPositioner,
        ISnapAssistController *pSnapAssistController,
        IAppLayoutItem *pMonitorManager,
        IVirtualDesktopWindowMoveManager *pViewCollection,
        IAppLayoutItem *pSettingsCache,
        IAppLayoutItem *pTabletModeController,
        IVirtualDesktopWindowMoveManager *pInputTracker)
{
  ISnapAssistController *ptr; // rcx

  Microsoft::WRL::ComPtr<IApplicationViewVisibilityDebouncedNotificationService>::operator=(
    (Microsoft::WRL::ComPtr<ITabletModeViewManager> *)&this->_spPriviledgedPositioner,
    pPriviledgedPositioner);
  if ( this->_spSnapAssistController.ptr_ != pSnapAssistController )
  {
    if ( pSnapAssistController )
      pSnapAssistController->AddRef(pSnapAssistController);
    ptr = this->_spSnapAssistController.ptr_;
    this->_spSnapAssistController.ptr_ = pSnapAssistController;
    if ( ptr )
      ptr->Release(ptr);
  }
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(
    (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spMonitorManager,
    pMonitorManager);
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
    (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)&this->_spViewCollection,
    pViewCollection);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(
    (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spSettingsCache,
    pSettingsCache);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(
    (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spTabletModeController,
    pTabletModeController);
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
    (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)&this->_spInputTracker,
    pInputTracker);
  return 0LL;
}
