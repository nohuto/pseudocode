/*
 * XREFs of _ModalWindowExperienceManager::UnsubscribeFromServices_::_1_::dtor$5 @ 0x1802DD6D3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ModalWindowExperienceManager::UnsubscribeFromServices_::_1_::dtor_5(
        __int64 a1,
        Microsoft::WRL::ComPtr<IAppLayoutItem> *a2)
{
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher>::~ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher>(a2 + 26);
}
