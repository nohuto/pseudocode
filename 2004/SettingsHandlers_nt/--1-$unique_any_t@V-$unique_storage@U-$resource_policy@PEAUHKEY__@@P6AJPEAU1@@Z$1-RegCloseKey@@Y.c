/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18002035C
 * Callers:
 *     _ValidateRegistryRootState_::_1_::dtor$0 @ 0x18023D195 (_ValidateRegistryRootState_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::_anonymous_namespace_::EnsureRegistryKeyExists_::_1_::dtor$0 @ 0x180244E34 (_SystemSettings--DataModel--_anonymous_namespace_--EnsureRegistryKeyExists_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::_anonymous_namespace_::EnsureRegistryKeyExists_::_1_::dtor$5 @ 0x180244E58 (_SystemSettings--DataModel--_anonymous_namespace_--EnsureRegistryKeyExists_--_1_--dtor$5.c)
 *     _wil::make_registry_watcher_::_1_::dtor$3 @ 0x1802572C9 (_wil--make_registry_watcher_--_1_--dtor$3.c)
 *     _ThemeAppModelWrapper::ValidateRegistry_::_1_::dtor$5 @ 0x1802577F7 (_ThemeAppModelWrapper--ValidateRegistry_--_1_--dtor$5.c)
 *     _StoreInstallSessionIdInRegistry_::_1_::dtor$4 @ 0x18025797F (_StoreInstallSessionIdInRegistry_--_1_--dtor$4.c)
 *     _ValidateRegistrySubKey_::_1_::dtor$0 @ 0x18025AC59 (_ValidateRegistrySubKey_--_1_--dtor$0.c)
 *     _ValidateRegistryRootState_::_1_::dtor$1 @ 0x18025AC6B (_ValidateRegistryRootState_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(
        HKEY *a1)
{
  HKEY v1; // rcx
  LSTATUS result; // eax

  v1 = *a1;
  if ( v1 )
    return RegCloseKey(v1);
  return result;
}
