/*
 * XREFs of ??1?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@QEAA@XZ @ 0x1801C53D0
 * Callers:
 *     _SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler::RemoteDesktopRDPHandler_::_1_::dtor$1 @ 0x180256EA6 (_SystemSettings--RemoteDesktopHandlers--RemoteDesktopRDPHandler--RemoteDesktopRDPHa_ea_180256EA6.c)
 *     _SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler::RemoteDesktopRDPHandler_::_1_::dtor$2 @ 0x180256EBF (_SystemSettings--RemoteDesktopHandlers--RemoteDesktopRDPHandler--RemoteDesktopRDPHa_ea_180256EBF.c)
 *     _SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler::RemoteDesktopNLAHandler_::_1_::dtor$1 @ 0x180256FFE (_SystemSettings--RemoteDesktopHandlers--RemoteDesktopNLAHandler--RemoteDesktopNLAHa_ea_180256FFE.c)
 *     _SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler::RemoteDesktopNLAHandler_::_1_::dtor$2 @ 0x180257017 (_SystemSettings--RemoteDesktopHandlers--RemoteDesktopNLAHandler--RemoteDesktopNLAHa_ea_180257017.c)
 * Callees:
 *     ?delete_registry_watcher_state@details@wil@@YAXPEAUregistry_watcher_state@12@@Z @ 0x1801C52C4 (-delete_registry_watcher_state@details@wil@@YAXPEAUregistry_watcher_state@12@@Z.c)
 */

void __fastcall wil::unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_exception_policy>>::~unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_exception_policy>>(
        wil::details **a1,
        struct wil::details::registry_watcher_state *a2)
{
  wil::details *v2; // rcx

  v2 = *a1;
  if ( v2 )
    wil::details::delete_registry_watcher_state(v2, a2);
}
