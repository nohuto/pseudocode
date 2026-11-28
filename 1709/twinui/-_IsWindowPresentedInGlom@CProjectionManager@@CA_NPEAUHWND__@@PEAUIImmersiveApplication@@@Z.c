/*
 * XREFs of ?_IsWindowPresentedInGlom@CProjectionManager@@CA_NPEAUHWND__@@PEAUIImmersiveApplication@@@Z @ 0x180392668
 * Callers:
 *     ?_CalculateGlomFlags@CProjectionManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@PEAW4GlomFlags@1@@Z @ 0x1803909F8 (-_CalculateGlomFlags@CProjectionManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@PEAW4Glo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AD460 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CProjectionManager::_IsWindowPresentedInGlom(HWND__ *hwnd, IImmersiveApplication *pGlom)
{
  bool v3; // di
  IObjectCollection *ptr; // rbx
  Microsoft::WRL::ComPtr<IImmersiveApplicationWindow> spWindow; // [rsp+68h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IObjectCollection> spWindows; // [rsp+70h] [rbp+40h] BYREF
  HWND__ *hwndPresented; // [rsp+78h] [rbp+48h] BYREF

  v3 = 0;
  spWindows.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&spWindows);
  if ( pGlom->GetWindows(pGlom, IAGWF_STRONGLY_NAMED, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, (void **)&spWindows) >= 0 )
  {
    ptr = spWindows.ptr_;
    spWindow.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWindow);
    if ( ptr->GetAt(ptr, 0, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, (void **)&spWindow.ptr_) >= 0
      && spWindow.ptr_->GetNativeWindow(spWindow.ptr_, &hwndPresented) >= 0 )
    {
      v3 = hwndPresented == hwnd;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWindow);
  }
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&spWindows);
  return v3;
}
