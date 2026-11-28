/*
 * XREFs of ?GetIids@CFileSavePickerUIInternal@@WDA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800D4700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileSavePickerUIInternal::GetIids(__int64 a1, unsigned int *a2, _GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileSavePickerUIInternal,CFileSavePickerUIBase,1>,Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>::GetIids(
           (CFileSavePickerUIInternal *)(a1 - 48),
           a2,
           a3);
}
