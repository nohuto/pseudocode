/*
 * XREFs of ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x1801D92A8
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z @ 0x1801D9200 (-_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z.c)
 *     ?_ProcessDelayActivationWorker@CDefView@@AEAAXXZ @ 0x1801DC05C (-_ProcessDelayActivationWorker@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ @ 0x180016548 (-_OnDelayedSelectionChange@CDefView@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180042710 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z @ 0x18005E2C0 (-IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x18005E2E4 (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x18005E6E8 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@QEAAXPEAD@Z @ 0x1800905FC (-reset@-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z @ 0x180090640 (-Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18009238C (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800AF860 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x1800DA7DC (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorServic.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_TabShell@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801BDBF4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_TabShell@@@wil@@CAX_NW4ReportingKind.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x1801BFDCC (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OP_ea_1801BFDCC.c)
 *     ??0DefViewInvokeActionDetails@FileExplorerTelemetry@@QEAA@W4ActionProperties@1@PEBG@Z @ 0x1801C0440 (--0DefViewInvokeActionDetails@FileExplorerTelemetry@@QEAA@W4ActionProperties@1@PEBG@Z.c)
 *     ??1DefViewInvoke@FileExplorerTelemetry@@QEAA@XZ @ 0x1801C067C (--1DefViewInvoke@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@1@@Z @ 0x1801C0C8C (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 *     ?ActionSourceWithShellItemArrayAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItemArray@@AEAVActionDetails@1@@Z @ 0x1801C13D0 (-ActionSourceWithShellItemArrayAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileEx.c)
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z @ 0x1801C2198 (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 *     ?GetWorkingDirectory@CDefView@@AEAAJPEAPEAG@Z @ 0x1801C68C0 (-GetWorkingDirectory@CDefView@@AEAAJPEAPEAG@Z.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1801C764C (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@PEAUIServiceProvider@@@Z @ 0x1801C7ABC (-InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@M.c)
 *     ?IsSafeToDefaultVerb@CDefView@@AEAAHXZ @ 0x1801C8618 (-IsSafeToDefaultVerb@CDefView@@AEAAHXZ.c)
 *     ?StartActivityWithCorrelationVector@DefViewInvoke@FileExplorerTelemetry@@QEAAXPEBD@Z @ 0x1801CEA48 (-StartActivityWithCorrelationVector@DefViewInvoke@FileExplorerTelemetry@@QEAAXPEBD@Z.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801CEDC8 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?_GetExplorerFlag@CDefView@@AEAAIXZ @ 0x1801D6B84 (-_GetExplorerFlag@CDefView@@AEAAIXZ.c)
 *     ?_OnDefaultCommand@CDefView@@AEAAJXZ @ 0x1801DB5A0 (-_OnDefaultCommand@CDefView@@AEAAJXZ.c)
 *     SHInvokeCommandOnBackgroundThread @ 0x1804EBF48 (SHInvokeCommandOnBackgroundThread.c)
 */

__int64 __fastcall CDefView::_InvokeContextMenuVerbOnSelectionWorker(CDefView *this, PCSTR pszSrc, unsigned int a3)
{
  struct IUnknown *v5; // r12
  char *v6; // rdi
  struct IShellItemArray *v7; // rbx
  int v8; // ebx
  int ExplorerFlag; // r13d
  unsigned int v10; // r14d
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v15; // r12d
  int Items; // r15d
  int v17; // eax
  __int64 v18; // rcx
  void *v19; // rbx
  __int64 v20; // r9
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  unsigned __int8 v24; // cl
  volatile int *v25; // rdx
  IUnknown *v27; // [rsp+40h] [rbp-C0h] BYREF
  int v28; // [rsp+48h] [rbp-B8h] BYREF
  struct IUnknown *v29; // [rsp+50h] [rbp-B0h]
  struct IShellItemArray *v30; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v32; // [rsp+68h] [rbp-98h] BYREF
  __int64 v33[2]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pwszDst[96]; // [rsp+80h] [rbp-80h] BYREF
  volatile signed __int32 *v35[40]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v36[192]; // [rsp+280h] [rbp+180h] BYREF

  v32 = a3;
  v5 = (struct IUnknown *)(((unsigned __int64)this + 200) & -(__int64)(this != 0LL));
  v29 = v5;
  TelemetryCorrelationVectorServiceProvider::Make((__int64 *)&pv, (__int64)v5);
  v6 = (char *)pv;
  v7 = 0LL;
  v30 = 0LL;
  if ( pv )
  {
    wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>::reset(
      (void **)&v30,
      0LL);
    TelemetryCorrelationVectorServiceProvider::Increment(
      (TelemetryCorrelationVectorServiceProvider *)(v6 + 48),
      (char **)&v30);
    v7 = v30;
  }
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v35,
    (__int64)"DefViewInvoke");
  v35[0] = (volatile signed __int32 *)&FileExplorerTelemetry::DefViewInvoke::`vftable';
  FileExplorerTelemetry::DefViewInvoke::StartActivityWithCorrelationVector(
    (FileExplorerTelemetry::DefViewInvoke *)v35,
    (const char *)v7);
  if ( v7 )
    CoTaskMemFree(v7);
  v8 = 0;
  ExplorerFlag = CDefView::_GetExplorerFlag(this);
  v10 = 1;
  if ( !pszSrc )
  {
    if ( !(unsigned int)CDefView::_OnDefaultCommand(this) )
    {
      TelemetryCorrelationVectorServiceProvider::ChainSite((__int64 *)&pv, (CWRLObjectWithGITSite *)v6, v5);
      FileExplorerTelemetry::DefViewInvokeActionDetails::DefViewInvokeActionDetails(
        (__int64)pwszDst,
        2,
        (char *)&pszStart);
      v11 = *((_QWORD *)this + 131);
      if ( FileExplorerTelemetry::IsEnabled(v12) )
      {
        wil::details::static_lazy<FileExplorerTelemetry>::get(
          v13,
          (void (__cdecl *)())lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
        FileExplorerTelemetry::ActionSourceWithShellItemArrayAndDetails_(
          v14,
          0x23u,
          (IUnknown *)pv,
          *(struct IShellItemArray **)((char *)this + (-(__int64)(v11 != 0) & 0xFFFFFFFFFFFFFFF8uLL) + 1056),
          (FileExplorerTelemetry::ActionDetails *)pwszDst);
      }
      wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)v35,
        1);
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&pv);
      goto LABEL_38;
    }
    if ( (v32 & 0x20) != 0 )
    {
      pszSrc = "properties";
    }
    else
    {
      ExplorerFlag |= 1u;
      v8 = 2;
      if ( (v32 & 4) != 0 )
        ExplorerFlag |= 4u;
    }
  }
  v15 = v8 | 4;
  if ( pszSrc || (v15 = v8, CDefView::IsSafeToDefaultVerb(this)) && (int)CDefView::_FireEvent(this, 203, 0LL) >= 0 )
  {
    if ( SHAnsiToUnicode(pszSrc, pwszDst, 64) || (Items = ResultFromKnownLastError(), Items >= 0) )
    {
      CDefView::_OnDelayedSelectionChange((HWND *)this);
      Items = CDefView::_GetItems(this, 1u, 0LL, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)&v30);
      if ( Items >= 0 )
      {
        pv = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          &pv,
          0LL);
        CDefView::GetWorkingDirectory(this, (char **)&pv);
        v33[0] = 0LL;
        v28 = 4;
        LODWORD(v27) = 0;
        v17 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS>(
                v33,
                &v27,
                &v28);
        v19 = pv;
        Items = v17;
        if ( v17 >= 0 )
        {
          wil::Feature<__WilFeatureTraits_Feature_TabShell>::ReportUsageToService(v18, 3u);
          (*(void (__fastcall **)(__int64, CDefView *))(*(_QWORD *)v33[0] + 24LL))(v33[0], this);
          TelemetryCorrelationVectorServiceProvider::InsertIntoSiteObject(
            (__int64 *)&v27,
            (CWRLObjectWithGITSite *)v6,
            (IUnknown *)((v33[0] + 40) & -(__int64)(v33[0] != 0)),
            v29);
          v20 = (unsigned __int8)(v32 & 8) << 27;
          LODWORD(v20) = v20 | 0x10000000;
          if ( (v32 & 4) == 0 )
            v20 = (unsigned __int8)(v32 & 8) << 27;
          Items = SHInvokeCommandOnBackgroundThread(
                    *((_QWORD *)this + 78),
                    (v33[0] + 40) & ((unsigned __int128)-(__int128)(unsigned __int64)v33[0] >> 64),
                    v30,
                    v20,
                    ExplorerFlag,
                    (unsigned __int64)pwszDst & -(__int64)(pwszDst[0] != 0),
                    v19);
          if ( Items >= 0
            && (int)IShellItemArray_GetEstimatedCount(v30, &v32) >= 0
            && v32
            && ((int (__fastcall *)(struct IShellItemArray *, _QWORD, LPVOID *))v30->lpVtbl->GetItemAt)(v30, 0LL, &pv) >= 0 )
          {
            if ( v32 == 1 )
            {
              v21 = *((_QWORD *)this + 105);
              if ( v21 )
                (*(void (__fastcall **)(__int64, __int64, WCHAR *, LPVOID))(*(_QWORD *)v21 + 24LL))(
                  v21,
                  108LL,
                  pwszDst,
                  pv);
            }
            FileExplorerTelemetry::DefViewInvokeActionDetails::DefViewInvokeActionDetails(
              (__int64)v36,
              v15,
              (char *)pwszDst);
            if ( FileExplorerTelemetry::IsEnabled(v22) )
            {
              wil::details::static_lazy<FileExplorerTelemetry>::get(
                v23,
                (void (__cdecl *)())lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
              FileExplorerTelemetry::ActionSourceWithShellItemAndDetails_(
                v24,
                0x23uLL,
                v27,
                (struct IShellItem *)pv,
                (FileExplorerTelemetry::ActionDetails *)v36);
            }
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
          }
          Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v27);
        }
        ((void (__fastcall *)(struct IShellItemArray *))v30->lpVtbl->Release)(v30);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v33);
        if ( v19 )
          CoTaskMemFree(v19);
      }
    }
  }
  else
  {
    Items = -2147024891;
  }
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v35,
    Items);
  v10 = Items;
LABEL_38:
  FileExplorerTelemetry::DefViewInvoke::~DefViewInvoke(v35);
  if ( v6 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(
      (__int64)v6,
      v25);
  return v10;
}
