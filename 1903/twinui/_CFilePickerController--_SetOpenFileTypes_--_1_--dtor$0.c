/*
 * XREFs of _CFilePickerController::_SetOpenFileTypes_::_1_::dtor$0 @ 0x18035336E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CFilePickerController::_SetOpenFileTypes_::_1_::dtor_0(
        __int64 a1,
        CCoTaskMemPtr<_COMDLG_FILTERSPEC> *a2)
{
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(a2 + 10);
}
