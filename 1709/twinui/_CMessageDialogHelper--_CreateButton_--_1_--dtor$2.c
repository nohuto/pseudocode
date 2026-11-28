/*
 * XREFs of _CMessageDialogHelper::_CreateButton_::_1_::dtor$2 @ 0x1801B770B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CMessageDialogHelper::_CreateButton_::_1_::dtor_2(
        __int64 a1,
        Microsoft::WRL::ComPtr<CGITCookieObject> *a2)
{
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(a2 + 8);
}
