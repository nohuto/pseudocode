/*
 * XREFs of ?Release@CFileOpenPickerUI@@UEAAKXZ @ 0x18034F640
 * Callers:
 *     ?Release@CFileOpenPickerUI@@W7EAAKXZ @ 0x180109AD0 (-Release@CFileOpenPickerUI@@W7EAAKXZ.c)
 *     ?Release@CFileOpenPickerUI@@WCA@EAAKXZ @ 0x180109B20 (-Release@CFileOpenPickerUI@@WCA@EAAKXZ.c)
 *     ?Release@CFileOpenPickerUI@@WCI@EAAKXZ @ 0x180109B30 (-Release@CFileOpenPickerUI@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CFileOpenPickerUI::Release(CFileSavePickerUI *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileSavePickerUI,CFileSavePickerUIBase,1>>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IInspectable> *)this);
}
