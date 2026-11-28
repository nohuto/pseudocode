/*
 * XREFs of ?QueryService@ComponentUIHostedAppFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180301450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall ComponentUIHostedAppFrame::QueryService(
        IUnknown **this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  return IUnknown_QueryService(*(this - 3), a2, a3, a4);
}
