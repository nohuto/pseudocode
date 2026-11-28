/*
 * XREFs of ?UnsubscribeFromServices@CGlobalRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180395FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x1801E356C (-Unregister@SmartCookie@@QEAAJXZ.c)
 */

__int64 __fastcall CGlobalRudeWindowManager::UnsubscribeFromServices(
        CGlobalRudeWindowManager *this,
        IServiceProvider *serviceProvider)
{
  HRESULT v3; // eax
  HRESULT v4; // eax
  HRESULT v5; // eax
  HRESULT v6; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = SmartCookie::Unregister((SmartCookie *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,IDesktopVisibilityChangesNotification>);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xCEu,
      "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      v3);
  v4 = SmartCookie::Unregister((SmartCookie *)&this->m_shellHookCookie.m_unregisterFunction._Space._Buffer[96]);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xCFu,
      "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      v4);
  v5 = SmartCookie::Unregister((SmartCookie *)&this->m_monitorNotificationsCookie.m_unregisterFunction._Space._Buffer[96]);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xD0u,
      "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      v5);
  v6 = SmartCookie::Unregister((SmartCookie *)&this->m_virtualDesktopNotificationsCookie.m_unregisterFunction._Space._Buffer[96]);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xD1u,
      "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      v6);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_lock);
  return 0LL;
}
