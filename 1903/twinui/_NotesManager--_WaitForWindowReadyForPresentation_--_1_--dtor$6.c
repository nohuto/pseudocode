/*
 * XREFs of _NotesManager::_WaitForWindowReadyForPresentation_::_1_::dtor$6 @ 0x180304145
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::_WaitForWindowReadyForPresentation_::_1_::dtor_6(
        __int64 a1,
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(a2 + 19);
}
