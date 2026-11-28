/*
 * XREFs of ?QueryService@ComponentUIHostedActivationManager@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1802F2470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall ComponentUIHostedActivationManager::QueryService(
        IUnknown **this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  return IUnknown_QueryService(*(this - 4), a2, a3, a4);
}
