/*
 * XREFs of ?OnActivationEnd@ComponentUIHostedActivationManager@@UEAAJJ_K@Z @ 0x180324040
 * Callers:
 *     <none>
 * Callees:
 *     ?MaybeFireAppReady@ComponentUIHostedActivationManager@@AEAAXXZ @ 0x180323F04 (-MaybeFireAppReady@ComponentUIHostedActivationManager@@AEAAXXZ.c)
 */

__int64 __fastcall ComponentUIHostedActivationManager::OnActivationEnd(
        ComponentUIHostedActivationManager *this,
        HRESULT activationResult,
        unsigned __int64 __formal)
{
  *(_DWORD *)&this->gap80 = activationResult;
  BYTE4(this->CImpWorkerWndProc::__vftable) = 1;
  ComponentUIHostedActivationManager::MaybeFireAppReady((ComponentUIHostedActivationManager *)((char *)this - 48));
  return 0LL;
}
