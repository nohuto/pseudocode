/*
 * XREFs of ?ReevaluateTargetView@BadgeWindowController@@AEAAXXZ @ 0x180200E08
 * Callers:
 *     ?MoveSizeEnd@BadgeWindowController@@UEAAXXZ @ 0x180200570 (-MoveSizeEnd@BadgeWindowController@@UEAAXXZ.c)
 *     ?OnForegroundLost@BadgeWindowController@@UEAAXXZ @ 0x180200780 (-OnForegroundLost@BadgeWindowController@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z @ 0x1801FF538 (-AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?DetachFromTargetView@BadgeWindowController@@AEAAJXZ @ 0x1801FFE24 (-DetachFromTargetView@BadgeWindowController@@AEAAJXZ.c)
 *     ?ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x1802010C8 (-ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ @ 0x180201228 (-ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall BadgeWindowController::ReevaluateTargetView(BadgeWindowController *this)
{
  IEnterpriseChromeManagerInternal *ptr; // rbx
  HRESULT v3; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IApplicationView> foregroundView; // [rsp+40h] [rbp+8h] BYREF

  foregroundView.ptr_ = 0LL;
  ptr = this->m_chromeManagerInternal.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&foregroundView);
  if ( ptr->GetForegroundView(ptr, &foregroundView.ptr_) >= 0
    && foregroundView.ptr_
    && BadgeWindowController::ShouldAttachToView(this, foregroundView.ptr_) )
  {
    v3 = BadgeWindowController::AttachToView(this, (IImmersiveApplication *)foregroundView.ptr_);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x200u,
        "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        v3);
  }
  else if ( BadgeWindowController::ShouldDetachFromTargetView(this) )
  {
    BadgeWindowController::DetachFromTargetView(this);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&foregroundView);
}
