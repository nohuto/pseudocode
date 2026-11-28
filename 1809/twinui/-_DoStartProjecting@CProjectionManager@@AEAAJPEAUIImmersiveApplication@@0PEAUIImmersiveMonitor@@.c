/*
 * XREFs of ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x18033C784
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x18033C118 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 * Callees:
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800080C0 (-Stop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180008244 (--0-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x1800083A0 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x180015630 (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18002ED5C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18002F344 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x180045E18 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x180045E3C (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180046B90 (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$ScreenMode@AEBW40CProjectionManager@@@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAAXAEBW4ScreenMode@CProjectionManager@@@Z @ 0x180338994 (--$ScreenMode@AEBW40CProjectionManager@@@_DoStartProjectingActivity@ProjectionManagerTelemetry@@.c)
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z @ 0x180338A44 (--$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z.c)
 *     ??1_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAA@XZ @ 0x180338E74 (--1_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAA@XZ.c)
 *     _lambda_d7c0a5f65e24b30117f57809717672be_::operator() @ 0x180338EF8 (_lambda_d7c0a5f65e24b30117f57809717672be_--operator().c)
 *     ?Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z @ 0x180339110 (-Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z.c)
 *     ?GetAndRemove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAU2@@Z @ 0x1803399F4 (-GetAndRemove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAU2@@Z.c)
 *     ?StartActivity@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGKK@Z @ 0x18033A9F8 (-StartActivity@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplica.c)
 *     ?_GetCachedScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x18033DB74 (-_GetCachedScreenMode@CProjectionManager@@AEAA-AW4ScreenMode@1@XZ.c)
 *     ?_GetPrimaryMonitor@CProjectionManager@@AEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x18033DD90 (-_GetPrimaryMonitor@CProjectionManager@@AEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?_MaximizeViewOnCurrentMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x18033DF5C (-_MaximizeViewOnCurrentMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x18033E0C8 (-_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_.c)
 *     ?_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x18033E50C (-_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonit.c)
 *     ?GetHMONITORFromDeviceId@@YAJPEBGPEAPEAUHMONITOR__@@@Z @ 0x18033F07C (-GetHMONITORFromDeviceId@@YAJPEBGPEAPEAUHMONITOR__@@@Z.c)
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
  __int64 v15; // rcx
  ProjectionManagerTelemetry *v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // rcx
  ProjectionManagerTelemetry *v20; // rax
  HMONITOR v21; // rbx
  __int64 v22; // rcx
  __int64 v23; // rcx
  ProjectionManagerTelemetry *v24; // rax
  IUnknown **v25; // rax
  struct IApplicationView **v26; // r9
  struct IImmersiveMonitor *v27; // rbx
  int v28; // eax
  int v29; // edi
  __int64 v30; // rcx
  int Monitor; // eax
  __int64 v32; // rdx
  struct IImmersiveMonitor *v33; // rcx
  __int64 v34; // rcx
  ProjectionManagerTelemetry *v35; // rax
  int PrimaryMonitor; // eax
  __int64 v37; // rdx
  __int64 v38; // rdi
  char v39; // di
  __int64 *v40; // rcx
  int v41; // eax
  int v42; // eax
  __int64 v43; // rdx
  __int64 v44; // rcx
  ProjectionManagerTelemetry *v45; // rax
  int v46; // eax
  __int64 v47; // r9
  __int64 v48; // rdx
  int v49; // eax
  struct IImmersiveMonitor *v51; // [rsp+40h] [rbp-C0h] BYREF
  struct IImmersiveMonitor *v52; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v53; // [rsp+50h] [rbp-B0h] BYREF
  struct IUnknown *v54; // [rsp+58h] [rbp-A8h] BYREF
  struct IImmersiveMonitor *v55; // [rsp+60h] [rbp-A0h] BYREF
  HMONITOR v56; // [rsp+68h] [rbp-98h] BYREF
  int v57; // [rsp+70h] [rbp-90h] BYREF
  struct IProjectionContext *v58; // [rsp+78h] [rbp-88h] BYREF
  __int128 v59; // [rsp+80h] [rbp-80h]
  struct IProjectionContext **v60; // [rsp+90h] [rbp-70h]
  __int128 v61; // [rsp+98h] [rbp-68h] BYREF
  struct IProjectionContext **v62; // [rsp+A8h] [rbp-58h]
  char v63; // [rsp+B0h] [rbp-50h]
  _QWORD v64[40]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+158h]

  v58 = a8;
  v54 = a3;
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v64,
    (__int64)"_DoStartProjectingActivity");
  v64[0] = &ProjectionManagerTelemetry::_DoStartProjectingActivity::`vftable';
  ProjectionManagerTelemetry::_DoStartProjectingActivity::StartActivity(
    (ProjectionManagerTelemetry::_DoStartProjectingActivity *)v64,
    a2,
    (struct IImmersiveApplication *)v54,
    a4,
    pwsz,
    a6,
    a7);
  (*(void (__fastcall **)(struct IProjectionContext *, struct IImmersiveApplication *))(*(_QWORD *)v58 + 88LL))(v58, a2);
  v55 = 0LL;
  if ( !pwsz )
    goto LABEL_11;
  HMONITORFromDeviceId = GetHMONITORFromDeviceId((const unsigned __int16 *)pwsz, &v56);
  ViewForApplication = HMONITORFromDeviceId;
  if ( HMONITORFromDeviceId >= 0 )
  {
    if ( ProjectionManagerTelemetry::IsEnabled(v12) )
    {
      v16 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                            v15,
                                            (void (__cdecl *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::TraceDbgMsg_(
        v16,
        L"CProjectionManager::_DoStartProjecting() GetHMONITORFromDeviceId() succeeded hTargetDisplay found!");
    }
    v17 = *(_QWORD *)(a1 + 272);
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v55);
    HMONITORFromDeviceId = (*(__int64 (__fastcall **)(__int64, HMONITOR, struct IImmersiveMonitor **))(*(_QWORD *)v17 + 48LL))(
                             v17,
                             v56,
                             &v55);
    ViewForApplication = HMONITORFromDeviceId;
    if ( HMONITORFromDeviceId < 0 )
    {
      v14 = 951LL;
      goto LABEL_8;
    }
    if ( ProjectionManagerTelemetry::IsEnabled(v18) )
    {
      v20 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                            v19,
                                            (void (__cdecl *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::TraceDbgMsg_(
        v20,
        L"CProjectionManager::_DoStartProjecting() _spMonitorMgr->GetFromHandle() succeeded specifiedTargetDisplay (IImmer"
         "siveMonitor) found!");
    }
LABEL_11:
    v21 = 0LL;
    v56 = 0LL;
    if ( !v54 )
      goto LABEL_24;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
    if ( (int)CProjectingAppList::GetAndRemove(
                (RTL_SRWLOCK *)(a1 + 200),
                (struct IImmersiveApplication *)v54,
                (struct IImmersiveApplication **)&v56) >= 0 )
    {
      v21 = v56;
      if ( !(unsigned int)SHIsSameObject((struct IUnknown *)v56, (struct IUnknown *)a2) )
        goto LABEL_24;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
LABEL_23:
      v21 = v56;
LABEL_24:
      *((_QWORD *)&v59 + 1) = a1;
      *(_QWORD *)&v59 = &v54;
      v63 = 1;
      v60 = &v58;
      v62 = &v58;
      v61 = v59;
      LODWORD(v53) = CProjectionManager::_GetCachedScreenMode(a1);
      v29 = v53;
      ProjectionManagerTelemetry::_DoStartProjectingActivity::ScreenMode<enum CProjectionManager::ScreenMode const &>(
        (__int64)v64,
        (int *)&v53);
      if ( v29 == 3 )
      {
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoStartProjecting - i"
                                                                               "n multi-mon extend mode");
        v52 = 0LL;
        if ( v54 )
        {
          Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v52);
          Monitor = ((__int64 (__fastcall *)(struct IUnknown *, struct IImmersiveMonitor **))v54->__vftable[9].Release)(
                      v54,
                      &v52);
          ViewForApplication = Monitor;
          if ( Monitor < 0 )
          {
            v32 = 1005LL;
LABEL_62:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v32,
              (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
              (const char *)(unsigned int)Monitor);
LABEL_73:
            v40 = (__int64 *)&v52;
LABEL_74:
            Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(v40);
LABEL_83:
            v63 = 0;
            lambda_d7c0a5f65e24b30117f57809717672be_::operator()((__int64)&v61);
            goto LABEL_104;
          }
          Monitor = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)v52 + 56LL))(v52, &v57);
          ViewForApplication = Monitor;
          if ( Monitor < 0 )
          {
            v32 = 1006LL;
            goto LABEL_62;
          }
          v33 = v55;
          LODWORD(v53) = 0;
          if ( v57 )
          {
            if ( !v55 )
              goto LABEL_52;
            Monitor = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, __int64 *))(*(_QWORD *)v55 + 56LL))(
                        v55,
                        &v53);
            ViewForApplication = Monitor;
            if ( Monitor < 0 )
            {
              v32 = 1031LL;
              goto LABEL_62;
            }
            if ( (_DWORD)v53 )
            {
              v38 = *(_QWORD *)(a1 + 272);
              v51 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v51);
              PrimaryMonitor = (*(__int64 (__fastcall **)(__int64, __int64, struct IImmersiveMonitor *, struct IImmersiveMonitor **))(*(_QWORD *)v38 + 104LL))(
                                 v38,
                                 1LL,
                                 v52,
                                 &v51);
              ViewForApplication = PrimaryMonitor;
              if ( PrimaryMonitor < 0 )
              {
                v37 = 1038LL;
                goto LABEL_72;
              }
              PrimaryMonitor = CProjectionManager::_SwitchAppToThisMonitor(
                                 (CProjectionManager *)a1,
                                 (struct IImmersiveApplication *)v54,
                                 v51,
                                 0);
              ViewForApplication = PrimaryMonitor;
              if ( PrimaryMonitor < 0 )
              {
                v37 = 1039LL;
                goto LABEL_72;
              }
LABEL_49:
              Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v52);
              Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v51);
              v52 = v51;
              Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v51);
            }
          }
          else
          {
            if ( !v55 )
              goto LABEL_108;
            Monitor = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, __int64 *))(*(_QWORD *)v55 + 56LL))(
                        v55,
                        &v53);
            ViewForApplication = Monitor;
            if ( Monitor < 0 )
            {
              v32 = 1013LL;
              goto LABEL_62;
            }
            if ( !(_DWORD)v53 )
            {
LABEL_108:
              if ( ProjectionManagerTelemetry::IsEnabled((__int64)v33) )
              {
                v35 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                                      v34,
                                                      (void (__cdecl *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
                ProjectionManagerTelemetry::TraceDbgMsg_(
                  v35,
                  L"CProjectionManager::_DoStartProjecting - move anchor view on the primary screen");
              }
              v51 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v51);
              PrimaryMonitor = CProjectionManager::_GetPrimaryMonitor((CProjectionManager *)a1, &v51);
              ViewForApplication = PrimaryMonitor;
              if ( PrimaryMonitor < 0 )
              {
                v37 = 1020LL;
LABEL_72:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v37,
                  (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
                  (const char *)(unsigned int)PrimaryMonitor);
                Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v51);
                goto LABEL_73;
              }
              PrimaryMonitor = CProjectionManager::_SwitchAppToThisMonitor(
                                 (CProjectionManager *)a1,
                                 (struct IImmersiveApplication *)v54,
                                 v51,
                                 0);
              ViewForApplication = PrimaryMonitor;
              if ( PrimaryMonitor < 0 )
              {
                v37 = 1021LL;
                goto LABEL_72;
              }
              goto LABEL_49;
            }
          }
        }
        else
        {
          Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)&v52, (__int64)a4);
        }
        if ( v55 )
        {
          ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoStartProjecting -"
                                                                                 " specifiedTargetDisplay != nullptr");
          v51 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v51);
          PrimaryMonitor = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, struct IImmersiveMonitor **))(*(_QWORD *)a2 + 232LL))(
                             a2,
                             &v51);
          ViewForApplication = PrimaryMonitor;
          if ( PrimaryMonitor < 0 )
          {
            v37 = 1082LL;
            goto LABEL_72;
          }
          PrimaryMonitor = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, struct IImmersiveMonitor *, __int64 *))(*(_QWORD *)v51 + 96LL))(
                             v51,
                             v55,
                             &v53);
          ViewForApplication = PrimaryMonitor;
          if ( PrimaryMonitor < 0 )
          {
            v37 = 1084LL;
            goto LABEL_72;
          }
          if ( (_DWORD)v53 )
          {
            PrimaryMonitor = CProjectionManager::_MaximizeViewOnCurrentMonitor((CProjectionManager *)a1, a2);
            ViewForApplication = PrimaryMonitor;
            if ( PrimaryMonitor < 0 )
            {
              v37 = 1088LL;
              goto LABEL_72;
            }
          }
          else
          {
            ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoStartProjecting"
                                                                                   " - specifiedTargetDisplay move view t"
                                                                                   "o the target display");
            PrimaryMonitor = CProjectionManager::_SwitchAppToThisMonitor((CProjectionManager *)a1, a2, v55, 1);
            ViewForApplication = PrimaryMonitor;
            if ( PrimaryMonitor < 0 )
            {
              v37 = 1093LL;
              goto LABEL_72;
            }
          }
          Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v51);
LABEL_76:
          if ( v54 )
          {
            ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoStartProjecting"
                                                                                   " - pGlomAnchor != nullptr => StealFor"
                                                                                   "egroundActivateGlom");
            v41 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *))(**(_QWORD **)(a1 + 280) + 24LL))(
                    *(_QWORD *)(a1 + 280),
                    v54);
            if ( v41 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x44D,
                (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
                (const char *)(unsigned int)v41);
          }
          Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v52);
          goto LABEL_80;
        }
LABEL_52:
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoStartProjecting - s"
                                                                               "pecifiedTargetDisplay == nullptr");
        if ( (a6 & 2) == 0 )
          goto LABEL_60;
        v51 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v51);
        PrimaryMonitor = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, struct IImmersiveMonitor **))(*(_QWORD *)a2 + 232LL))(
                           a2,
                           &v51);
        ViewForApplication = PrimaryMonitor;
        if ( PrimaryMonitor < 0 )
        {
          v37 = 1059LL;
          goto LABEL_72;
        }
        PrimaryMonitor = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)v51 + 56LL))(
                           v51,
                           &v57);
        ViewForApplication = PrimaryMonitor;
        if ( PrimaryMonitor < 0 )
        {
          v37 = 1060LL;
          goto LABEL_72;
        }
        v39 = -(v57 != 0);
        Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v51);
        if ( (v39 & 1) != 0 )
        {
LABEL_60:
          Monitor = CProjectionManager::_MoveToNextMonitor((CProjectionManager *)a1, a2, v52, 1);
          ViewForApplication = Monitor;
          if ( Monitor < 0 )
          {
            v32 = 1069LL;
            goto LABEL_62;
          }
        }
        else
        {
          Monitor = CProjectionManager::_MaximizeViewOnCurrentMonitor((CProjectionManager *)a1, a2);
          ViewForApplication = Monitor;
          if ( Monitor < 0 )
          {
            v32 = 1073LL;
            goto LABEL_62;
          }
        }
        goto LABEL_76;
      }
      if ( ProjectionManagerTelemetry::IsEnabled(v30) )
      {
        v45 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                              v44,
                                              (void (__cdecl *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
        ProjectionManagerTelemetry::TraceDbgMsg_(v45, L"CProjectionManager::_DoStartProjecting - single monitor case");
      }
      if ( v55 )
      {
        v51 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v51);
        v46 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, struct IImmersiveMonitor **))(*(_QWORD *)a2 + 232LL))(
                a2,
                &v51);
        ViewForApplication = v46;
        if ( v46 < 0 )
        {
          v47 = (unsigned int)v46;
          v48 = 1112LL;
LABEL_93:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v48,
            (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
            (const char *)v47);
          v40 = (__int64 *)&v51;
          goto LABEL_74;
        }
        v49 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, struct IImmersiveMonitor *, __int64 *))(*(_QWORD *)v51 + 96LL))(
                v51,
                v55,
                &v53);
        ViewForApplication = v49;
        if ( v49 < 0 )
        {
          v47 = (unsigned int)v49;
          v48 = 1114LL;
          goto LABEL_93;
        }
        if ( !(_DWORD)v53 )
        {
          ViewForApplication = -2147023728;
          v48 = 1115LL;
          v47 = 2147943568LL;
          goto LABEL_93;
        }
        Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v51);
      }
      v42 = CProjectionManager::_MaximizeViewOnCurrentMonitor((CProjectionManager *)a1, a2);
      ViewForApplication = v42;
      if ( v42 >= 0 )
      {
        if ( (a6 & 2) != 0
          || (v42 = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveApplication *))(**(_QWORD **)(a1 + 280) + 24LL))(
                      *(_QWORD *)(a1 + 280),
                      a2),
              ViewForApplication = v42,
              v42 >= 0) )
        {
LABEL_80:
          v42 = CProjectingAppList::Add((RTL_SRWLOCK *)(a1 + 200), v58);
          ViewForApplication = v42;
          if ( v42 >= 0 )
          {
            if ( v21 && v54 )
              (*(void (__fastcall **)(_QWORD, HMONITOR))(**(_QWORD **)(a1 + 280) + 56LL))(*(_QWORD *)(a1 + 280), v21);
            wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
              (__int64)v64,
              0);
            ViewForApplication = 0;
            goto LABEL_104;
          }
          v43 = 1128LL;
          goto LABEL_82;
        }
        v43 = 1123LL;
      }
      else
      {
        v43 = 1119LL;
      }
LABEL_82:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v43,
        (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        (const char *)(unsigned int)v42);
      goto LABEL_83;
    }
    if ( ProjectionManagerTelemetry::IsEnabled(v22) )
    {
      v24 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                            v23,
                                            (void (__cdecl *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::TraceDbgMsg_(
        v24,
        L"CProjectionManager::_DoStartProjecting() save the original anchor view position begin.");
    }
    v52 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
    v25 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk(a1 + 32, &v53);
    ViewForApplication = ApplicationViewHelpers::GetViewForApplication(
                           *v25,
                           v54,
                           (struct IImmersiveApplication *)&v52,
                           v26);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
    if ( ViewForApplication >= 0 )
    {
      v27 = v52;
      v51 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
      v28 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, GUID *, struct IImmersiveMonitor **))(*(_QWORD *)v27 + 104LL))(
              v27,
              &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6,
              &v51);
      ViewForApplication = v28;
      if ( v28 >= 0 )
      {
        (*(void (__fastcall **)(struct IProjectionContext *, struct IImmersiveMonitor *))(*(_QWORD *)v58 + 104LL))(
          v58,
          v51);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
        goto LABEL_23;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3D0,
        (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        (const char *)(unsigned int)v28);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3CD,
        (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        (const char *)(unsigned int)ViewForApplication);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
LABEL_104:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
    goto LABEL_105;
  }
  v14 = 948LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
    (const char *)(unsigned int)HMONITORFromDeviceId);
LABEL_105:
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v55);
  ProjectionManagerTelemetry::_DoStartProjectingActivity::~_DoStartProjectingActivity((ProjectionManagerTelemetry::_DoStartProjectingActivity *)v64);
  return (unsigned int)ViewForApplication;
}
