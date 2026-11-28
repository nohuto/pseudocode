/*
 * XREFs of ??4?$ComPtr@UITabletModeController@@@WRL@Microsoft@@QEAAAEAV012@PEAUITabletModeController@@@Z @ 0x18005D508
 * Callers:
 *     ?RuntimeClassInitialize@HotkeyHandler@@QEAAJPEAUIPriviledgedPositioner@@PEAUISnapAssistController@@PEAUIImmersiveMonitorManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@PEAUITabletModeController@@PEAUIInputTracker@@@Z @ 0x18005CF7C (-RuntimeClassInitialize@HotkeyHandler@@QEAAJPEAUIPriviledgedPositioner@@PEAUISnapAssistControlle.c)
 *     ?Initialize@CSnapAssistControllerBase@@UEAAJAEBUSnapAssistControllerInitParams@@@Z @ 0x18005D3B0 (-Initialize@CSnapAssistControllerBase@@UEAAJAEBUSnapAssistControllerInitParams@@@Z.c)
 *     ?InitializeTrustedComponentForegroundControl@WindowManagementEvents@@UEAAJPEAUITrustedComponentForegroundControl@@@Z @ 0x18009CAE0 (-InitializeTrustedComponentForegroundControl@WindowManagementEvents@@UEAAJPEAUITrustedComponentF.c)
 *     ?InitializeTrustedComponentForegroundControl@CShellSnapComponent@@UEAAJPEAUITrustedComponentForegroundControl@@@Z @ 0x18009CB00 (-InitializeTrustedComponentForegroundControl@CShellSnapComponent@@UEAAJPEAUITrustedComponentFore.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<ITabletModeController>::operator=(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx

  v4 = *a1;
  if ( v4 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      v4 = *a1;
    }
    *a1 = a2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return a1;
}
