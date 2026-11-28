/*
 * XREFs of ?GetTargetMonitorFromSite@DesktopAppXActivator@@AEAAPEAUHMONITOR__@@XZ @ 0x180190588
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KKPEAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x180190684 (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
HMONITOR__ *__fastcall DesktopAppXActivator::GetTargetMonitorFromSite(DesktopAppXActivator *this)
{
  HMONITOR__ *v1; // rdi
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,Microsoft::WRL::FtmBase> *v2; // rbx
  HMONITOR__ *innerMonitor; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v5; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<ILaunchTargetMonitor> monitorSite; // [rsp+60h] [rbp+30h] BYREF

  v1 = 0LL;
  monitorSite.ptr_ = 0LL;
  v2 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,Microsoft::WRL::FtmBase>;
  v5.ptr_ = 0LL;
  LODWORD(innerMonitor) = 2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  v2->GetSite(v2, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v5.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&monitorSite);
  LOBYTE(v2) = IUnknown_QueryService(
                 v5.ptr_,
                 &GUID_8d547fa1_cc45_40c8_b7c1_d48c183f13f3,
                 &GUID_266fbc7e_490d_46ed_a96b_2274db252003,
                 (void **)&monitorSite.ptr_) >= 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  if ( (_BYTE)v2 )
  {
    innerMonitor = 0LL;
    if ( monitorSite.ptr_->GetMonitor(monitorSite.ptr_, &innerMonitor) >= 0 )
      v1 = innerMonitor;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&monitorSite);
  return v1;
}
