/*
 * XREFs of ?IsShellExperience@CHostedApplicationActivationManager@@UEAAJPEAH@Z @ 0x180130FD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHostedApplicationActivationManager::IsShellExperience(
        CHostedApplicationActivationManager *this,
        int *a2)
{
  *a2 = *((_BYTE *)this + 67) != 0;
  return 0LL;
}
