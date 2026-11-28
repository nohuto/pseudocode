/*
 * XREFs of ?Release@CFileOpenPickerUI@@UEAAKXZ @ 0x18031A3C0
 * Callers:
 *     ?Release@CFileOpenPickerUI@@W7EAAKXZ @ 0x1800D9100 (-Release@CFileOpenPickerUI@@W7EAAKXZ.c)
 *     ?Release@CFileOpenPickerUI@@WCA@EAAKXZ @ 0x1800D9110 (-Release@CFileOpenPickerUI@@WCA@EAAKXZ.c)
 *     ?Release@CFileOpenPickerUI@@WCI@EAAKXZ @ 0x1800D9120 (-Release@CFileOpenPickerUI@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFileOpenPickerUI::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileSavePickerUI,CFileSavePickerUIBase,1>>::Release(this);
}
