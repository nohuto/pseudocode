/*
 * XREFs of _lambda_f076f0ab9a438a5ebe7d8c8409533a9c_::__lambda_f076f0ab9a438a5ebe7d8c8409533a9c_ @ 0x18015D654
 * Callers:
 *     _SystemSettings::PenSettings::DevicesPenSetDesktopAppBase::Invoke_::_1_::dtor$5 @ 0x18024F9F7 (_SystemSettings--PenSettings--DevicesPenSetDesktopAppBase--Invoke_--_1_--dtor$5.c)
 *     _SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler::AddRegistryWatcher_::_1_::dtor$2 @ 0x18025551F (_SystemSettings--RemoteDesktopHandlers--RemoteDesktopRDPHandler--AddRegistryWatcher_ea_18025551F.c)
 *     _SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler::AddRegistryWatcher_::_1_::dtor$3 @ 0x180255531 (_SystemSettings--RemoteDesktopHandlers--RemoteDesktopRDPHandler--AddRegistryWatcher_ea_180255531.c)
 *     _SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler::AddRegistryWatcher_::_1_::dtor$2 @ 0x18025566C (_SystemSettings--RemoteDesktopHandlers--RemoteDesktopNLAHandler--AddRegistryWatcher_ea_18025566C.c)
 *     _SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler::AddRegistryWatcher_::_1_::dtor$3 @ 0x18025567E (_SystemSettings--RemoteDesktopHandlers--RemoteDesktopNLAHandler--AddRegistryWatcher_ea_18025567E.c)
 *     _SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler::AddRegistryWatcher_::_1_::dtor$2 @ 0x1802556F7 (_SystemSettings--RemoteDesktopHandlers--RemoteDesktopPortHandler--AddRegistryWatche_ea_1802556F7.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall lambda_f076f0ab9a438a5ebe7d8c8409533a9c_::__lambda_f076f0ab9a438a5ebe7d8c8409533a9c_(_QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
