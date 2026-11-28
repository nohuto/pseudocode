/*
 * XREFs of ?RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z @ 0x1801E1E9C
 * Callers:
 *     ?ImmersiveAppPresentedWindowChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x1801E12E0 (-ImmersiveAppPresentedWindowChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 *     ?ViewEnterpriseChromePreferenceChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x1801E2AA0 (-ViewEnterpriseChromePreferenceChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 *     ?ViewEnterpriseStatusChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x1801E2AE0 (-ViewEnterpriseStatusChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z @ 0x1801E050C (-AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?DetachFromTargetView@BadgeWindowController@@AEAAJXZ @ 0x1801E0E24 (-DetachFromTargetView@BadgeWindowController@@AEAAJXZ.c)
 *     ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x1801E1484 (-IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x1801E20A8 (-ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ @ 0x1801E2208 (-ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ.c)
 */

__int64 __fastcall BadgeWindowController::RefreshViewAttachment(
        BadgeWindowController *this,
        struct IApplicationView *a2,
        char a3)
{
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( BadgeWindowController::IsTargetView((struct IUnknown **)this, (struct IUnknown *)a2)
    && BadgeWindowController::ShouldDetachFromTargetView(this) )
  {
    v6 = *((_QWORD *)this + 48);
    if ( v6 && a3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 40LL))(v6);
    v7 = BadgeWindowController::DetachFromTargetView(this);
    if ( v7 < 0 )
    {
      v8 = 534LL;
LABEL_11:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        (const char *)(unsigned int)v7);
    }
  }
  else if ( BadgeWindowController::ShouldAttachToView(this, a2) )
  {
    v7 = BadgeWindowController::AttachToView(this, a2);
    if ( v7 < 0 )
    {
      v8 = 538LL;
      goto LABEL_11;
    }
    v9 = *((_QWORD *)this + 48);
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
  }
  return 0LL;
}
