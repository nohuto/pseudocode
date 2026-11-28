/*
 * XREFs of ?Release@CPickerClosingEventArgs@@UEAAKXZ @ 0x180219850
 * Callers:
 *     ?Release@CPickerClosingEventArgs@@W7EAAKXZ @ 0x180102AD0 (-Release@CPickerClosingEventArgs@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CPickerClosingEventArgs::Release(CPickerClosingEventArgs *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager> *)this);
}
