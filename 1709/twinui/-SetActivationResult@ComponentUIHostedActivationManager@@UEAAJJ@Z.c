/*
 * XREFs of ?SetActivationResult@ComponentUIHostedActivationManager@@UEAAJJ@Z @ 0x1800B8900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ComponentUIHostedActivationManager::SetActivationResult(
        ComponentUIHostedActivationManager *this,
        HRESULT result)
{
  *(_DWORD *)&this->gap10 = result;
  return 0LL;
}
