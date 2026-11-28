/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AKPEAX@Z$1?PowerSettingUnregisterNotification@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18008A4D0
 * Callers:
 *     _Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor$18 @ 0x18008A3FD (_Microsoft--Diagnostics--SystemStateManager--SystemStateManager_--_1_--dtor$18.c)
 *     _Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor$19 @ 0x18008A410 (_Microsoft--Diagnostics--SystemStateManager--SystemStateManager_--_1_--dtor$19.c)
 * Callees:
 *     <none>
 */

DWORD __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,unsigned long (void *),&unsigned long PowerSettingUnregisterNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,unsigned long (void *),&unsigned long PowerSettingUnregisterNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(
        void **a1)
{
  void *v1; // rcx
  DWORD result; // eax

  v1 = *a1;
  if ( v1 )
    return PowerSettingUnregisterNotification(v1);
  return result;
}
