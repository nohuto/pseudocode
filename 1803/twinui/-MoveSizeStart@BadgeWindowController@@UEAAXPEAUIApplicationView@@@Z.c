/*
 * XREFs of ?MoveSizeStart@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x18018D9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?DetachFromTargetView@BadgeWindowController@@AEAAJXZ @ 0x18018D220 (-DetachFromTargetView@BadgeWindowController@@AEAAJXZ.c)
 *     ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x18018D920 (-IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ @ 0x18018E60C (-ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ.c)
 */

void __fastcall BadgeWindowController::MoveSizeStart(BadgeWindowController *this, struct IUnknown *a2)
{
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    if ( BadgeWindowController::IsTargetView((struct IUnknown **)this, a2) )
    {
      v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 32LL))(*((_QWORD *)this + 3));
      if ( v3 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          98LL,
          (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
          (const char *)(unsigned int)v3);
    }
    else if ( BadgeWindowController::ShouldDetachFromTargetView(this) )
    {
      BadgeWindowController::DetachFromTargetView(this);
    }
  }
  *((_BYTE *)this + 48) = 1;
}
