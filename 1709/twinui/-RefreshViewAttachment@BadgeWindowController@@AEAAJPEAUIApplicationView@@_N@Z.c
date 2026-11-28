/*
 * XREFs of ?RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z @ 0x18023D67C
 * Callers:
 *     ?ImmersiveAppPresentedWindowChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x18023CBC0 (-ImmersiveAppPresentedWindowChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 *     ?ViewEnterpriseChromePreferenceChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x18023E290 (-ViewEnterpriseChromePreferenceChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 *     ?ViewEnterpriseStatusChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x18023E2C0 (-ViewEnterpriseStatusChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z @ 0x18023BDBC (-AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?DetachFromTargetView@BadgeWindowController@@AEAAJXZ @ 0x18023C6D0 (-DetachFromTargetView@BadgeWindowController@@AEAAJXZ.c)
 *     ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x18023CCC0 (-IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x18023D858 (-ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ @ 0x18023D9B4 (-ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ.c)
 */

__int64 __fastcall BadgeWindowController::RefreshViewAttachment(
        BadgeWindowController *this,
        IAppLayoutItem *view,
        bool raiseAccessibleAlert)
{
  IBadgeWindowAcc *ptr; // rcx
  HRESULT v7; // eax
  unsigned int v8; // edx
  IBadgeWindowAcc *v9; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( BadgeWindowController::IsTargetView(
         this,
         (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *)view)
    && BadgeWindowController::ShouldDetachFromTargetView(this) )
  {
    ptr = this->m_accessibleObject.ptr_;
    if ( ptr && raiseAccessibleAlert )
      ptr->ViewEnterpriseStatusLost(ptr);
    v7 = BadgeWindowController::DetachFromTargetView(this);
    if ( v7 < 0 )
    {
      v8 = 534;
LABEL_11:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        v8,
        "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        v7);
    }
  }
  else if ( BadgeWindowController::ShouldAttachToView(this, (IApplicationView *)view) )
  {
    v7 = BadgeWindowController::AttachToView(this, view);
    if ( v7 < 0 )
    {
      v8 = 538;
      goto LABEL_11;
    }
    v9 = this->m_accessibleObject.ptr_;
    if ( v9 )
      v9->BadgeWindowShown(v9);
  }
  return 0LL;
}
