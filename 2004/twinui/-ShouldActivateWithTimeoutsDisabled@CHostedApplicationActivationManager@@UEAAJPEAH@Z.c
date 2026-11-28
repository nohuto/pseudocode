/*
 * XREFs of ?ShouldActivateWithTimeoutsDisabled@CHostedApplicationActivationManager@@UEAAJPEAH@Z @ 0x180130890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHostedApplicationActivationManager::ShouldActivateWithTimeoutsDisabled(
        CHostedApplicationActivationManager *this,
        int *a2)
{
  *a2 = (*((_DWORD *)this + 34) >> 1) & 1;
  return 0LL;
}
