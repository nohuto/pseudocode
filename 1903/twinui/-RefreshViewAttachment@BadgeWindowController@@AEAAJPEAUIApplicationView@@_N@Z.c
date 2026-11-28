/*
 * XREFs of ?RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z @ 0x180200EC8
 * Callers:
 *     ?ImmersiveAppPresentedWindowChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x180200320 (-ImmersiveAppPresentedWindowChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 *     ?ViewEnterpriseChromePreferenceChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x180201BA0 (-ViewEnterpriseChromePreferenceChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 *     ?ViewEnterpriseStatusChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x180201BE0 (-ViewEnterpriseStatusChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z @ 0x1801FF538 (-AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?DetachFromTargetView@BadgeWindowController@@AEAAJXZ @ 0x1801FFE24 (-DetachFromTargetView@BadgeWindowController@@AEAAJXZ.c)
 *     ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x1802004C0 (-IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x1802010C8 (-ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ @ 0x180201228 (-ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ.c)
 */

__int64 __fastcall BadgeWindowController::RefreshViewAttachment(
        BadgeWindowController *this,
        IImmersiveApplication *view,
        bool raiseAccessibleAlert)
{
  IBadgeWindowAcc *ptr; // rcx
  HRESULT v7; // eax
  unsigned int v8; // edx
  IBadgeWindowAcc *v9; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( BadgeWindowController::IsTargetView(this, (IApplicationView *)view)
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
