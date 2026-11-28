/*
 * XREFs of ?SetLocationTitle@CPickerController@@UEAAJPEBG@Z @ 0x180338A30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerController::SetLocationTitle(CPickerController *this, const wchar_t *title)
{
  return ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IShellItemListControl> *, const wchar_t *))this[-1]._spShellItemListControl.ptr_[22].__vftable)(
           &this[-1]._spShellItemListControl,
           title);
}
