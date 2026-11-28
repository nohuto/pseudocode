/*
 * XREFs of ?QueryInterface@CHostedFlyoutHandler@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C8730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CHostedFlyoutHandler::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Actions::IActionHandler,Windows::ApplicationModel::Actions::IHostedActionHandler>::QueryInterface(
           (CHostedFlyoutHandler *)(a1 - 16),
           a2,
           a3);
}
