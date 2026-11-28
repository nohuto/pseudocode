/*
 * XREFs of ??0UIElementSnapshot@@QEAA@AEBV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@Z @ 0x180245520
 * Callers:
 *     ??$make_shared@VUIElementSnapshot@@AEBV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@YA?AV?$shared_ptr@VUIElementSnapshot@@@0@AEBV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@0@@Z @ 0x180245420 (--$make_shared@VUIElementSnapshot@@AEBV-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AEBV-$sha.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801113D8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180133570 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ?GetProcessId@UIElementSnapshot@@UEBAKXZ @ 0x180245C00 (-GetProcessId@UIElementSnapshot@@UEBAKXZ.c)
 */

// Hidden C++ exception states: #wind=4
UIElementSnapshot *__fastcall UIElementSnapshot::UIElementSnapshot(UIElementSnapshot *this, __int64 *a2, __int64 *a3)
{
  __int64 *v5; // rcx
  const char *v6; // r9
  int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_QWORD *)this = &IUIElementSnapshot::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *(_QWORD *)this = &UIElementSnapshot::`vftable';
  v5 = (__int64 *)((char *)this + 24);
  *v5 = *a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v5);
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
    (_QWORD *)this + 4,
    a3);
  if ( *a3 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a3 + 8LL))(*a3);
    if ( UIElementSnapshot::GetProcessId(this) != v7 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x22,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\uielementsnapshot.cpp",
        v6);
  }
  return this;
}
