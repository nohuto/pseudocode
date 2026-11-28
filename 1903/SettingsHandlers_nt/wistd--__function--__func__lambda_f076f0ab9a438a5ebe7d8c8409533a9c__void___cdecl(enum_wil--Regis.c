/*
 * XREFs of wistd::__function::__func__lambda_f076f0ab9a438a5ebe7d8c8409533a9c__void___cdecl(enum_wil::RegistryChangeKind)_::__func__lambda_f076f0ab9a438a5ebe7d8c8409533a9c__void___cdecl(enum_wil::RegistryChangeKind)_ @ 0x18007EEFC
 * Callers:
 *     ?AddRegistryWatcher@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ @ 0x18007FFA0 (-AddRegistryWatcher@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ.c)
 *     ?AddRegistryWatcher@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ @ 0x180080580 (-AddRegistryWatcher@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ.c)
 *     wistd::__function::__func__lambda_f076f0ab9a438a5ebe7d8c8409533a9c__void___cdecl(enum_wil::RegistryChangeKind)_::__move @ 0x180086380 (wistd--__function--__func__lambda_f076f0ab9a438a5ebe7d8c8409533a9c__void___cdecl(en_ea_180086380.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wistd::__function::__func__lambda_f076f0ab9a438a5ebe7d8c8409533a9c__void___cdecl_enum_wil::RegistryChangeKind__::__func__lambda_f076f0ab9a438a5ebe7d8c8409533a9c__void___cdecl_enum_wil::RegistryChangeKind__(
        _QWORD *a1,
        _QWORD *a2)
{
  *a1 = off_18024D5A8;
  a1[1] = 0LL;
  if ( a1 + 1 != a2 )
  {
    a1[1] = *a2;
    *a2 = 0LL;
  }
  return a1;
}
