/*
 * XREFs of ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x18015BF6C
 * Callers:
 *     ?SetSite@CImmersiveOpenWithUI@@UEAAJPEAUIUnknown@@@Z @ 0x18026F820 (-SetSite@CImmersiveOpenWithUI@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Attach@?$ComPtr@VCTargetViewSizePreference@@@WRL@Microsoft@@QEAAXPEAVCTargetViewSizePreference@@@Z @ 0x18000BC7C (-Attach@-$ComPtr@VCTargetViewSizePreference@@@WRL@Microsoft@@QEAAXPEAVCTargetViewSizePreference@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IUnknown_GetParentWindow(IUnknown *punkSite, HWND__ **phwnd)
{
  HRESULT Window; // ebx
  IUnknown *punk; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> punkRelease; // [rsp+50h] [rbp+18h] BYREF

  punk = punkSite;
  punkRelease.ptr_ = 0LL;
  do
  {
    Window = IUnknown_GetWindow(punkSite, phwnd);
    if ( Window < 0 && IUnknown_GetSite(punk, &GUID_00000000_0000_0000_c000_000000000046, (void **)&punk) >= 0 )
      Microsoft::WRL::ComPtr<CTargetViewSizePreference>::Attach(
        (Microsoft::WRL::ComPtr<CLaunchToMonitor> *)&punkRelease,
        (CLaunchToMonitor *)punk);
    punkSite = punk;
  }
  while ( punk && Window < 0 );
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&punkRelease);
  return (unsigned int)Window;
}
