/*
 * XREFs of _NotesManager::_SetWindowVisibility_::_1_::dtor$3 @ 0x18033706D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::_SetWindowVisibility_::_1_::dtor_3(
        __int64 a1,
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(a2 + 6);
}
