/*
 * XREFs of ??C?$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@QEBAPEAVApplicationIdentityInfo@@XZ @ 0x18018F20C
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KKPEAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x180190684 (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 * Callees:
 *     <none>
 */

ApplicationIdentityInfo *__fastcall Microsoft::WRL::ComPtr<ApplicationIdentityInfo>::operator->(
        Microsoft::WRL::ComPtr<ApplicationIdentityInfo> *this)
{
  return this->ptr_;
}
