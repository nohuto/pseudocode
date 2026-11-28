/*
 * XREFs of _CCachedFileUpdaterUI::OnUpdateRequested_::_1_::dtor$3 @ 0x180364015
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CCachedFileUpdaterUI::OnUpdateRequested_::_1_::dtor_3(
        __int64 a1,
        Microsoft::WRL::ComPtr<CGITCookieObject> *a2)
{
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(a2 + 6);
}
