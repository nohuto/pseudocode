/*
 * XREFs of ??R?$function@$$A6GXW4RegistryChangeKind@wil@@@Z@wistd@@QBEXW4RegistryChangeKind@wil@@@Z @ 0x69D0920B
 * Callers:
 *     ?callback@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PAUregistry_watcher_state@details@wil@@P6GXPAU123@@Z$1?delete_registry_watcher_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_WAIT@@J@Z @ 0x69D0B9F0 (-callback@-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PAUregistry_watcher_state@de.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall wistd::function<void __stdcall (enum wil::RegistryChangeKind)>::operator()(_DWORD *this, char a2)
{
  int v2; // edi

  v2 = this[16];
  if ( !v2 )
    __fastfail(7u);
  return (*(int (__thiscall **)(int, char *))(*(_DWORD *)v2 + 16))(v2, &a2);
}
