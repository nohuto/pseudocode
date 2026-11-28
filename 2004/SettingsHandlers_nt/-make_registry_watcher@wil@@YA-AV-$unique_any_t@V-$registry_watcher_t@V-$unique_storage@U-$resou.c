/*
 * XREFs of ?make_registry_watcher@wil@@YA?AV?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@1@PEAUHKEY__@@PEBG_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x1801C5194
 * Callers:
 *     ?AddRegistryWatcher@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ @ 0x1801C0C94 (-AddRegistryWatcher@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ.c)
 *     ?AddRegistryWatcher@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ @ 0x1801C29C4 (-AddRegistryWatcher@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ.c)
 *     ?AddRegistryWatcher@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ @ 0x1801C2E74 (-AddRegistryWatcher@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?create_common@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@AEAAJ$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x1801C4F0C (-create_common@-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PEAUregistry_watcher_st.c)
 */

// Hidden C++ exception states: #wind=2
wil::details **__fastcall wil::make_registry_watcher(
        wil::details **a1,
        __int64 a2,
        const WCHAR *a3,
        __int64 a4,
        __int64 a5)
{
  LSTATUS v6; // eax
  unsigned __int64 v7; // r9
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  HKEY hKey; // [rsp+78h] [rbp+10h] BYREF

  *a1 = 0LL;
  hKey = 0LL;
  v6 = RegCreateKeyExW(HKEY_LOCAL_MACHINE, a3, 0, 0LL, 0, 0x10u, 0LL, &hKey, 0LL);
  v7 = (unsigned __int16)v6 | 0x80070000;
  if ( v6 <= 0 )
    v7 = (unsigned int)v6;
  if ( (v7 & 0x80000000) != 0LL )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1577,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      (const char *)v7);
    JUMPOUT(0x1801C5274LL);
  }
  v8 = wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_exception_policy>::create_common(
         a1,
         &hKey,
         1,
         a5);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1577,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      (const char *)(unsigned int)v8);
    __debugbreak();
  }
  if ( hKey )
    RegCloseKey(hKey);
  return a1;
}
