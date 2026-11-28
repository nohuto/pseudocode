/*
 * XREFs of _ModalWindowExperienceManager::s_ExitFullScreen_::_1_::dtor$2 @ 0x1802E1D1C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ModalWindowExperienceManager::s_ExitFullScreen_::_1_::dtor_2(
        __int64 a1,
        Microsoft::WRL::ComPtr<IAppLayoutItem> *a2)
{
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher>::~ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher>(a2 + 14);
}
