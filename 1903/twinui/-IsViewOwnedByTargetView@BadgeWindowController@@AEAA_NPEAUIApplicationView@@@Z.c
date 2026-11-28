/*
 * XREFs of ?IsViewOwnedByTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x1802004E0
 * Callers:
 *     ?ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ @ 0x180201228 (-ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x1802004C0 (-IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall BadgeWindowController::IsViewOwnedByTargetView(BadgeWindowController *this, IApplicationView *view)
{
  bool IsTargetView; // di
  Microsoft::WRL::ComPtr<IApplicationView> rootOwner; // [rsp+48h] [rbp+10h] BYREF

  IsTargetView = 0;
  rootOwner.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&rootOwner);
  if ( view->GetRootSwitchableOwner(view, (IApplicationView **)&rootOwner) >= 0 )
    IsTargetView = BadgeWindowController::IsTargetView(this, rootOwner.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&rootOwner);
  return IsTargetView;
}
