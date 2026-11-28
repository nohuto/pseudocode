/*
 * XREFs of ?_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x18033E50C
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x18033C784 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x18033D0DC (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 *     ?_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4GlomFlags@1@2@Z @ 0x18033D3D8 (-_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4G.c)
 *     ?_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x18033E0C8 (-_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_.c)
 * Callees:
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x1800083A0 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x180015630 (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x180045E18 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x180045E3C (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180046B90 (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18010A1C8 (-InternalRelease@-$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAVCCommonApplicationViewPosition@@AEAUtagRECT@@@Z @ 0x1803387B4 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AEAUtagRECT@@@Details@WRL@Microsoft@@YA.c)
 *     ?_IsFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAH@Z @ 0x18033DDF8 (-_IsFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAH@Z.c)
 *     ?_ShowFullScreenView@CProjectionManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z @ 0x18033E468 (-_ShowFullScreenView@CProjectionManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z.c)
 */

__int64 __fastcall CProjectionManager::_SwitchAppToThisMonitor(
        CProjectionManager *this,
        struct IUnknown *a2,
        struct IImmersiveMonitor *a3,
        char a4)
{
  char *v7; // r15
  IUnknown **v8; // rax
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
  IUnknown **v23; // rax
  unsigned __int64 v24; // r9
  __int64 v25; // rdx
  int v26; // eax
  __int64 v27; // rcx
  char *v28; // r14
  IUnknown **v29; // rax
  IUnknown **v30; // rax
  struct IApplicationView **v31; // r9
  unsigned __int64 v32; // r9
  __int64 v33; // rdx
  int v34; // eax
  int v35; // eax
  CProjectionManager *v36; // rcx
  __int64 v37; // rdx
  __int64 v39; // rcx
  ProjectionManagerTelemetry *v40; // rax
  struct IApplicationView *v41; // [rsp+30h] [rbp-49h] BYREF
  void *v42; // [rsp+38h] [rbp-41h] BYREF
  struct IImmersiveMonitor *v43; // [rsp+40h] [rbp-39h] BYREF
  __int128 v44; // [rsp+48h] [rbp-31h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-21h] BYREF
  __int64 v46; // [rsp+60h] [rbp-19h] BYREF
  int v47; // [rsp+68h] [rbp-11h] BYREF
  int v48; // [rsp+70h] [rbp-9h] BYREF
  int v49; // [rsp+74h] [rbp-5h]
  int v50; // [rsp+78h] [rbp-1h]
  int v51; // [rsp+7Ch] [rbp+3h]
  int v52; // [rsp+80h] [rbp+7h] BYREF
  int v53; // [rsp+84h] [rbp+Bh]
  int v54; // [rsp+88h] [rbp+Fh]
  int v55; // [rsp+8Ch] [rbp+13h]
  int v56; // [rsp+90h] [rbp+17h] BYREF
  int v57; // [rsp+94h] [rbp+1Bh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  if ( a4 || (int)CProjectionManager::_IsFullScreen(this, (struct IImmersiveApplication *)a2, &v47) >= 0 && v47 )
  {
    v42 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v42);
    v28 = (char *)this + 32;
    v29 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk((__int64)this + 32, &v44);
    ViewForApplication = IUnknown_QueryService(
                           *v29,
                           &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                           &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                           &v42);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
    if ( ViewForApplication < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x55E,
        (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        (const char *)(unsigned int)ViewForApplication);
LABEL_64:
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v42);
      return (unsigned int)ViewForApplication;
    }
    v41 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
    v30 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk((__int64)v28, &v44);
    ViewForApplication = ApplicationViewHelpers::GetViewForApplication(
                           *v30,
                           a2,
                           (struct IImmersiveApplication *)&v41,
                           v31);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
    if ( ViewForApplication >= 0 )
    {
      v34 = (*(__int64 (__fastcall **)(void *, struct IApplicationView *, _QWORD, struct IImmersiveMonitor *, int))(*(_QWORD *)v42 + 72LL))(
              v42,
              v41,
              0LL,
              a3,
              3);
      ViewForApplication = v34;
      if ( v34 >= 0 )
      {
        v43 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v43);
        v35 = ((__int64 (__fastcall *)(struct IUnknown *, struct IImmersiveMonitor **))a2->__vftable[9].Release)(
                a2,
                &v43);
        ViewForApplication = v35;
        if ( v35 >= 0 )
        {
          v35 = CProjectionManager::_ShowFullScreenView(v36, v41, (IUnknown *)v43);
          ViewForApplication = v35;
          if ( v35 >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v43);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
            Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v42);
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
          (void *)v37,
          (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
          (const char *)(unsigned int)v35);
        Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v43);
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
      (void *)v33,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)v32);
LABEL_63:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
    goto LABEL_64;
  }
  v43 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
  v7 = (char *)this + 32;
  v8 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk((__int64)this + 32, &v44);
  ViewForApplication = ApplicationViewHelpers::GetViewForApplication(*v8, a2, (struct IImmersiveApplication *)&v43, v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
  if ( ViewForApplication < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x579,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)(unsigned int)ViewForApplication);
LABEL_49:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
    return (unsigned int)ViewForApplication;
  }
  v42 = 0LL;
  v11 = v43;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
  v12 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, GUID *, void **))(*(_QWORD *)v11 + 104LL))(
          v11,
          &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6,
          &v42);
  ViewForApplication = v12;
  if ( v12 < 0 )
  {
    v13 = 1403LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)(unsigned int)v12);
LABEL_48:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
    goto LABEL_49;
  }
  v12 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v42 + 24LL))(v42, &v48);
  ViewForApplication = v12;
  if ( v12 < 0 )
  {
    v13 = 1407LL;
    goto LABEL_10;
  }
  v46 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v46);
  v14 = ((__int64 (__fastcall *)(struct IUnknown *, __int64 *))a2->__vftable[9].Release)(a2, &v46);
  ViewForApplication = v14;
  if ( v14 < 0 )
  {
    v15 = 1409LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)(unsigned int)v14);
LABEL_47:
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v46);
    goto LABEL_48;
  }
  v14 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v46 + 88LL))(v46, &v56);
  ViewForApplication = v14;
  if ( v14 < 0 )
  {
    v15 = 1411LL;
    goto LABEL_17;
  }
  v14 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)a3 + 88LL))(a3, &v52);
  ViewForApplication = v14;
  if ( v14 < 0 )
  {
    v15 = 1414LL;
    goto LABEL_17;
  }
  v16 = v50 - v48;
  v17 = v52 + v48 - v56;
  v18 = v51 - v49;
  v19 = v53 + v49 - v57;
  *(_QWORD *)&v44 = __PAIR64__(v19, v17);
  DWORD2(v44) = v50 + v52 - v56;
  HIDWORD(v44) = v51 + v53 - v57;
  if ( SDWORD2(v44) > v54 )
  {
    DWORD2(v44) = v54;
    v17 = v54 - v16;
    if ( v52 > v54 - v16 )
      v17 = v52;
    LODWORD(v44) = v17;
  }
  if ( v17 < v52 )
  {
    v20 = v16 + v52;
    LODWORD(v44) = v52;
    if ( v54 < v16 + v52 )
      v20 = v54;
    DWORD2(v44) = v20;
  }
  if ( v51 + v53 - v57 > v55 )
  {
    HIDWORD(v44) = v55;
    v19 = v55 - v18;
    if ( v53 > v55 - v18 )
      v19 = v53;
    DWORD1(v44) = v19;
  }
  if ( v19 < v53 )
  {
    v21 = v18 + v53;
    DWORD1(v44) = v53;
    if ( v55 < v18 + v53 )
      v21 = v55;
    HIDWORD(v44) = v21;
  }
  v41 = 0LL;
  Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease((__int64 *)&v41);
  v22 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,CCommonApplicationViewPosition,tagRECT &>(
          &v41,
          &v44);
  ViewForApplication = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5A8,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)(unsigned int)v22);
LABEL_46:
    Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease((__int64 *)&v41);
    goto LABEL_47;
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v23 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk((__int64)v7, &v44);
  ViewForApplication = IUnknown_QueryService(
                         *v23,
                         &IID_IImmersiveApplicationManager,
                         &GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
                         &ppvOut);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
  if ( ViewForApplication < 0 )
  {
    v24 = (unsigned int)ViewForApplication;
    v25 = 1451LL;
LABEL_45:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)v24);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    goto LABEL_46;
  }
  v26 = (*(__int64 (__fastcall **)(void *, struct IUnknown *, struct IApplicationView *, _QWORD))(*(_QWORD *)ppvOut
                                                                                                + 24LL))(
          ppvOut,
          a2,
          v41,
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
          v41,
          1LL);
  ViewForApplication = v26;
  if ( v26 < 0 )
  {
    v25 = 1459LL;
    goto LABEL_44;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease((__int64 *)&v41);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v46);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
LABEL_67:
  if ( ProjectionManagerTelemetry::IsEnabled(v27) )
  {
    v40 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                          v39,
                                          (void (__cdecl *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(v40, L"CProjectionManager::_SwitchAppToThisMonitor returned S_OK");
  }
  return 0LL;
}
