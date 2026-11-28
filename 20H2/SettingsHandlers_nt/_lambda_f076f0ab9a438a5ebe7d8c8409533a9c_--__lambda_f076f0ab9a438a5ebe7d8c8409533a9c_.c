/*
 * XREFs of _lambda_f076f0ab9a438a5ebe7d8c8409533a9c_::__lambda_f076f0ab9a438a5ebe7d8c8409533a9c_ @ 0x18015EAC4
 * Callers:
 *     _SystemSettings::PenSettings::DevicesPenSetDesktopAppBase::Invoke_::_1_::dtor$5 @ 0x180253ABA (_SystemSettings--PenSettings--DevicesPenSetDesktopAppBase--Invoke_--_1_--dtor$5.c)
 *     _SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler::AddRegistryWatcher_::_1_::dtor$2 @ 0x1802597A8 (_SystemSettings--RemoteDesktopHandlers--RemoteDesktopRDPHandler--AddRegistryWatcher_ea_1802597A8.c)
 *     _SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler::AddRegistryWatcher_::_1_::dtor$3 @ 0x1802597BA (_SystemSettings--RemoteDesktopHandlers--RemoteDesktopRDPHandler--AddRegistryWatcher_ea_1802597BA.c)
 *     _SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler::AddRegistryWatcher_::_1_::dtor$2 @ 0x1802598F5 (_SystemSettings--RemoteDesktopHandlers--RemoteDesktopNLAHandler--AddRegistryWatcher_ea_1802598F5.c)
 *     _SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler::AddRegistryWatcher_::_1_::dtor$3 @ 0x180259907 (_SystemSettings--RemoteDesktopHandlers--RemoteDesktopNLAHandler--AddRegistryWatcher_ea_180259907.c)
 *     _SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler::AddRegistryWatcher_::_1_::dtor$2 @ 0x180259980 (_SystemSettings--RemoteDesktopHandlers--RemoteDesktopPortHandler--AddRegistryWatche_ea_180259980.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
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
