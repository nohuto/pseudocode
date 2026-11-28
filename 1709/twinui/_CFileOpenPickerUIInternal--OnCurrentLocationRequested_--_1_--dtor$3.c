/*
 * XREFs of _CFileOpenPickerUIInternal::OnCurrentLocationRequested_::_1_::dtor$3 @ 0x18035C260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CFileOpenPickerUIInternal::OnCurrentLocationRequested_::_1_::dtor_3(
        __int64 a1,
        Microsoft::WRL::ComPtr<CGITCookieObject> *a2)
{
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(a2 + 10);
}
