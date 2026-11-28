/*
 * XREFs of ?AddRegistryWatcher@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ @ 0x1801BF384
 * Callers:
 *     ??0RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ @ 0x1801BEB38 (--0RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@QEAA@XZ @ 0x180050E7C (--1-$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@QEAA@XZ.c)
 *     ?AsWeak@?$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@QEBAJPEAVWeakRef@23@@Z @ 0x1801BAB40 (-AsWeak@-$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@QEBAJPEAVWeakRef@23@@Z.c)
 *     ??4?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801C2158 (--4-$unique_any_t@V-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PEAUregistry_watche.c)
 *     ?make_registry_watcher@wil@@YA?AV?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@1@PEAUHKEY__@@PEBG_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x1801C3884 (-make_registry_watcher@wil@@YA-AV-$unique_any_t@V-$registry_watcher_t@V-$unique_storage@U-$resou.c)
 *     ?delete_registry_watcher_state@details@wil@@YAXPEAUregistry_watcher_state@12@@Z @ 0x1801C39B4 (-delete_registry_watcher_state@details@wil@@YAXPEAUregistry_watcher_state@12@@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler::AddRegistryWatcher(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler *this)
{
  __int64 v2; // rdx
  int v3; // ebx
  const char *v4; // r9
  __int64 result; // rax
  __int64 (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rbx
  __int64 registry_watcher; // rax
  struct wil::details::registry_watcher_state *v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rax
  struct wil::details::registry_watcher_state *v11; // rdx
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-C8h] BYREF
  wil::details *v13; // [rsp+38h] [rbp-C0h] BYREF
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-B8h] BYREF
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-B0h]
  __int64 v16; // [rsp+50h] [rbp-A8h]
  _BYTE v17[8]; // [rsp+60h] [rbp-98h] BYREF
  __int64 (__fastcall **v18)(); // [rsp+68h] [rbp-90h] BYREF
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp-88h]
  __int64 (__fastcall ***v20)(); // [rsp+D0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v16 = -2LL;
  try
  {
    v12 = 0LL;
    v14 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this;
    if ( this )
      (*(void (__fastcall **)(SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler *))(*(_QWORD *)this + 8LL))(this);
    v12 = 0LL;
    v3 = Microsoft::WRL::ComPtr<SystemSettings::DataModel::ISettingItem>::AsWeak(&v14, (__int64 *)&v12);
    if ( this )
      (*(void (__fastcall **)(SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler *))(*(_QWORD *)this + 16LL))(this);
    if ( v3 >= 0 )
    {
      v6 = v12;
      v14 = v12;
      if ( v12 )
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v12)[1])(v12);
      v15 = v6;
      if ( v6 )
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v6)[1])(v6);
      v14 = 0LL;
      v18 = off_180282F68;
      v19 = v6;
      v20 = &v18;
      registry_watcher = wil::make_registry_watcher(&v13, v2, L"System\\CurrentControlSet\\Control\\Terminal Server");
      wil::unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_exception_policy>>::operator=(
        (char *)this + 208,
        registry_watcher);
      if ( v13 )
        wil::details::delete_registry_watcher_state(v13, v8);
      wistd::function<void (enum wil::RegistryChangeKind)>::~function<void (enum wil::RegistryChangeKind)>((__int64)v17);
      v15 = 0LL;
      v18 = off_180282F90;
      v19 = v6;
      v20 = &v18;
      v10 = wil::make_registry_watcher(&v13, v9, L"SOFTWARE\\Policies\\Microsoft\\Windows NT\\Terminal Services");
      wil::unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_exception_policy>>::operator=(
        (char *)this + 216,
        v10);
      if ( v13 )
        wil::details::delete_registry_watcher_state(v13, v11);
      wistd::function<void (enum wil::RegistryChangeKind)>::~function<void (enum wil::RegistryChangeKind)>((__int64)v17);
      if ( v6 )
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v6)[2])(v6);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
        (const char *)(unsigned int)v3);
      if ( v12 )
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v12)[2])(v12);
      result = (unsigned int)v3;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xAA,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedeskto"
                                    "psettingshandler.cpp",
                           v4);
  }
  return result;
}
