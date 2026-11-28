/*
 * XREFs of ?Unregister@CFullScreenManager@@UEAAJK@Z @ 0x1802675A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFullScreenManager::Unregister(CSyncIAMEventHandler *this, unsigned int dwCookie)
{
  return CGITRegistrationList::Unregister(
           (CGITRegistrationList *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>,
           dwCookie);
}
