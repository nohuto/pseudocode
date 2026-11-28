/*
 * XREFs of ?Release@CFileOpenPickerUI@@UEAAKXZ @ 0x18031B2A0
 * Callers:
 *     ?Release@CFileOpenPickerUI@@W7EAAKXZ @ 0x1800D4EA0 (-Release@CFileOpenPickerUI@@W7EAAKXZ.c)
 *     ?Release@CFileOpenPickerUI@@WCA@EAAKXZ @ 0x1800D4EB0 (-Release@CFileOpenPickerUI@@WCA@EAAKXZ.c)
 *     ?Release@CFileOpenPickerUI@@WCI@EAAKXZ @ 0x1800D4EC0 (-Release@CFileOpenPickerUI@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFileOpenPickerUI::Release(CFileSavePickerUI *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileSavePickerUI,CFileSavePickerUIBase,1>>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IInspectable> *)this);
}
