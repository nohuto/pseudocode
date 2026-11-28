/*
 * XREFs of ?UnregisterForSettingChange@CImmersiveSettingsCache@@UEAAJK@Z @ 0x180371E60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveSettingsCache::UnregisterForSettingChange(
        CImmersiveSettingsCache *this,
        unsigned int dwCookie)
{
  return CGITRegistrationList::Unregister(
           (CGITRegistrationList *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>,
           dwCookie);
}
