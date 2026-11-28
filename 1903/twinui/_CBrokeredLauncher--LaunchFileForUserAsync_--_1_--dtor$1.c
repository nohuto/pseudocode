/*
 * XREFs of _CBrokeredLauncher::LaunchFileForUserAsync_::_1_::dtor$1 @ 0x18015CE98
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CBrokeredLauncher::LaunchFileForUserAsync_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(a2 + 4);
}
