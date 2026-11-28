/*
 * XREFs of ?SetBehaviors@CHostedApplicationActivationManager@@UEAAJW4HOSTED_APPLICATION_ACTIVATION_MANAGER_BEHAVIORS@@@Z @ 0x180095190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHostedApplicationActivationManager::SetBehaviors(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 168) = a2;
  return 0LL;
}
