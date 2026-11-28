/*
 * XREFs of _Microsoft::WRL::Details::Make_CSplashScreenUIController_HWND_______ptr64_&___ptr64_enum_SPLASHSCREEN_IMAGE_TYPE_&___ptr64_std::shared_ptr_SplashScreen::CSplashScreenConfiguration__&___ptr64__::_1_::dtor$0 @ 0x18040A13D
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800EDCC0 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::WRL::Details::Make_CSplashScreenUIController_HWND_______ptr64_____ptr64_enum_SPLASHSCREEN_IMAGE_TYPE_____ptr64_std::shared_ptr_SplashScreen::CSplashScreenConfiguration______ptr64__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(*(Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> **)(a2 + 96));
  }
}
