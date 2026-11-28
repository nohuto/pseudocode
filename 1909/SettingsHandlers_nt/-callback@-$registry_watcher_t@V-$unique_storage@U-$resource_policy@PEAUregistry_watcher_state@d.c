/*
 * XREFs of ?callback@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x180086A80
 * Callers:
 *     <none>
 * Callees:
 *     ??R?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@QEBAXW4RegistryChangeKind@wil@@@Z @ 0x1800804BC (--R-$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@QEBAXW4RegistryChangeKind@wil@@@Z.c)
 *     ?ReleaseFromCallback@registry_watcher_state@details@wil@@QEAAX_N@Z @ 0x180083388 (-ReleaseFromCallback@registry_watcher_state@details@wil@@QEAAX_N@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x1800A9DA8 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800B1274 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_exception_policy>::callback(
        PTP_CALLBACK_INSTANCE a1,
        unsigned __int8 *a2,
        PTP_WAIT a3)
{
  int v4; // eax
  char v5; // dl
  unsigned int v6; // eax
  BOOL fAsynchronous; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( _InterlockedIncrement((volatile signed __int32 *)a2 + 37) > 1 )
  {
    v4 = RegNotifyChangeKeyValue(*((HKEY *)a2 + 15), a2[144], 0x10000005u, *((HANDLE *)a2 + 16), 1);
    if ( !v4 || v4 == 5 )
    {
      wistd::function<void (enum wil::RegistryChangeKind)>::operator()((__int64)a2, 0);
      v5 = 1;
    }
    else
    {
      if ( v4 != 811 )
      {
        if ( v4 != 1018 )
        {
          if ( v4 > 0 )
            v4 = (unsigned __int16)v4 | 0x80070000;
          v6 = wil::verify_hresult<long>((unsigned int)v4);
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            (void *)0xCA,
            (unsigned int)"internal\\sdk\\inc\\wil\\opensource/wil/registry.h",
            (const char *)v6,
            fAsynchronous);
          JUMPOUT(0x180086B37LL);
        }
        wistd::function<void (enum wil::RegistryChangeKind)>::operator()((__int64)a2, 1);
      }
      v5 = 0;
    }
    wil::details::registry_watcher_state::ReleaseFromCallback((wil::details::registry_watcher_state *)a2, v5);
  }
}
