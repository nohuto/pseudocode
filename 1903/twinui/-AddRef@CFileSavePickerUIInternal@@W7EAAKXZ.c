/*
 * XREFs of ?AddRef@CFileSavePickerUIInternal@@W7EAAKXZ @ 0x1800D0B90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFileSavePickerUIInternal::AddRef(__int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDevicePickerExperienceManager,ILightDismissNotification,Windows::Foundation::IClosable>::AddRef((CStorageLibraryUI *)(a1 - 8));
}
