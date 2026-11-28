/*
 * XREFs of ??C?$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@QEBAPEAVApplicationIdentityInfo@@XZ @ 0x180170F50
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KKPEAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x18000EF6C (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ApplicationIdentityInfo>::operator->(__int64 a1)
{
  return *(_QWORD *)a1;
}
