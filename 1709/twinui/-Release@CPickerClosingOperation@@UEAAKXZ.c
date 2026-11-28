/*
 * XREFs of ?Release@CPickerClosingOperation@@UEAAKXZ @ 0x18035C6D0
 * Callers:
 *     ?Release@CPickerClosingOperation@@W7EAAKXZ @ 0x180109EC0 (-Release@CPickerClosingOperation@@W7EAAKXZ.c)
 *     ?Release@CPickerClosingOperation@@WBA@EAAKXZ @ 0x180109ED0 (-Release@CPickerClosingOperation@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CPickerClosingOperation::Release(CPickerClosingOperation *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingOperation,CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>>::Release(this);
}
