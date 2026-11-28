/*
 * XREFs of ?Release@CFileSavePickerUIInternal@@UEAAKXZ @ 0x18031A3D0
 * Callers:
 *     ?Release@CFileSavePickerUIInternal@@W7EAAKXZ @ 0x1800D9130 (-Release@CFileSavePickerUIInternal@@W7EAAKXZ.c)
 *     ?Release@CFileSavePickerUIInternal@@WBA@EAAKXZ @ 0x1800D9140 (-Release@CFileSavePickerUIInternal@@WBA@EAAKXZ.c)
 *     ?Release@CFileSavePickerUIInternal@@WBI@EAAKXZ @ 0x1800D9150 (-Release@CFileSavePickerUIInternal@@WBI@EAAKXZ.c)
 *     ?Release@CFileSavePickerUIInternal@@WDA@EAAKXZ @ 0x1800D9160 (-Release@CFileSavePickerUIInternal@@WDA@EAAKXZ.c)
 *     ?Release@CFileSavePickerUIInternal@@WDI@EAAKXZ @ 0x1800D9170 (-Release@CFileSavePickerUIInternal@@WDI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFileSavePickerUIInternal::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,ILightDismissNotification,IInputHostLayoutChanges>::Release(this);
}
