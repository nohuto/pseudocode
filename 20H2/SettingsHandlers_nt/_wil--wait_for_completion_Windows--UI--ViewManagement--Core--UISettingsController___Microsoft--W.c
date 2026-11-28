/*
 * XREFs of _wil::wait_for_completion_Windows::UI::ViewManagement::Core::UISettingsController___Microsoft::WRL::ComPtr_Windows::UI::ViewManagement::Core::IUISettingsController____::_1_::dtor$0 @ 0x1802458F2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18000CA90 (--1-$ComPtr@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Wind.c)
 */

void __fastcall wil::wait_for_completion_Windows::UI::ViewManagement::Core::UISettingsController___Microsoft::WRL::ComPtr_Windows::UI::ViewManagement::Core::IUISettingsController____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(*(__int64 **)(a2 + 64));
  }
}
