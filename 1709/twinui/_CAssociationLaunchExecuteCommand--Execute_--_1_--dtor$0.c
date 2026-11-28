/*
 * XREFs of _CAssociationLaunchExecuteCommand::Execute_::_1_::dtor$0 @ 0x180113C14
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAssociationLaunchExecuteCommand::Execute_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<CGITCookieObject> *a2)
{
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(a2 + 13);
}
