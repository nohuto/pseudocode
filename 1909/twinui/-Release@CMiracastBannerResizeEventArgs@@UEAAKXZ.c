/*
 * XREFs of ?Release@CMiracastBannerResizeEventArgs@@UEAAKXZ @ 0x1801D7EA0
 * Callers:
 *     ?Release@CPickerClosingEventArgs@@W7EAAKXZ @ 0x1800D31E0 (-Release@CPickerClosingEventArgs@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CMiracastBannerResizeEventArgs::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs>::Release(this);
}
