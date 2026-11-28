/*
 * XREFs of ?QueryService@ComponentUIHostedActivationManager@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180358140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall ComponentUIHostedActivationManager::QueryService(
        ComponentUIHostedActivationManager *this,
        const _GUID *guidService,
        const _GUID *riid,
        void **ppv)
{
  return IUnknown_QueryService(this[-1].m_splashScreenVisual.ptr_, guidService, riid, ppv);
}
