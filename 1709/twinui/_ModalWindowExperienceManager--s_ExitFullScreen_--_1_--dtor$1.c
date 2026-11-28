/*
 * XREFs of _ModalWindowExperienceManager::s_ExitFullScreen_::_1_::dtor$1 @ 0x1802E1D10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ModalWindowExperienceManager::s_ExitFullScreen_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<IAppLayoutItem> *a2)
{
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher>::~ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher>(a2 + 12);
}
