/*
 * XREFs of _NotesManager::_HandleDisableActivationTimeoutPolicyTimerReturn_::_1_::dtor$1 @ 0x180332DDC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::_HandleDisableActivationTimeoutPolicyTimerReturn_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(a2 + 4);
}
