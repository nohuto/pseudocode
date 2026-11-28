/*
 * XREFs of ?ShouldActivateWithTimeoutsDisabled@CHostedApplicationActivationManager@@UEAAJPEAH@Z @ 0x180130AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHostedApplicationActivationManager::ShouldActivateWithTimeoutsDisabled(
        CHostedApplicationActivationManager *this,
        unsigned int *disableTimeouts)
{
  *disableTimeouts = (this->m_activationContextId >> 1) & 1;
  return 0LL;
}
