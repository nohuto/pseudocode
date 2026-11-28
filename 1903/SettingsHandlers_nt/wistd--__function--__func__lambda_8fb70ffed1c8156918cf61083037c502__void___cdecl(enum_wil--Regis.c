/*
 * XREFs of wistd::__function::__func__lambda_8fb70ffed1c8156918cf61083037c502__void___cdecl(enum_wil::RegistryChangeKind)_::__func__lambda_8fb70ffed1c8156918cf61083037c502__void___cdecl(enum_wil::RegistryChangeKind)_ @ 0x18007EF28
 * Callers:
 *     ?AddRegistryWatcher@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ @ 0x18007FFA0 (-AddRegistryWatcher@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ.c)
 *     wistd::__function::__func__lambda_8fb70ffed1c8156918cf61083037c502__void___cdecl(enum_wil::RegistryChangeKind)_::__move @ 0x1800863A0 (wistd--__function--__func__lambda_8fb70ffed1c8156918cf61083037c502__void___cdecl(en_ea_1800863A0.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wistd::__function::__func__lambda_8fb70ffed1c8156918cf61083037c502__void___cdecl_enum_wil::RegistryChangeKind__::__func__lambda_8fb70ffed1c8156918cf61083037c502__void___cdecl_enum_wil::RegistryChangeKind__(
        _QWORD *a1,
        _QWORD *a2)
{
  *a1 = off_18024D5F8;
  a1[1] = 0LL;
  if ( a1 + 1 != a2 )
  {
    a1[1] = *a2;
    *a2 = 0LL;
  }
  return a1;
}
