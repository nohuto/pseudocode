/*
 * XREFs of ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x1802D8F24
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x1802D8958 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 * Callees:
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180006BE0 (-Stop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180006C8C (--0-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x18000EA8C (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180023C84 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18002CDA0 (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180043DBC (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$ScreenMode@AEBW40CProjectionManager@@@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAAXAEBW4ScreenMode@CProjectionManager@@@Z @ 0x1802D2480 (--$ScreenMode@AEBW40CProjectionManager@@@_DoStartProjectingActivity@ProjectionManagerTelemetry@@.c)
 *     ??$TraceDbgMsg@AEAY0DN@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0DN@$$CBG@Z @ 0x1802D2C5C (--$TraceDbgMsg@AEAY0DN@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0DN@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z @ 0x1802D32F8 (--$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0FA@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0FA@$$CBG@Z @ 0x1802D34E8 (--$TraceDbgMsg@AEAY0FA@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0FA@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0FH@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0FH@$$CBG@Z @ 0x1802D3798 (--$TraceDbgMsg@AEAY0FH@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0FH@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0GD@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GD@$$CBG@Z @ 0x1802D3CF0 (--$TraceDbgMsg@AEAY0GD@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GD@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0IE@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0IE@$$CBG@Z @ 0x1802D42E4 (--$TraceDbgMsg@AEAY0IE@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0IE@$$CBG@Z.c)
 *     ??1_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAA@XZ @ 0x1802D4A5C (--1_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAA@XZ.c)
 *     _lambda_d7c0a5f65e24b30117f57809717672be_::operator() @ 0x1802D4AD4 (_lambda_d7c0a5f65e24b30117f57809717672be_--operator().c)
 *     ?Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z @ 0x1802D4CE8 (-Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z.c)
 *     ?GetAndRemove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAU2@@Z @ 0x1802D5618 (-GetAndRemove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAU2@@Z.c)
 *     ?StartActivity@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGKK@Z @ 0x1802D6880 (-StartActivity@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplica.c)
 *     ?_GetCachedScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x1802DA04C (-_GetCachedScreenMode@CProjectionManager@@AEAA-AW4ScreenMode@1@XZ.c)
 *     ?_GetPrimaryMonitor@CProjectionManager@@AEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x1802DA23C (-_GetPrimaryMonitor@CProjectionManager@@AEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?_MaximizeViewOnCurrentMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x1802DA3F4 (-_MaximizeViewOnCurrentMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x1802DA554 (-_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_.c)
 *     ?_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x1802DAADC (-_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonit.c)
 *     ?GetHMONITORFromDeviceId@@YAJPEBGPEAPEAUHMONITOR__@@@Z @ 0x1802DB830 (-GetHMONITORFromDeviceId@@YAJPEBGPEAPEAUHMONITOR__@@@Z.c)
 */

__int64 __fastcall CProjectionManager::_DoStartProjecting(
        __int64 a1,
        struct IImmersiveApplication *a2,
        struct IUnknown *a3,
        struct IImmersiveMonitor *a4,
        const WCHAR *pwsz,
        char a6,
        char a7,
        struct IProjectionContext *a8)
{
  int HMONITORFromDeviceId; // eax
  __int64 v12; // rcx
  int ViewForApplication; // edi
  __int64 v14; // rdx
  __int64 v15; // rbx
  __int64 v16; // rcx
  HMONITOR v17; // rbx
  __int64 v18; // rcx
  void **v19; // rax
  struct IApplicationView **v20; // r9
  struct IImmersiveMonitor *v21; // rbx
  int v22; // eax
  int v23; // edi
  __int64 v24; // rcx
  int Monitor; // eax
  __int64 v26; // rdx
  struct IImmersiveMonitor *v27; // rcx
  int PrimaryMonitor; // eax
  __int64 v29; // rdx
  __int64 v30; // rdi
  char v31; // di
  __int64 *v32; // rcx
  int v33; // eax
  int v34; // eax
  __int64 v35; // rdx
  int v36; // eax
  __int64 v37; // r9
  __int64 v38; // rdx
  int v39; // eax
  struct IImmersiveMonitor *v41; // [rsp+40h] [rbp-C0h] BYREF
  struct IImmersiveMonitor *v42; // [rsp+48h] [rbp-B8h] BYREF
  void *v43; // [rsp+50h] [rbp-B0h] BYREF
  struct IUnknown *v44; // [rsp+58h] [rbp-A8h] BYREF
  struct IImmersiveMonitor *v45; // [rsp+60h] [rbp-A0h] BYREF
  HMONITOR v46; // [rsp+68h] [rbp-98h] BYREF
  int v47; // [rsp+70h] [rbp-90h] BYREF
  struct IProjectionContext *v48; // [rsp+78h] [rbp-88h] BYREF
  __int128 v49; // [rsp+80h] [rbp-80h]
  struct IProjectionContext **v50; // [rsp+90h] [rbp-70h]
  __int128 v51; // [rsp+98h] [rbp-68h] BYREF
  struct IProjectionContext **v52; // [rsp+A8h] [rbp-58h]
  char v53; // [rsp+B0h] [rbp-50h]
  _QWORD v54[40]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+158h]

  v48 = a8;
  v44 = a3;
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v54,
    (__int64)"_DoStartProjectingActivity");
  v54[0] = &ProjectionManagerTelemetry::_DoStartProjectingActivity::`vftable';
  ProjectionManagerTelemetry::_DoStartProjectingActivity::StartActivity(
    (ProjectionManagerTelemetry::_DoStartProjectingActivity *)v54,
    a2,
    (struct IImmersiveApplication *)v44,
    a4,
    pwsz,
    a6,
    a7);
  (*(void (__fastcall **)(struct IProjectionContext *, struct IImmersiveApplication *))(*(_QWORD *)v48 + 88LL))(v48, a2);
  v45 = 0LL;
  if ( !pwsz )
    goto LABEL_8;
  HMONITORFromDeviceId = GetHMONITORFromDeviceId((const unsigned __int16 *)pwsz, &v46);
  ViewForApplication = HMONITORFromDeviceId;
  if ( HMONITORFromDeviceId >= 0 )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[99]>(v12);
    v15 = *(_QWORD *)(a1 + 272);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v45);
    HMONITORFromDeviceId = (*(__int64 (__fastcall **)(__int64, HMONITOR, struct IImmersiveMonitor **))(*(_QWORD *)v15 + 48LL))(
                             v15,
                             v46,
                             &v45);
    ViewForApplication = HMONITORFromDeviceId;
    if ( HMONITORFromDeviceId < 0 )
    {
      v14 = 951LL;
      goto LABEL_6;
    }
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[132]>(v16);
LABEL_8:
    v17 = 0LL;
    v46 = 0LL;
    if ( !v44 )
      goto LABEL_19;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v46);
    if ( (int)CProjectingAppList::GetAndRemove(
                (RTL_SRWLOCK *)(a1 + 200),
                (struct IImmersiveApplication *)v44,
                (struct IImmersiveApplication **)&v46) >= 0 )
    {
      v17 = v46;
      if ( !(unsigned int)SHIsSameObject((struct IUnknown *)v46, (struct IUnknown *)a2) )
        goto LABEL_19;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v46);
LABEL_18:
      v17 = v46;
LABEL_19:
      *((_QWORD *)&v49 + 1) = a1;
      *(_QWORD *)&v49 = &v44;
      v53 = 1;
      v50 = &v48;
      v52 = &v48;
      v51 = v49;
      LODWORD(v43) = CProjectionManager::_GetCachedScreenMode(a1);
      v23 = (int)v43;
      ProjectionManagerTelemetry::_DoStartProjectingActivity::ScreenMode<enum CProjectionManager::ScreenMode const &>(
        (__int64)v54,
        (int *)&v43);
      if ( v23 == 3 )
      {
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoStartProjecting - i"
                                                                               "n multi-mon extend mode");
        v42 = 0LL;
        if ( v44 )
        {
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v42);
          Monitor = ((__int64 (__fastcall *)(struct IUnknown *, struct IImmersiveMonitor **))v44->__vftable[9].Release)(
                      v44,
                      &v42);
          ViewForApplication = Monitor;
          if ( Monitor < 0 )
          {
            v26 = 1005LL;
LABEL_55:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v26,
              (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
              (const char *)(unsigned int)Monitor);
LABEL_66:
            v32 = (__int64 *)&v42;
LABEL_67:
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v32);
LABEL_76:
            v53 = 0;
            lambda_d7c0a5f65e24b30117f57809717672be_::operator()((__int64)&v51);
            goto LABEL_95;
          }
          Monitor = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)v42 + 56LL))(v42, &v47);
          ViewForApplication = Monitor;
          if ( Monitor < 0 )
          {
            v26 = 1006LL;
            goto LABEL_55;
          }
          v27 = v45;
          LODWORD(v43) = 0;
          if ( v47 )
          {
            if ( !v45 )
              goto LABEL_45;
            Monitor = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, void **))(*(_QWORD *)v45 + 56LL))(
                        v45,
                        &v43);
            ViewForApplication = Monitor;
            if ( Monitor < 0 )
            {
              v26 = 1031LL;
              goto LABEL_55;
            }
            if ( (_DWORD)v43 )
            {
              v30 = *(_QWORD *)(a1 + 272);
              v41 = 0LL;
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v41);
              PrimaryMonitor = (*(__int64 (__fastcall **)(__int64, __int64, struct IImmersiveMonitor *, struct IImmersiveMonitor **))(*(_QWORD *)v30 + 104LL))(
                                 v30,
                                 1LL,
                                 v42,
                                 &v41);
              ViewForApplication = PrimaryMonitor;
              if ( PrimaryMonitor < 0 )
              {
                v29 = 1038LL;
                goto LABEL_65;
              }
              PrimaryMonitor = CProjectionManager::_SwitchAppToThisMonitor(
                                 (CProjectionManager *)a1,
                                 (struct IImmersiveApplication *)v44,
                                 v41,
                                 0);
              ViewForApplication = PrimaryMonitor;
              if ( PrimaryMonitor < 0 )
              {
                v29 = 1039LL;
                goto LABEL_65;
              }
LABEL_42:
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v42);
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v41);
              v42 = v41;
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v41);
            }
          }
          else
          {
            if ( !v45 )
              goto LABEL_30;
            Monitor = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, void **))(*(_QWORD *)v45 + 56LL))(
                        v45,
                        &v43);
            ViewForApplication = Monitor;
            if ( Monitor < 0 )
            {
              v26 = 1013LL;
              goto LABEL_55;
            }
            if ( !(_DWORD)v43 )
            {
LABEL_30:
              ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[80]>((__int64)v27);
              v41 = 0LL;
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v41);
              PrimaryMonitor = CProjectionManager::_GetPrimaryMonitor((CProjectionManager *)a1, &v41);
              ViewForApplication = PrimaryMonitor;
              if ( PrimaryMonitor < 0 )
              {
                v29 = 1020LL;
LABEL_65:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  v29,
                  (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
                  (const char *)(unsigned int)PrimaryMonitor);
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v41);
                goto LABEL_66;
              }
              PrimaryMonitor = CProjectionManager::_SwitchAppToThisMonitor(
                                 (CProjectionManager *)a1,
                                 (struct IImmersiveApplication *)v44,
                                 v41,
                                 0);
              ViewForApplication = PrimaryMonitor;
              if ( PrimaryMonitor < 0 )
              {
                v29 = 1021LL;
                goto LABEL_65;
              }
              goto LABEL_42;
            }
          }
        }
        else
        {
          Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)&v42, (__int64)a4);
        }
        if ( v45 )
        {
          ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoStartProjecting -"
                                                                                 " specifiedTargetDisplay != nullptr");
          v41 = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v41);
          PrimaryMonitor = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, struct IImmersiveMonitor **))(*(_QWORD *)a2 + 232LL))(
                             a2,
                             &v41);
          ViewForApplication = PrimaryMonitor;
          if ( PrimaryMonitor < 0 )
          {
            v29 = 1082LL;
            goto LABEL_65;
          }
          PrimaryMonitor = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, struct IImmersiveMonitor *, void **))(*(_QWORD *)v41 + 96LL))(
                             v41,
                             v45,
                             &v43);
          ViewForApplication = PrimaryMonitor;
          if ( PrimaryMonitor < 0 )
          {
            v29 = 1084LL;
            goto LABEL_65;
          }
          if ( (_DWORD)v43 )
          {
            PrimaryMonitor = CProjectionManager::_MaximizeViewOnCurrentMonitor((CProjectionManager *)a1, a2);
            ViewForApplication = PrimaryMonitor;
            if ( PrimaryMonitor < 0 )
            {
              v29 = 1088LL;
              goto LABEL_65;
            }
          }
          else
          {
            ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoStartProjecting"
                                                                                   " - specifiedTargetDisplay move view t"
                                                                                   "o the target display");
            PrimaryMonitor = CProjectionManager::_SwitchAppToThisMonitor((CProjectionManager *)a1, a2, v45, 1);
            ViewForApplication = PrimaryMonitor;
            if ( PrimaryMonitor < 0 )
            {
              v29 = 1093LL;
              goto LABEL_65;
            }
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v41);
LABEL_69:
          if ( v44 )
          {
            ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoStartProjecting"
                                                                                   " - pGlomAnchor != nullptr => StealFor"
                                                                                   "egroundActivateGlom");
            v33 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *))(**(_QWORD **)(a1 + 280) + 24LL))(
                    *(_QWORD *)(a1 + 280),
                    v44);
            if ( v33 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                1101LL,
                (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
                (const char *)(unsigned int)v33);
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v42);
          goto LABEL_73;
        }
LABEL_45:
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoStartProjecting - s"
                                                                               "pecifiedTargetDisplay == nullptr");
        if ( (a6 & 2) == 0 )
          goto LABEL_53;
        v41 = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v41);
        PrimaryMonitor = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, struct IImmersiveMonitor **))(*(_QWORD *)a2 + 232LL))(
                           a2,
                           &v41);
        ViewForApplication = PrimaryMonitor;
        if ( PrimaryMonitor < 0 )
        {
          v29 = 1059LL;
          goto LABEL_65;
        }
        PrimaryMonitor = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)v41 + 56LL))(
                           v41,
                           &v47);
        ViewForApplication = PrimaryMonitor;
        if ( PrimaryMonitor < 0 )
        {
          v29 = 1060LL;
          goto LABEL_65;
        }
        v31 = -(v47 != 0);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v41);
        if ( (v31 & 1) != 0 )
        {
LABEL_53:
          Monitor = CProjectionManager::_MoveToNextMonitor((CProjectionManager *)a1, a2, v42, 1);
          ViewForApplication = Monitor;
          if ( Monitor < 0 )
          {
            v26 = 1069LL;
            goto LABEL_55;
          }
        }
        else
        {
          Monitor = CProjectionManager::_MaximizeViewOnCurrentMonitor((CProjectionManager *)a1, a2);
          ViewForApplication = Monitor;
          if ( Monitor < 0 )
          {
            v26 = 1073LL;
            goto LABEL_55;
          }
        }
        goto LABEL_69;
      }
      ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[61]>(v24);
      if ( v45 )
      {
        v41 = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v41);
        v36 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, struct IImmersiveMonitor **))(*(_QWORD *)a2 + 232LL))(
                a2,
                &v41);
        ViewForApplication = v36;
        if ( v36 < 0 )
        {
          v37 = (unsigned int)v36;
          v38 = 1112LL;
LABEL_84:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v38,
            (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
            (const char *)v37);
          v32 = (__int64 *)&v41;
          goto LABEL_67;
        }
        v39 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, struct IImmersiveMonitor *, void **))(*(_QWORD *)v41 + 96LL))(
                v41,
                v45,
                &v43);
        ViewForApplication = v39;
        if ( v39 < 0 )
        {
          v37 = (unsigned int)v39;
          v38 = 1114LL;
          goto LABEL_84;
        }
        if ( !(_DWORD)v43 )
        {
          ViewForApplication = -2147023728;
          v38 = 1115LL;
          v37 = 2147943568LL;
          goto LABEL_84;
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v41);
      }
      v34 = CProjectionManager::_MaximizeViewOnCurrentMonitor((CProjectionManager *)a1, a2);
      ViewForApplication = v34;
      if ( v34 >= 0 )
      {
        if ( (a6 & 2) != 0
          || (v34 = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveApplication *))(**(_QWORD **)(a1 + 280) + 24LL))(
                      *(_QWORD *)(a1 + 280),
                      a2),
              ViewForApplication = v34,
              v34 >= 0) )
        {
LABEL_73:
          v34 = CProjectingAppList::Add((RTL_SRWLOCK *)(a1 + 200), v48);
          ViewForApplication = v34;
          if ( v34 >= 0 )
          {
            if ( v17 && v44 )
              (*(void (__fastcall **)(_QWORD, HMONITOR))(**(_QWORD **)(a1 + 280) + 56LL))(*(_QWORD *)(a1 + 280), v17);
            wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
              (ProjectionManagerTelemetry::HandleClosingProjectionAppActivity *)v54,
              0);
            ViewForApplication = 0;
            goto LABEL_95;
          }
          v35 = 1128LL;
          goto LABEL_75;
        }
        v35 = 1123LL;
      }
      else
      {
        v35 = 1119LL;
      }
LABEL_75:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v35,
        (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        (const char *)(unsigned int)v34);
      goto LABEL_76;
    }
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[87]>(v18);
    v42 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
    v19 = CWRLObjectWithGITSite::SiteUnk((RTL_SRWLOCK *)(a1 + 32), &v43);
    ViewForApplication = ApplicationViewHelpers::GetViewForApplication(
                           (IUnknown *)*v19,
                           v44,
                           (struct IImmersiveApplication *)&v42,
                           v20);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v43);
    if ( ViewForApplication >= 0 )
    {
      v21 = v42;
      v41 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
      v22 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, GUID *, struct IImmersiveMonitor **))(*(_QWORD *)v21 + 104LL))(
              v21,
              &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6,
              &v41);
      ViewForApplication = v22;
      if ( v22 >= 0 )
      {
        (*(void (__fastcall **)(struct IProjectionContext *, struct IImmersiveMonitor *))(*(_QWORD *)v48 + 104LL))(
          v48,
          v41);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
        goto LABEL_18;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        976LL,
        (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        (const char *)(unsigned int)v22);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        973LL,
        (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        (const char *)(unsigned int)ViewForApplication);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
LABEL_95:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v46);
    goto LABEL_96;
  }
  v14 = 948LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v14,
    (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
    (const char *)(unsigned int)HMONITORFromDeviceId);
LABEL_96:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v45);
  ProjectionManagerTelemetry::_DoStartProjectingActivity::~_DoStartProjectingActivity((ProjectionManagerTelemetry::_DoStartProjectingActivity *)v54);
  return (unsigned int)ViewForApplication;
}
