/*
 * XREFs of ?_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4GlomFlags@1@2@Z @ 0x18033D3D8
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x18033C118 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 * Callees:
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800080C0 (-Stop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180008244 (--0-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x1800083A0 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18002ED5C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18002F344 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x180045E18 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x180045E3C (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$ScreenMode@AEBW40CProjectionManager@@@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAAXAEBW4ScreenMode@CProjectionManager@@@Z @ 0x180338994 (--$ScreenMode@AEBW40CProjectionManager@@@_DoStartProjectingActivity@ProjectionManagerTelemetry@@.c)
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z @ 0x180338A44 (--$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z.c)
 *     ??1_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QEAA@XZ @ 0x180338ECC (--1_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@KK@Z @ 0x18033ACE4 (-StartActivity@_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplicatio.c)
 *     ?_GetCachedScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x18033DB74 (-_GetCachedScreenMode@CProjectionManager@@AEAA-AW4ScreenMode@1@XZ.c)
 *     ?_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x18033E0C8 (-_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_.c)
 *     ?_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x18033E50C (-_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonit.c)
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
  __int64 v18; // rcx
  ProjectionManagerTelemetry *v19; // rax
  struct IImmersiveApplication *v20; // rdx
  __int64 v21; // rcx
  ProjectionManagerTelemetry *v22; // rax
  __int64 v23; // rcx
  ProjectionManagerTelemetry *v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rcx
  ProjectionManagerTelemetry *v27; // rax
  __int64 v28; // rcx
  ProjectionManagerTelemetry *v29; // rax
  struct IUnknown *v31; // [rsp+30h] [rbp-D0h] BYREF
  struct IUnknown *v32; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v33[40]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v33,
    (__int64)"_DoSwapDisplaysActivity");
  v33[0] = &ProjectionManagerTelemetry::_DoSwapDisplaysActivity::`vftable';
  ProjectionManagerTelemetry::_DoSwapDisplaysActivity::StartActivity(
    (ProjectionManagerTelemetry::_DoSwapDisplaysActivity *)v33,
    a2,
    a3,
    a4,
    a5,
    a6);
  LODWORD(v31) = CProjectionManager::_GetCachedScreenMode(a1);
  v10 = (int)v31;
  ProjectionManagerTelemetry::_DoStartProjectingActivity::ScreenMode<enum CProjectionManager::ScreenMode const &>(
    (__int64)v33,
    (int *)&v31);
  if ( v10 != 3 )
  {
    if ( ProjectionManagerTelemetry::IsEnabled(v11) )
    {
      v29 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                            v28,
                                            (void (__cdecl *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::TraceDbgMsg_(v29, L"CProjectionManager::_DoSwapDisplays - single monitor; do nothing");
    }
    goto LABEL_57;
  }
  v32 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v32);
  v12 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, struct IUnknown **))(*(_QWORD *)a2 + 232LL))(
          a2,
          &v32);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v31 = 0LL;
    if ( a3 )
    {
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v31);
      Monitor = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, struct IUnknown **))(*(_QWORD *)a3 + 232LL))(
                  a3,
                  &v31);
      v13 = Monitor;
      if ( Monitor < 0 )
      {
        v15 = 1156LL;
LABEL_46:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
          (const char *)(unsigned int)Monitor);
        Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v31);
        goto LABEL_47;
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)&v31, (__int64)a4);
    }
    v16 = SHIsSameObject(v31, v32);
    if ( (a5 & 2) != 0 )
    {
      if ( (a6 & 2) != 0 )
      {
        if ( v16 )
        {
          ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoSwapDisplays - ta"
                                                                                 "rget and anchor both visible on same mo"
                                                                                 "nitor; don't swap");
LABEL_54:
          Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v31);
          Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v32);
LABEL_57:
          wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
            (__int64)v33,
            0);
          v13 = 0;
          goto LABEL_58;
        }
        if ( ProjectionManagerTelemetry::IsEnabled(v17) )
        {
          v24 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                                v23,
                                                (void (__cdecl *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v24,
            L"CProjectionManager::_DoSwapDisplays - target and anchor are both visible on different monitors; swapping two");
        }
        if ( a3 )
        {
          Monitor = CProjectionManager::_SwitchAppToThisMonitor(a1, a3, (struct IImmersiveMonitor *)v32, 0);
          v13 = Monitor;
          if ( Monitor < 0 )
          {
            v15 = 1231LL;
            goto LABEL_46;
          }
        }
        Monitor = CProjectionManager::_SwitchAppToThisMonitor(a1, a2, (struct IImmersiveMonitor *)v31, 1);
        v13 = Monitor;
        if ( Monitor < 0 )
        {
          v15 = 1233LL;
          goto LABEL_46;
        }
        if ( (a5 & 4) == 0 || !a3 )
          goto LABEL_54;
        if ( ProjectionManagerTelemetry::IsEnabled(v25) )
        {
          v27 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                                v26,
                                                (void (__cdecl *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v27,
            L"CProjectionManager::_DoSwapDisplays - target was foreground; now give foreground to anchor after swapping");
        }
      }
      else if ( v16 )
      {
        if ( ProjectionManagerTelemetry::IsEnabled(v17) )
        {
          v22 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                                v21,
                                                (void (__cdecl *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v22,
            L"CProjectionManager::_DoSwapDisplays - move target to next available display and maximize anchor where target was");
        }
        Monitor = CProjectionManager::_MoveToNextMonitor(a1, a2, (struct IImmersiveMonitor *)v32, 1);
        v13 = Monitor;
        if ( Monitor < 0 )
        {
          v15 = 1199LL;
          goto LABEL_46;
        }
        if ( !a3 )
          goto LABEL_54;
        Monitor = CProjectionManager::_SwitchAppToThisMonitor(a1, a3, (struct IImmersiveMonitor *)v32, 0);
        v13 = Monitor;
        if ( Monitor < 0 )
        {
          v15 = 1202LL;
          goto LABEL_46;
        }
      }
      else
      {
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoSwapDisplays - move"
                                                                               " target to the anchor's display and maxim"
                                                                               "ize anchor where target was");
        Monitor = CProjectionManager::_SwitchAppToThisMonitor(a1, a2, (struct IImmersiveMonitor *)v31, 1);
        v13 = Monitor;
        if ( Monitor < 0 )
        {
          v15 = 1208LL;
          goto LABEL_46;
        }
        if ( !a3 )
          goto LABEL_54;
        Monitor = CProjectionManager::_SwitchAppToThisMonitor(a1, a3, (struct IImmersiveMonitor *)v32, 0);
        v13 = Monitor;
        if ( Monitor < 0 )
        {
          v15 = 1211LL;
          goto LABEL_46;
        }
      }
      v20 = a3;
    }
    else
    {
      if ( v16 )
      {
        if ( ProjectionManagerTelemetry::IsEnabled(v17) )
        {
          v19 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                                v18,
                                                (void (__cdecl *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v19,
            L"CProjectionManager::_DoSwapDisplays - move anchor to next available display and maximize target where anchor was.");
        }
        if ( a3 )
        {
          Monitor = CProjectionManager::_MoveToNextMonitor(a1, a3, (struct IImmersiveMonitor *)v31, 0);
          v13 = Monitor;
          if ( Monitor < 0 )
          {
            v15 = 1174LL;
            goto LABEL_46;
          }
        }
        Monitor = CProjectionManager::_SwitchAppToThisMonitor(a1, a2, (struct IImmersiveMonitor *)v31, 1);
        v13 = Monitor;
        if ( Monitor < 0 )
        {
          v15 = 1176LL;
          goto LABEL_46;
        }
      }
      else
      {
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoSwapDisplays - move"
                                                                               " anchor to the target's display and maxim"
                                                                               "ize target where anchor was");
        if ( a3 )
        {
          Monitor = CProjectionManager::_SwitchAppToThisMonitor(a1, a3, (struct IImmersiveMonitor *)v32, 0);
          v13 = Monitor;
          if ( Monitor < 0 )
          {
            v15 = 1183LL;
            goto LABEL_46;
          }
        }
        Monitor = CProjectionManager::_SwitchAppToThisMonitor(a1, a2, (struct IImmersiveMonitor *)v31, 1);
        v13 = Monitor;
        if ( Monitor < 0 )
        {
          v15 = 1185LL;
          goto LABEL_46;
        }
      }
      v20 = a2;
    }
    (*(void (__fastcall **)(_QWORD *, struct IImmersiveApplication *))(**((_QWORD **)a1 + 35) + 24LL))(
      *((_QWORD **)a1 + 35),
      v20);
    goto LABEL_54;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x480,
    (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
    (const char *)(unsigned int)v12);
LABEL_47:
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v32);
LABEL_58:
  ProjectionManagerTelemetry::_DoSwapDisplaysActivity::~_DoSwapDisplaysActivity((ProjectionManagerTelemetry::_DoSwapDisplaysActivity *)v33);
  return v13;
}
