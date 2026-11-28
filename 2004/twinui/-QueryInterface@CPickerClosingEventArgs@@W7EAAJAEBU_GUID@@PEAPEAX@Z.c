/*
 * XREFs of ?QueryInterface@CPickerClosingEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D39B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerClosingEventArgs::QueryInterface(__int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs>::QueryInterface(a1 - 8);
}
