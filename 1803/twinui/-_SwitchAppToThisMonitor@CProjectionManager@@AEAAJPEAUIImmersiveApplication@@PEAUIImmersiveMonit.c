/*
 * XREFs of ?_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x1802DAADC
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x1802D8F24 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x1802D97D4 (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 *     ?_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4GlomFlags@1@2@Z @ 0x1802D9A7C (-_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4G.c)
 *     ?_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x1802DA554 (-_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_.c)
 * Callees:
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x18000EA8C (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18002CDA0 (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B4338 (-InternalRelease@-$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAVCCommonApplicationViewPosition@@AEAUtagRECT@@@Z @ 0x1802D21CC (--$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AEAUtagRECT@@@Details@WRL@Microsoft@@YA.c)
 *     ??$TraceDbgMsg@AEAY0DK@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0DK@$$CBG@Z @ 0x1802D2B0C (--$TraceDbgMsg@AEAY0DK@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0DK@$$CBG@Z.c)
 *     ?_IsFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAH@Z @ 0x1802DA29C (-_IsFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAH@Z.c)
 *     ?_ShowFullScreenView@CProjectionManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z @ 0x1802DAA44 (-_ShowFullScreenView@CProjectionManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z.c)
 */

__int64 __fastcall CProjectionManager::_SwitchAppToThisMonitor(
        RTL_SRWLOCK *this,
        struct IUnknown *a2,
        struct IImmersiveMonitor *a3,
        char a4)
{
  RTL_SRWLOCK *v7; // r15
  void **v8; // rax
  struct IApplicationView **v9; // r9
  HRESULT ViewForApplication; // ebx
  struct IImmersiveMonitor *v11; // rbx
  int v12; // eax
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rdx
  int v16; // ebx
  signed int v17; // edx
  int v18; // r11d
  signed int v19; // ecx
  int v20; // eax
  int v21; // eax
  int v22; // eax
  void **v23; // rax
  unsigned __int64 v24; // r9
  __int64 v25; // rdx
  int v26; // eax
  __int64 v27; // rcx
  RTL_SRWLOCK *v28; // r14
  void **v29; // rax
  void **v30; // rax
  struct IApplicationView **v31; // r9
  unsigned __int64 v32; // r9
  __int64 v33; // rdx
  int v34; // eax
  int v35; // eax
  CProjectionManager *v36; // rcx
  __int64 v37; // rdx
  struct IApplicationView *v39; // [rsp+30h] [rbp-49h] BYREF
  void *v40; // [rsp+38h] [rbp-41h] BYREF
  struct IImmersiveMonitor *v41; // [rsp+40h] [rbp-39h] BYREF
  __int128 v42; // [rsp+48h] [rbp-31h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-21h] BYREF
  __int64 v44; // [rsp+60h] [rbp-19h] BYREF
  int v45; // [rsp+68h] [rbp-11h] BYREF
  int v46; // [rsp+70h] [rbp-9h] BYREF
  int v47; // [rsp+74h] [rbp-5h]
  int v48; // [rsp+78h] [rbp-1h]
  int v49; // [rsp+7Ch] [rbp+3h]
  int v50; // [rsp+80h] [rbp+7h] BYREF
  int v51; // [rsp+84h] [rbp+Bh]
  int v52; // [rsp+88h] [rbp+Fh]
  int v53; // [rsp+8Ch] [rbp+13h]
  int v54; // [rsp+90h] [rbp+17h] BYREF
  int v55; // [rsp+94h] [rbp+1Bh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  if ( a4
    || (int)CProjectionManager::_IsFullScreen((CProjectionManager *)this, (struct IImmersiveApplication *)a2, &v45) >= 0
    && v45 )
  {
    v40 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
    v28 = this + 4;
    v29 = CWRLObjectWithGITSite::SiteUnk(this + 4, (void **)&v42);
    ViewForApplication = IUnknown_QueryService(
                           (IUnknown *)*v29,
                           &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                           &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                           &v40);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v42);
    if ( ViewForApplication < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1374LL,
        (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        (const char *)(unsigned int)ViewForApplication);
LABEL_64:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
      return (unsigned int)ViewForApplication;
    }
    v39 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
    v30 = CWRLObjectWithGITSite::SiteUnk(v28, (void **)&v42);
    ViewForApplication = ApplicationViewHelpers::GetViewForApplication(
                           (IUnknown *)*v30,
                           a2,
                           (struct IImmersiveApplication *)&v39,
                           v31);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v42);
    if ( ViewForApplication >= 0 )
    {
      v34 = (*(__int64 (__fastcall **)(void *, struct IApplicationView *, _QWORD, struct IImmersiveMonitor *, int))(*(_QWORD *)v40 + 64LL))(
              v40,
              v39,
              0LL,
              a3,
              3);
      ViewForApplication = v34;
      if ( v34 >= 0 )
      {
        v41 = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v41);
        v35 = ((__int64 (__fastcall *)(struct IUnknown *, struct IImmersiveMonitor **))a2->__vftable[9].Release)(
                a2,
                &v41);
        ViewForApplication = v35;
        if ( v35 >= 0 )
        {
          v35 = CProjectionManager::_ShowFullScreenView(v36, v39, (IUnknown *)v41);
          ViewForApplication = v35;
          if ( v35 >= 0 )
          {
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v41);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
            goto LABEL_67;
          }
          v37 = 1393LL;
        }
        else
        {
          v37 = 1387LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v37,
          (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
          (const char *)(unsigned int)v35);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v41);
        goto LABEL_63;
      }
      v32 = (unsigned int)v34;
      v33 = 1381LL;
    }
    else
    {
      v32 = (unsigned int)ViewForApplication;
      v33 = 1377LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v33,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)v32);
LABEL_63:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
    goto LABEL_64;
  }
  v41 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
  v7 = this + 4;
  v8 = CWRLObjectWithGITSite::SiteUnk(this + 4, (void **)&v42);
  ViewForApplication = ApplicationViewHelpers::GetViewForApplication(
                         (IUnknown *)*v8,
                         a2,
                         (struct IImmersiveApplication *)&v41,
                         v9);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v42);
  if ( ViewForApplication < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1401LL,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)(unsigned int)ViewForApplication);
LABEL_49:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
    return (unsigned int)ViewForApplication;
  }
  v40 = 0LL;
  v11 = v41;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
  v12 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, GUID *, void **))(*(_QWORD *)v11 + 104LL))(
          v11,
          &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6,
          &v40);
  ViewForApplication = v12;
  if ( v12 < 0 )
  {
    v13 = 1403LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)(unsigned int)v12);
LABEL_48:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
    goto LABEL_49;
  }
  v12 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v40 + 24LL))(v40, &v46);
  ViewForApplication = v12;
  if ( v12 < 0 )
  {
    v13 = 1407LL;
    goto LABEL_10;
  }
  v44 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v44);
  v14 = ((__int64 (__fastcall *)(struct IUnknown *, __int64 *))a2->__vftable[9].Release)(a2, &v44);
  ViewForApplication = v14;
  if ( v14 < 0 )
  {
    v15 = 1409LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)(unsigned int)v14);
LABEL_47:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v44);
    goto LABEL_48;
  }
  v14 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v44 + 88LL))(v44, &v54);
  ViewForApplication = v14;
  if ( v14 < 0 )
  {
    v15 = 1411LL;
    goto LABEL_17;
  }
  v14 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)a3 + 88LL))(a3, &v50);
  ViewForApplication = v14;
  if ( v14 < 0 )
  {
    v15 = 1414LL;
    goto LABEL_17;
  }
  v16 = v48 - v46;
  v17 = v50 + v46 - v54;
  v18 = v49 - v47;
  v19 = v51 + v47 - v55;
  *(_QWORD *)&v42 = __PAIR64__(v19, v17);
  DWORD2(v42) = v48 + v50 - v54;
  HIDWORD(v42) = v49 + v51 - v55;
  if ( SDWORD2(v42) > v52 )
  {
    DWORD2(v42) = v52;
    v17 = v52 - v16;
    if ( v50 > v52 - v16 )
      v17 = v50;
    LODWORD(v42) = v17;
  }
  if ( v17 < v50 )
  {
    v20 = v16 + v50;
    LODWORD(v42) = v50;
    if ( v52 < v16 + v50 )
      v20 = v52;
    DWORD2(v42) = v20;
  }
  if ( v49 + v51 - v55 > v53 )
  {
    HIDWORD(v42) = v53;
    v19 = v53 - v18;
    if ( v51 > v53 - v18 )
      v19 = v51;
    DWORD1(v42) = v19;
  }
  if ( v19 < v51 )
  {
    v21 = v18 + v51;
    DWORD1(v42) = v51;
    if ( v53 < v18 + v51 )
      v21 = v53;
    HIDWORD(v42) = v21;
  }
  v39 = 0LL;
  Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease((__int64 *)&v39);
  v22 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,CCommonApplicationViewPosition,tagRECT &>(
          &v39,
          &v42);
  ViewForApplication = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1448LL,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)(unsigned int)v22);
LABEL_46:
    Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease((__int64 *)&v39);
    goto LABEL_47;
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v23 = CWRLObjectWithGITSite::SiteUnk(v7, (void **)&v42);
  ViewForApplication = IUnknown_QueryService(
                         (IUnknown *)*v23,
                         &IID_IImmersiveApplicationManager,
                         &GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
                         &ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v42);
  if ( ViewForApplication < 0 )
  {
    v24 = (unsigned int)ViewForApplication;
    v25 = 1451LL;
LABEL_45:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v25,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)v24);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    goto LABEL_46;
  }
  v26 = (*(__int64 (__fastcall **)(void *, struct IUnknown *, struct IApplicationView *, _QWORD))(*(_QWORD *)ppvOut
                                                                                                + 24LL))(
          ppvOut,
          a2,
          v39,
          0LL);
  ViewForApplication = v26;
  if ( v26 < 0 )
  {
    v25 = 1454LL;
LABEL_44:
    v24 = (unsigned int)v26;
    goto LABEL_45;
  }
  v26 = ((__int64 (__fastcall *)(struct IUnknown *, struct IImmersiveMonitor *, _QWORD))a2->__vftable[9].AddRef)(
          a2,
          a3,
          0LL);
  ViewForApplication = v26;
  if ( v26 < 0 )
  {
    v25 = 1457LL;
    goto LABEL_44;
  }
  v26 = (*(__int64 (__fastcall **)(void *, struct IUnknown *, struct IApplicationView *, __int64))(*(_QWORD *)ppvOut
                                                                                                 + 24LL))(
          ppvOut,
          a2,
          v39,
          1LL);
  ViewForApplication = v26;
  if ( v26 < 0 )
  {
    v25 = 1459LL;
    goto LABEL_44;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease((__int64 *)&v39);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v44);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
LABEL_67:
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[58]>(v27);
  return 0LL;
}
