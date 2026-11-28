/*
 * XREFs of ?VisibleFullScreenViewChanged@TabletModePositioner@@UEAAJPEAUIApplicationView@@0@Z @ 0x180423E00
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTabletMode@TabletModePositioner@@AEAA_NXZ @ 0x1800537D0 (-IsTabletMode@TabletModePositioner@@AEAA_NXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ShouldShowLauncher@TabletModePositioner@@AEAA_NXZ @ 0x180420028 (-ShouldShowLauncher@TabletModePositioner@@AEAA_NXZ.c)
 *     ?ShouldShowSnapAssist@TabletModePositioner@@AEAA_N_N@Z @ 0x180420068 (-ShouldShowSnapAssist@TabletModePositioner@@AEAA_N_N@Z.c)
 *     ?ShowLauncherOrSnapAssistInHole@TabletModePositioner@@AEAAJW4APP_LAYOUT_OPERATION_ACTIONS@@@Z @ 0x180420140 (-ShowLauncherOrSnapAssistInHole@TabletModePositioner@@AEAAJW4APP_LAYOUT_OPERATION_ACTIONS@@@Z.c)
 *     ?SwitchToEmptyLayoutHelper@TabletModePositioner@@AEAAJW4SwitchToEmptyLayoutFlags@@@Z @ 0x180422C34 (-SwitchToEmptyLayoutHelper@TabletModePositioner@@AEAAJW4SwitchToEmptyLayoutFlags@@@Z.c)
 *     ?TryClearFullScreenCachedAppLayout@TabletModePositioner@@AEAAXPEAUIApplicationView@@@Z @ 0x180423010 (-TryClearFullScreenCachedAppLayout@TabletModePositioner@@AEAAXPEAUIApplicationView@@@Z.c)
 */

__int64 __fastcall TabletModePositioner::VisibleFullScreenViewChanged(
        TabletModePositioner *this,
        IApplicationView *oldView,
        IApplicationView *newView)
{
  TabletModePositioner *v4; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  SwitchToEmptyLayoutFlags v8; // edx
  HRESULT v9; // eax
  unsigned int v10; // edi
  HRESULT v12; // eax
  unsigned int v13; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (TabletModePositioner *)((char *)this - 176);
  if ( !TabletModePositioner::IsTabletMode((TabletModePositioner *)((char *)this - 176)) )
    return 0LL;
  if ( v7 )
  {
    if ( !(*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v6 + 56) + 40LL))(*(_QWORD *)(v6 + 56)) )
    {
      v9 = TabletModePositioner::SwitchToEmptyLayoutHelper(v4, v8);
      v10 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x539u,
          "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
          v9);
        return v10;
      }
    }
  }
  if ( !oldView )
    return 0LL;
  TabletModePositioner::TryClearFullScreenCachedAppLayout(v4, oldView);
  if ( newView || !TabletModePositioner::ShouldShowLauncher(v4) && !TabletModePositioner::ShouldShowSnapAssist(v4, 0) )
    return 0LL;
  v12 = TabletModePositioner::ShowLauncherOrSnapAssistInHole(v4, ALOA_NONE);
  v13 = v12;
  if ( v12 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x546u,
    "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
    v12);
  return v13;
}
