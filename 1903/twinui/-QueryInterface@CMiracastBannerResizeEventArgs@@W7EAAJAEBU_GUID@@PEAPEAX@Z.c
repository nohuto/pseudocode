/*
 * XREFs of ?QueryInterface@CMiracastBannerResizeEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D0A90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMiracastBannerResizeEventArgs::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs>::QueryInterface(
           (CMiracastBannerResizeEventArgs *)(a1 - 8),
           a2,
           a3);
}
