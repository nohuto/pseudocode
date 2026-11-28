/*
 * XREFs of ?QueryInterface@CHostedFlyoutHandler@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FD340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CHostedFlyoutHandler::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Actions::IActionHandler,Windows::ApplicationModel::Actions::IHostedActionHandler>::QueryInterface(
           (CHostedFlyoutHandler *)(a1 - 8),
           a2,
           a3);
}
