/*
 * XREFs of _ModalWindowExperienceManager::_OnClientWindowReadyForPresentationChanged_::_1_::dtor$1 @ 0x1802DF78D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ModalWindowExperienceManager::_OnClientWindowReadyForPresentationChanged_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(a2 + 5);
}
