/*
 * XREFs of ?ReevaluateTargetView@BadgeWindowController@@AEAAXXZ @ 0x1801E1DD8
 * Callers:
 *     ?MoveSizeEnd@BadgeWindowController@@UEAAXXZ @ 0x1801E1540 (-MoveSizeEnd@BadgeWindowController@@UEAAXXZ.c)
 *     ?OnForegroundLost@BadgeWindowController@@UEAAXXZ @ 0x1801E1750 (-OnForegroundLost@BadgeWindowController@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z @ 0x1801E050C (-AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?DetachFromTargetView@BadgeWindowController@@AEAAJXZ @ 0x1801E0E24 (-DetachFromTargetView@BadgeWindowController@@AEAAJXZ.c)
 *     ?ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x1801E20A8 (-ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ @ 0x1801E2208 (-ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall BadgeWindowController::ReevaluateTargetView(BadgeWindowController *this)
{
  __int64 v2; // rbx
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IApplicationView *v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0LL;
  v2 = *((_QWORD *)this + 5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  if ( (*(int (__fastcall **)(__int64, struct IApplicationView **))(*(_QWORD *)v2 + 24LL))(v2, &v5) >= 0
    && v5
    && BadgeWindowController::ShouldAttachToView(this, v5) )
  {
    v3 = BadgeWindowController::AttachToView(this, v5);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x200,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        (const char *)(unsigned int)v3);
  }
  else if ( BadgeWindowController::ShouldDetachFromTargetView(this) )
  {
    BadgeWindowController::DetachFromTargetView(this);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
}
