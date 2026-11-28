/*
 * XREFs of ??0registry_watcher_state@details@wil@@QAE@$$QAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@_N$$QAV?$function@$$A6GXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x69923429
 * Callers:
 *     ?create_common@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PAUregistry_watcher_state@details@wil@@P6GXPAU123@@Z$1?delete_registry_watcher_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@AAEJ$$QAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@_N$$QAV?$function@$$A6GXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x6992328C (-create_common@-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PAUregistry_watcher_sta.c)
 * Callees:
 *     ??0?$function@$$A6GXW4RegistryChangeKind@wil@@@Z@wistd@@QAE@$$QAV01@@Z @ 0x69923464 (--0-$function@$$A6GXW4RegistryChangeKind@wil@@@Z@wistd@@QAE@$$QAV01@@Z.c)
 */

int __thiscall wil::details::registry_watcher_state::registry_watcher_state(int this, _DWORD *a2, int a3, int a4)
{
  wistd::function<void __stdcall (enum wil::RegistryChangeKind)>::function<void __stdcall (enum wil::RegistryChangeKind)>(a4);
  *(_DWORD *)(this + 72) = *a2;
  *a2 = 0;
  *(_DWORD *)(this + 76) = 0;
  *(_DWORD *)(this + 80) = 0;
  *(_BYTE *)(this + 84) = 1;
  *(_DWORD *)(this + 88) = 1;
  *(_DWORD *)(this + 92) = 0;
  return this;
}
