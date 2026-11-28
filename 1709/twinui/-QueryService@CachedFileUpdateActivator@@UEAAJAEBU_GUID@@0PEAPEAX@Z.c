/*
 * XREFs of ?QueryService@CachedFileUpdateActivator@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180388F20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CachedFileUpdateActivator::QueryService(
        CachedFileUpdateActivator *this,
        const _GUID *guidService,
        const _GUID *riid,
        void **ppv)
{
  return IUnknown_QueryService(this[-1].m_activationExplorerBrowser.ptr_, guidService, riid, ppv);
}
