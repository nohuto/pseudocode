/*
 * XREFs of ?Release@CFileOpenPickerUI@@UEAAKXZ @ 0x180293EC0
 * Callers:
 *     ?Release@CFileOpenPickerUI@@WCI@EAAKXZ @ 0x180070D60 (-Release@CFileOpenPickerUI@@WCI@EAAKXZ.c)
 *     ?Release@CFileOpenPickerUI@@W7EAAKXZ @ 0x180070DD0 (-Release@CFileOpenPickerUI@@W7EAAKXZ.c)
 *     ?Release@CFileOpenPickerUI@@WCA@EAAKXZ @ 0x180070DE0 (-Release@CFileOpenPickerUI@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFileOpenPickerUI::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileSavePickerUI,CFileSavePickerUIBase,1>>::Release(this);
}
