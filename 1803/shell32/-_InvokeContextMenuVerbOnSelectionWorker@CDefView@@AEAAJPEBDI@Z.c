/*
 * XREFs of ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x180190ED4
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z @ 0x180190E3C (-_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z.c)
 *     ?_ProcessDelayActivationWorker@CDefView@@AEAAXXZ @ 0x180193E44 (-_ProcessDelayActivationWorker@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800280B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800292BC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z @ 0x180029630 (-Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800559A8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18005AFA0 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ @ 0x18007D17C (-_OnDelayedSelectionChange@CDefView@@AEAAXXZ.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x18007DD9C (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x18008CE70 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z @ 0x18008F128 (-IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x18008F144 (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800B1508 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x1800D70A8 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorServic.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x18017889C (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OP_ea_18017889C.c)
 *     ??0DefViewInvokeActionDetails@FileExplorerTelemetry@@QEAA@W4ActionProperties@1@PEBG@Z @ 0x180178E20 (--0DefViewInvokeActionDetails@FileExplorerTelemetry@@QEAA@W4ActionProperties@1@PEBG@Z.c)
 *     ??1DefViewInvoke@FileExplorerTelemetry@@QEAA@XZ @ 0x18017916C (--1DefViewInvoke@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@1@@Z @ 0x180179628 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 *     ?ActionSourceWithShellItemArrayAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItemArray@@AEAVActionDetails@1@@Z @ 0x180179C88 (-ActionSourceWithShellItemArrayAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileEx.c)
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z @ 0x18017A800 (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 *     ?GetWorkingDirectory@CDefView@@AEAAJPEAPEAG@Z @ 0x18017F368 (-GetWorkingDirectory@CDefView@@AEAAJPEAPEAG@Z.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1801801F4 (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@PEAUIServiceProvider@@@Z @ 0x180180768 (-InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@M.c)
 *     ?IsSafeToDefaultVerb@CDefView@@AEAAHXZ @ 0x180181230 (-IsSafeToDefaultVerb@CDefView@@AEAAHXZ.c)
 *     ?StartActivityWithCorrelationVector@DefViewInvoke@FileExplorerTelemetry@@QEAAXPEBD@Z @ 0x180187290 (-StartActivityWithCorrelationVector@DefViewInvoke@FileExplorerTelemetry@@QEAAXPEBD@Z.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18018757C (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?_GetExplorerFlag@CDefView@@AEAAIXZ @ 0x18018EA6C (-_GetExplorerFlag@CDefView@@AEAAIXZ.c)
 *     ?_OnDefaultCommand@CDefView@@AEAAJXZ @ 0x18019327C (-_OnDefaultCommand@CDefView@@AEAAJXZ.c)
 *     SHInvokeCommandOnBackgroundThread @ 0x180476AAC (SHInvokeCommandOnBackgroundThread.c)
 */

__int64 __fastcall CDefView::_InvokeContextMenuVerbOnSelectionWorker(IUnknown ***this, PCSTR pszSrc, unsigned int a3)
{
  struct IUnknown *v5; // r12
  char *v6; // rbx
  char *v7; // rdi
  int v8; // edi
  int ExplorerFlag; // r13d
  unsigned int v10; // r14d
  IUnknown **v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v15; // r12d
  signed int Items; // r15d
  int v17; // eax
  void *v18; // rdi
  __int64 v19; // r9
  IUnknown **v20; // rcx
  struct IUnknownVtbl *lpVtbl; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  unsigned __int8 v24; // cl
  volatile int *v25; // rdx
  int v27; // [rsp+40h] [rbp-C0h] BYREF
  struct IUnknown *v28; // [rsp+48h] [rbp-B8h]
  __int64 v29; // [rsp+50h] [rbp-B0h] BYREF
  struct IShellItemArray *v30; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v32; // [rsp+68h] [rbp-98h] BYREF
  __int64 v33[2]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pwszDst[96]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v35[40]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v36[192]; // [rsp+280h] [rbp+180h] BYREF

  v32 = a3;
  v5 = (struct IUnknown *)((unsigned __int64)(this + 25) & -(__int64)(this != 0LL));
  v28 = v5;
  TelemetryCorrelationVectorServiceProvider::Make((__int64 *)&pv, (__int64)v5);
  v6 = (char *)pv;
  v7 = 0LL;
  if ( pv )
  {
    pv = 0LL;
    TelemetryCorrelationVectorServiceProvider::Increment(
      (TelemetryCorrelationVectorServiceProvider *)(v6 + 48),
      (char **)&pv);
    v7 = (char *)pv;
  }
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v35,
    (__int64)"DefViewInvoke");
  v35[0] = &FileExplorerTelemetry::DefViewInvoke::`vftable';
  FileExplorerTelemetry::DefViewInvoke::StartActivityWithCorrelationVector(
    (FileExplorerTelemetry::DefViewInvoke *)v35,
    v7);
  if ( v7 )
    CoTaskMemFree(v7);
  v8 = 0;
  ExplorerFlag = CDefView::_GetExplorerFlag((CDefView *)this);
  v10 = 1;
  if ( !pszSrc )
  {
    if ( !(unsigned int)CDefView::_OnDefaultCommand((CDefView *)this) )
    {
      TelemetryCorrelationVectorServiceProvider::ChainSite((__int64 *)&pv, (CWRLObjectWithGITSite *)v6, v5);
      FileExplorerTelemetry::DefViewInvokeActionDetails::DefViewInvokeActionDetails(
        (__int64)pwszDst,
        2,
        (char *)&pszStart);
      v11 = this[131];
      if ( FileExplorerTelemetry::IsEnabled(v12) )
      {
        wil::details::static_lazy<FileExplorerTelemetry>::get(
          v13,
          (void (__cdecl *)())lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
        FileExplorerTelemetry::ActionSourceWithShellItemArrayAndDetails_(
          v14,
          0x23u,
          (struct IUnknown *)pv,
          *(struct IShellItemArray **)((char *)this + (-(__int64)(v11 != 0LL) & 0xFFFFFFFFFFFFFFF8uLL) + 1056),
          (FileExplorerTelemetry::ActionDetails *)pwszDst);
      }
      wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)v35,
        1);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CThreadBindCtxLifetime **)&pv);
      goto LABEL_40;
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
  if ( pszSrc
    || (v15 = v8, CDefView::IsSafeToDefaultVerb((CDefView *)this))
    && (int)CDefView::_FireEvent((CDefView *)this, 203, 0LL) >= 0 )
  {
    if ( SHAnsiToUnicode(pszSrc, pwszDst, 64) || (Items = ResultFromKnownLastError(), Items >= 0) )
    {
      CDefView::_OnDelayedSelectionChange((HWND *)this);
      Items = CDefView::_GetItems((CDefView *)this, 1u, 0, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)&v30);
      if ( Items >= 0 )
      {
        pv = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
          &pv,
          0LL);
        CDefView::GetWorkingDirectory((CDefView *)this, (char **)&pv);
        v33[0] = 0LL;
        v27 = 4;
        LODWORD(v29) = 0;
        v17 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS>(
                v33,
                &v29,
                &v27);
        v18 = pv;
        Items = v17;
        if ( v17 >= 0 )
        {
          (*(void (__fastcall **)(__int64, IUnknown ***))(*(_QWORD *)v33[0] + 24LL))(v33[0], this);
          TelemetryCorrelationVectorServiceProvider::InsertIntoSiteObject(
            (__int64 *)&pv,
            (CWRLObjectWithGITSite *)v6,
            (IUnknown *)((v33[0] + 40) & -(__int64)(v33[0] != 0)),
            v28);
          v19 = (unsigned __int8)(v32 & 8) << 27;
          LODWORD(v19) = v19 | 0x10000000;
          if ( (v32 & 4) == 0 )
            v19 = (unsigned __int8)(v32 & 8) << 27;
          Items = SHInvokeCommandOnBackgroundThread(
                    this[78],
                    (v33[0] + 40) & ((unsigned __int128)-(__int128)(unsigned __int64)v33[0] >> 64),
                    v30,
                    v19,
                    ExplorerFlag,
                    (unsigned __int64)pwszDst & -(__int64)(pwszDst[0] != 0),
                    v18);
          if ( Items >= 0
            && (int)IShellItemArray_GetEstimatedCount(v30, &v32) >= 0
            && v32
            && ((int (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))v30->lpVtbl->GetItemAt)(v30, 0LL, &v29) >= 0 )
          {
            if ( v32 == 1 )
            {
              v20 = this[105];
              if ( v20 )
              {
                lpVtbl = (*v20)[3].lpVtbl;
                if ( lpVtbl == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
                  CBaseShellFolderViewCB::MessageSFVCB(v20, 0x6Cu, pwszDst, (struct _GUID *)v29);
                else
                  ((void (__fastcall *)(IUnknown **, __int64, WCHAR *, __int64))lpVtbl)(v20, 108LL, pwszDst, v29);
              }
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
                (struct IUnknown *)pv,
                (struct IShellItem *)v29,
                (FileExplorerTelemetry::ActionDetails *)v36);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
          }
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CThreadBindCtxLifetime **)&pv);
        }
        ((void (__fastcall *)(struct IShellItemArray *))v30->lpVtbl->Release)(v30);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v33);
        if ( v18 )
          CoTaskMemFree(v18);
      }
    }
  }
  else
  {
    Items = -2147024891;
  }
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v35,
    Items);
  v10 = Items;
LABEL_40:
  FileExplorerTelemetry::DefViewInvoke::~DefViewInvoke((FileExplorerTelemetry::DefViewInvoke *)v35);
  if ( v6 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(
      (__int64)v6,
      v25);
  return v10;
}
