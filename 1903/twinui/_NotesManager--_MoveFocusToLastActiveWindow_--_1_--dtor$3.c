/*
 * XREFs of _NotesManager::_MoveFocusToLastActiveWindow_::_1_::dtor$3 @ 0x1802FEB9D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::_MoveFocusToLastActiveWindow_::_1_::dtor_3(
        __int64 a1,
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(a2 + 4);
}
