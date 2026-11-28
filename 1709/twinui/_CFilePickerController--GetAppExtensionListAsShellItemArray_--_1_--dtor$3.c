/*
 * XREFs of _CFilePickerController::GetAppExtensionListAsShellItemArray_::_1_::dtor$3 @ 0x18037908A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CFilePickerController::GetAppExtensionListAsShellItemArray_::_1_::dtor_3(
        __int64 a1,
        ObjectArrayAdapter<IVirtualDesktop> *a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>(a2 + 4);
}
