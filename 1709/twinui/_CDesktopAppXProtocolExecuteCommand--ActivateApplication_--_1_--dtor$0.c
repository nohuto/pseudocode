/*
 * XREFs of _CDesktopAppXProtocolExecuteCommand::ActivateApplication_::_1_::dtor$0 @ 0x180198E92
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDesktopAppXProtocolExecuteCommand::ActivateApplication_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<CGITCookieObject> *a2)
{
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(a2 + 7);
}
