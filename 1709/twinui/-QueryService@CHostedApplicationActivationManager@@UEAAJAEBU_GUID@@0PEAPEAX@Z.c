/*
 * XREFs of ?QueryService@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18017C670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CHostedApplicationActivationManager::QueryService(
        CHostedApplicationActivationManager *this,
        const _GUID *guidService,
        const _GUID *riid,
        void **ppv)
{
  return IUnknown_QueryService((IUnknown *)this[-1].m_connectedStandbyWnfSubscription.m_ptr, guidService, riid, ppv);
}
