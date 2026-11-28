/*
 * XREFs of ?Release@CMiracastBannerResizeEventArgs@@UEAAKXZ @ 0x1801D9360
 * Callers:
 *     ?Release@CPickerClosingEventArgs@@W7EAAKXZ @ 0x1800CEB80 (-Release@CPickerClosingEventArgs@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CMiracastBannerResizeEventArgs::Release(CPickerClosingEventArgs *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager> *)this);
}
