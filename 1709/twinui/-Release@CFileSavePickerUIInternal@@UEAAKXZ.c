/*
 * XREFs of ?Release@CFileSavePickerUIInternal@@UEAAKXZ @ 0x18034F620
 * Callers:
 *     ?Release@CFileSavePickerUIInternal@@WDI@EAAKXZ @ 0x180109AE0 (-Release@CFileSavePickerUIInternal@@WDI@EAAKXZ.c)
 *     ?Release@CFileSavePickerUIInternal@@W7EAAKXZ @ 0x180109B40 (-Release@CFileSavePickerUIInternal@@W7EAAKXZ.c)
 *     ?Release@CFileSavePickerUIInternal@@WBA@EAAKXZ @ 0x180109B50 (-Release@CFileSavePickerUIInternal@@WBA@EAAKXZ.c)
 *     ?Release@CFileSavePickerUIInternal@@WBI@EAAKXZ @ 0x180109B60 (-Release@CFileSavePickerUIInternal@@WBI@EAAKXZ.c)
 *     ?Release@CFileSavePickerUIInternal@@WEA@EAAKXZ @ 0x180109B70 (-Release@CFileSavePickerUIInternal@@WEA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFileSavePickerUIInternal::Release(CFileSavePickerUIInternal *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileOpenPickerUIInternal,CFileOpenPickerUIBase,1>,Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>::Release(this);
}
