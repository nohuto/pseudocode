/*
 * XREFs of _ModalWindowExperienceManager::s_ExitFullScreen_::_1_::dtor$3 @ 0x1802E1D28
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ModalWindowExperienceManager::s_ExitFullScreen_::_1_::dtor_3(
        __int64 a1,
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(a2 + 13);
}
