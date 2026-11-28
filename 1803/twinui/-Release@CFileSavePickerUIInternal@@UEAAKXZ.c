/*
 * XREFs of ?Release@CFileSavePickerUIInternal@@UEAAKXZ @ 0x180293ED0
 * Callers:
 *     ?Release@CFileSavePickerUIInternal@@WBI@EAAKXZ @ 0x180070D70 (-Release@CFileSavePickerUIInternal@@WBI@EAAKXZ.c)
 *     ?Release@CFileSavePickerUIInternal@@WDI@EAAKXZ @ 0x180070D80 (-Release@CFileSavePickerUIInternal@@WDI@EAAKXZ.c)
 *     ?Release@CFileSavePickerUIInternal@@W7EAAKXZ @ 0x180070DF0 (-Release@CFileSavePickerUIInternal@@W7EAAKXZ.c)
 *     ?Release@CFileSavePickerUIInternal@@WBA@EAAKXZ @ 0x180070E00 (-Release@CFileSavePickerUIInternal@@WBA@EAAKXZ.c)
 *     ?Release@CFileSavePickerUIInternal@@WDA@EAAKXZ @ 0x180070E10 (-Release@CFileSavePickerUIInternal@@WDA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFileSavePickerUIInternal::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,ILightDismissNotification,IInputHostLayoutChanges>::Release(this);
}
