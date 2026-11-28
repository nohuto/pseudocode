/*
 * XREFs of ?ShouldHandlePresentationRequest@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIInspectable@@@Z @ 0x18019E6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CompactOverlayPositioner::ShouldHandlePresentationRequest(
        CompactOverlayPositioner *this,
        IApplicationView *view,
        IInspectable *inspectablePresentationSetting)
{
  unsigned int v5; // edi
  BOOL v6; // ebx
  IShellPositionerPriority *v7; // rcx
  IShellPositionerPriority *ptr; // rcx
  Microsoft::WRL::ComPtr<IPresentationRequestedArgs> setting; // [rsp+20h] [rbp-10h] BYREF
  __int64 v11; // [rsp+28h] [rbp-8h]
  unsigned int tempValue; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IShellPositionerPriority> spPriority; // [rsp+68h] [rbp+38h] BYREF

  v11 = -2LL;
  v5 = 0;
  setting.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&setting);
  if ( inspectablePresentationSetting->QueryInterface(
         inspectablePresentationSetting,
         &GUID_c7eb508d_5e36_46e2_8af4_b6f813539dbf,
         (void **)&setting) >= 0 )
  {
    if ( setting.ptr_->get_PresenterKind(setting.ptr_, &tempValue) < 0 )
    {
      spPriority.ptr_ = 0LL;
      if ( view->GetPositionerPriority(view, (IShellPositionerPriority **)&spPriority) < 0 )
      {
        ptr = spPriority.ptr_;
        if ( spPriority.ptr_ )
        {
          spPriority.ptr_ = 0LL;
          ptr->Release(ptr);
        }
      }
      else
      {
        v6 = ((__int64 (__fastcall *)(IShellPositionerPriority *))spPriority.ptr_->GetCurrentPositioner)(spPriority.ptr_) == 5;
        v7 = spPriority.ptr_;
        if ( spPriority.ptr_ )
        {
          spPriority.ptr_ = 0LL;
          v7->Release(v7);
        }
        v5 = v6;
      }
    }
    else
    {
      LOBYTE(v5) = tempValue == 1;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&setting);
  return v5;
}
