/*
 * XREFs of _NotesManager::NotesManager_::_1_::dtor$2 @ 0x1800C1F3D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NotesManager::NotesManager_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return std::map<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>,EventRegistrationToken>::~map<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>,EventRegistrationToken>(*(_QWORD *)(a2 + 64) + 312LL);
}
