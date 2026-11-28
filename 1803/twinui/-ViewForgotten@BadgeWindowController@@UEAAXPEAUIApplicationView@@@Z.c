/*
 * XREFs of ?ViewForgotten@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x18018F0B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?DetachFromTargetView@BadgeWindowController@@AEAAJXZ @ 0x18018D220 (-DetachFromTargetView@BadgeWindowController@@AEAAJXZ.c)
 *     ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x18018D920 (-IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 */

void __fastcall BadgeWindowController::ViewForgotten(BadgeWindowController *this, struct IUnknown *a2)
{
  int v4; // eax
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 40LL))(*((_QWORD *)this + 7));
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      166LL,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)v4);
  if ( BadgeWindowController::IsTargetView((struct IUnknown **)this, a2) )
  {
    v5 = BadgeWindowController::DetachFromTargetView(this);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        170LL,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        (const char *)(unsigned int)v5);
  }
}
