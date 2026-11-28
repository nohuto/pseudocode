/*
 * XREFs of ?QueryInterface@CPickerClosingDeferral@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D51A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPickerClosingDeferral::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingDeferral>::QueryInterface(
           (CPickerClosingDeferral *)(a1 - 8),
           a2,
           a3);
}
