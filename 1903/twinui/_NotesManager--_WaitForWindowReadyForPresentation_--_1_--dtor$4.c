/*
 * XREFs of _NotesManager::_WaitForWindowReadyForPresentation_::_1_::dtor$4 @ 0x18030412D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::_WaitForWindowReadyForPresentation_::_1_::dtor_4(
        __int64 a1,
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(a2 + 21);
}
