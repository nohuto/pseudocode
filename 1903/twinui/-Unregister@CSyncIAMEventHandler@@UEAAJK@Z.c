/*
 * XREFs of ?Unregister@CSyncIAMEventHandler@@UEAAJK@Z @ 0x180147A90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSyncIAMEventHandler::Unregister(CSyncIAMEventHandler *this, unsigned int dwCookie)
{
  return CGITRegistrationList::Unregister(
           (CGITRegistrationList *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>,
           dwCookie);
}
