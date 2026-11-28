/*
 * XREFs of ?_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4GlomFlags@1@2@Z @ 0x1802D9A7C
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x1802D8958 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 * Callees:
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180006BE0 (-Stop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180006C8C (--0-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180023C84 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180043DBC (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$ScreenMode@AEBW40CProjectionManager@@@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAAXAEBW4ScreenMode@CProjectionManager@@@Z @ 0x1802D2480 (--$ScreenMode@AEBW40CProjectionManager@@@_DoStartProjectingActivity@ProjectionManagerTelemetry@@.c)
 *     ??$TraceDbgMsg@AEAY0EB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0EB@$$CBG@Z @ 0x1802D2DAC (--$TraceDbgMsg@AEAY0EB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0EB@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z @ 0x1802D32F8 (--$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0GK@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GK@$$CBG@Z @ 0x1802D3E40 (--$TraceDbgMsg@AEAY0GK@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GK@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0GN@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GN@$$CBG@Z @ 0x1802D3EE4 (--$TraceDbgMsg@AEAY0GN@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GN@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0HB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0HB@$$CBG@Z @ 0x1802D3F88 (--$TraceDbgMsg@AEAY0HB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0HB@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0HC@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0HC@$$CBG@Z @ 0x1802D402C (--$TraceDbgMsg@AEAY0HC@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0HC@$$CBG@Z.c)
 *     ??1_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QEAA@XZ @ 0x1802D4AAC (--1_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@KK@Z @ 0x1802D6C58 (-StartActivity@_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplicatio.c)
 *     ?_GetCachedScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x1802DA04C (-_GetCachedScreenMode@CProjectionManager@@AEAA-AW4ScreenMode@1@XZ.c)
 *     ?_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x1802DA554 (-_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_.c)
 *     ?_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x1802DAADC (-_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonit.c)
 */

__int64 __fastcall CProjectionManager::_DoSwapDisplays(
        CProjectionManager *a1,
        struct IImmersiveApplication *a2,
        struct IImmersiveApplication *a3,
        struct IImmersiveMonitor *a4,
        char a5,
        char a6)
{
  int v10; // ebx
  __int64 v11; // rcx
  int v12; // eax
  unsigned int v13; // ebx
  int Monitor; // eax
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rcx
  struct IImmersiveApplication *v18; // rdx
  __int64 v19; // rcx
  struct IUnknown *v21; // [rsp+30h] [rbp-D0h] BYREF
  struct IUnknown *v22; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v23[40]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v23,
    (__int64)"_DoSwapDisplaysActivity");
  v23[0] = &ProjectionManagerTelemetry::_DoSwapDisplaysActivity::`vftable';
  ProjectionManagerTelemetry::_DoSwapDisplaysActivity::StartActivity(
    (ProjectionManagerTelemetry::_DoSwapDisplaysActivity *)v23,
    a2,
    a3,
    a4,
    a5,
    a6);
  LODWORD(v21) = CProjectionManager::_GetCachedScreenMode(a1);
  v10 = (int)v21;
  ProjectionManagerTelemetry::_DoStartProjectingActivity::ScreenMode<enum CProjectionManager::ScreenMode const &>(
    (__int64)v23,
    (int *)&v21);
  if ( v10 != 3 )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[65]>(v11);
    goto LABEL_49;
  }
  v22 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v22);
  v12 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, struct IUnknown **))(*(_QWORD *)a2 + 232LL))(
          a2,
          &v22);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v21 = 0LL;
    if ( a3 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v21);
      Monitor = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, struct IUnknown **))(*(_QWORD *)a3 + 232LL))(
                  a3,
                  &v21);
      v13 = Monitor;
      if ( Monitor < 0 )
      {
        v15 = 1156LL;
LABEL_40:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v15,
          (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
          (const char *)(unsigned int)Monitor);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v21);
        goto LABEL_41;
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)&v21, (__int64)a4);
    }
    v16 = SHIsSameObject(v21, v22);
    if ( (a5 & 2) != 0 )
    {
      if ( (a6 & 2) != 0 )
      {
        if ( v16 )
        {
          ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoSwapDisplays - ta"
                                                                                 "rget and anchor both visible on same mo"
                                                                                 "nitor; don't swap");
LABEL_47:
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v21);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v22);
LABEL_49:
          wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
            (ProjectionManagerTelemetry::HandleClosingProjectionAppActivity *)v23,
            0);
          v13 = 0;
          goto LABEL_50;
        }
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[109]>(v17);
        if ( a3 )
        {
          Monitor = CProjectionManager::_SwitchAppToThisMonitor(a1, a3, (struct IImmersiveMonitor *)v22, 0);
          v13 = Monitor;
          if ( Monitor < 0 )
          {
            v15 = 1231LL;
            goto LABEL_40;
          }
        }
        Monitor = CProjectionManager::_SwitchAppToThisMonitor(a1, a2, (struct IImmersiveMonitor *)v21, 1);
        v13 = Monitor;
        if ( Monitor < 0 )
        {
          v15 = 1233LL;
          goto LABEL_40;
        }
        if ( (a5 & 4) == 0 || !a3 )
          goto LABEL_47;
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[106]>(v19);
      }
      else if ( v16 )
      {
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[113]>(v17);
        Monitor = CProjectionManager::_MoveToNextMonitor(a1, a2, (struct IImmersiveMonitor *)v22, 1);
        v13 = Monitor;
        if ( Monitor < 0 )
        {
          v15 = 1199LL;
          goto LABEL_40;
        }
        if ( !a3 )
          goto LABEL_47;
        Monitor = CProjectionManager::_SwitchAppToThisMonitor(a1, a3, (struct IImmersiveMonitor *)v22, 0);
        v13 = Monitor;
        if ( Monitor < 0 )
        {
          v15 = 1202LL;
          goto LABEL_40;
        }
      }
      else
      {
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoSwapDisplays - move"
                                                                               " target to the anchor's display and maxim"
                                                                               "ize anchor where target was");
        Monitor = CProjectionManager::_SwitchAppToThisMonitor(a1, a2, (struct IImmersiveMonitor *)v21, 1);
        v13 = Monitor;
        if ( Monitor < 0 )
        {
          v15 = 1208LL;
          goto LABEL_40;
        }
        if ( !a3 )
          goto LABEL_47;
        Monitor = CProjectionManager::_SwitchAppToThisMonitor(a1, a3, (struct IImmersiveMonitor *)v22, 0);
        v13 = Monitor;
        if ( Monitor < 0 )
        {
          v15 = 1211LL;
          goto LABEL_40;
        }
      }
      v18 = a3;
    }
    else
    {
      if ( v16 )
      {
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[114]>(v17);
        if ( a3 )
        {
          Monitor = CProjectionManager::_MoveToNextMonitor(a1, a3, (struct IImmersiveMonitor *)v21, 0);
          v13 = Monitor;
          if ( Monitor < 0 )
          {
            v15 = 1174LL;
            goto LABEL_40;
          }
        }
        Monitor = CProjectionManager::_SwitchAppToThisMonitor(a1, a2, (struct IImmersiveMonitor *)v21, 1);
        v13 = Monitor;
        if ( Monitor < 0 )
        {
          v15 = 1176LL;
          goto LABEL_40;
        }
      }
      else
      {
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoSwapDisplays - move"
                                                                               " anchor to the target's display and maxim"
                                                                               "ize target where anchor was");
        if ( a3 )
        {
          Monitor = CProjectionManager::_SwitchAppToThisMonitor(a1, a3, (struct IImmersiveMonitor *)v22, 0);
          v13 = Monitor;
          if ( Monitor < 0 )
          {
            v15 = 1183LL;
            goto LABEL_40;
          }
        }
        Monitor = CProjectionManager::_SwitchAppToThisMonitor(a1, a2, (struct IImmersiveMonitor *)v21, 1);
        v13 = Monitor;
        if ( Monitor < 0 )
        {
          v15 = 1185LL;
          goto LABEL_40;
        }
      }
      v18 = a2;
    }
    (*(void (__fastcall **)(_QWORD, struct IImmersiveApplication *))(**((_QWORD **)a1 + 35) + 24LL))(
      *((_QWORD *)a1 + 35),
      v18);
    goto LABEL_47;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1152LL,
    (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
    (const char *)(unsigned int)v12);
LABEL_41:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v22);
LABEL_50:
  ProjectionManagerTelemetry::_DoSwapDisplaysActivity::~_DoSwapDisplaysActivity((ProjectionManagerTelemetry::_DoSwapDisplaysActivity *)v23);
  return v13;
}
