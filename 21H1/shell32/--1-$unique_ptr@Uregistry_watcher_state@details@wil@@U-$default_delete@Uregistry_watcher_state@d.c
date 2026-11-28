/*
 * XREFs of ??1?$unique_ptr@Uregistry_watcher_state@details@wil@@U?$default_delete@Uregistry_watcher_state@details@wil@@@wistd@@@wistd@@QAE@XZ @ 0x69923417
 * Callers:
 *     ?create_common@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PAUregistry_watcher_state@details@wil@@P6GXPAU123@@Z$1?delete_registry_watcher_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@AAEJ$$QAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@_N$$QAV?$function@$$A6GXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x6992328C (-create_common@-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PAUregistry_watcher_sta.c)
 * Callees:
 *     ??_Gregistry_watcher_state@details@wil@@QAEPAXI@Z @ 0x69D09331 (--_Gregistry_watcher_state@details@wil@@QAEPAXI@Z.c)
 */

wil::details::registry_watcher_state *__thiscall wistd::unique_ptr<wil::details::registry_watcher_state,wistd::default_delete<wil::details::registry_watcher_state>>::~unique_ptr<wil::details::registry_watcher_state,wistd::default_delete<wil::details::registry_watcher_state>>(
        int *this)
{
  wil::details::registry_watcher_state *result; // eax

  result = (wil::details::registry_watcher_state *)*this;
  *this = 0;
  if ( result )
    return (wil::details::registry_watcher_state *)wil::details::registry_watcher_state::`scalar deleting destructor'(
                                                     result,
                                                     (unsigned int)this);
  return result;
}
