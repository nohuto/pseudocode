/*
 * XREFs of _CFileOpenPickerUIBase::v_OnClosing_::_1_::dtor$4 @ 0x18035E1FE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CFileOpenPickerUIBase::v_OnClosing_::_1_::dtor_4(
        __int64 a1,
        Microsoft::WRL::ComPtr<CGITCookieObject> *a2)
{
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(a2 + 12);
}
