/*
 * XREFs of ?ViewGainedForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x18018F130
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z @ 0x18018C86C (-AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x18018E4AC (-ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 */

void __fastcall BadgeWindowController::ViewGainedForeground(BadgeWindowController *this, struct IApplicationView *a2)
{
  int v4; // eax
  __int64 v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( BadgeWindowController::ShouldAttachToView(this, (struct IUnknown *)a2) )
  {
    v4 = BadgeWindowController::AttachToView(this, a2);
    if ( v4 >= 0 )
    {
      v5 = *((_QWORD *)this + 48);
      if ( v5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        135LL,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        (const char *)(unsigned int)v4);
    }
  }
}
