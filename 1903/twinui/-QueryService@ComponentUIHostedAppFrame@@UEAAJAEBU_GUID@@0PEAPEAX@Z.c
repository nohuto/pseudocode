/*
 * XREFs of ?QueryService@ComponentUIHostedAppFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180332FE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall ComponentUIHostedAppFrame::QueryService(
        ComponentUIHostedAppFrame *this,
        const _GUID *guidService,
        const _GUID *riid,
        void **ppv)
{
  return IUnknown_QueryService((IUnknown *)this[-1].m_monitorHostedApp._shMonitoredObject._obj, guidService, riid, ppv);
}
