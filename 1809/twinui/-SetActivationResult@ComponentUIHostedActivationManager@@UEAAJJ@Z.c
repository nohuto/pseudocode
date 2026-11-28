/*
 * XREFs of ?SetActivationResult@ComponentUIHostedActivationManager@@UEAAJJ@Z @ 0x1800963D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ComponentUIHostedActivationManager::SetActivationResult(
        ComponentUIHostedActivationManager *this,
        int a2)
{
  *((_DWORD *)this + 34) = a2;
  return 0LL;
}
