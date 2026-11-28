/*
 * XREFs of ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x1801D4BB0
 * Callers:
 *     ?DoContextMenuPopup@CDefView@@UEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x1801C31A0 (-DoContextMenuPopup@CDefView@@UEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1801CA0A0 (-OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1801CB3E0 (-OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x180004224 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x180012718 (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x1800221B0 (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180042710 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAXXZ @ 0x18004C9F0 (-RemoveAll@-$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18005C820 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CAX_NW4.c)
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z @ 0x18005E2C0 (-IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x18005E2E4 (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x180069D1C (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     Shell_MergeMenus @ 0x180087400 (Shell_MergeMenus.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x18008773C (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180092B50 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800AF860 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D6C54 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x1800DA7DC (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorServic.c)
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801B9F14 (WPP_SF_d.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x1801BFDCC (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OP_ea_1801BFDCC.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801C01D4 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0I.c)
 *     ??1?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801C05C0 (--1-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$_ea_1801C05C0.c)
 *     _lambda_d203cd0231ad74a191b23bd99763a8a8_::operator() @ 0x1801C0944 (_lambda_d203cd0231ad74a191b23bd99763a8a8_--operator().c)
 *     ??_GContextMenuRenderingData@@QEAAPEAXI@Z @ 0x1801C0B84 (--_GContextMenuRenderingData@@QEAAPEAXI@Z.c)
 *     ?ActionSourceWithShellItemArrayAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItemArray@@AEAVActionDetails@1@@Z @ 0x1801C13D0 (-ActionSourceWithShellItemArrayAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileEx.c)
 *     ?AllowDarkModeContextMenu@CDefView@@AEAAJPEAVSetDarkModeForWindows@@PEAW4PreferredAppMode@@@Z @ 0x1801C1744 (-AllowDarkModeContextMenu@CDefView@@AEAAJPEAVSetDarkModeForWindows@@PEAW4PreferredAppMode@@@Z.c)
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x1801C253C (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801C2EF4 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?DoRename@CDefView@@UEAAJXZ @ 0x1801C3220 (-DoRename@CDefView@@UEAAJXZ.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x1801C43F0 (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W.c)
 *     ?IUnknown_GetSelection@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801C77E4 (-IUnknown_GetSelection@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@PEAUIServiceProvider@@@Z @ 0x1801C7ABC (-InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@M.c)
 *     ?IsScreenReaderEnabled@AccessibilityHelpers@@YA_NXZ @ 0x1801C86F0 (-IsScreenReaderEnabled@AccessibilityHelpers@@YA_NXZ.c)
 *     ?SetICIKeyModifiers@@YAXPEAK@Z @ 0x1801CDC84 (-SetICIKeyModifiers@@YAXPEAK@Z.c)
 *     ?StartActivity@ContextMenu@FileExplorerTelemetry@@QEAAXUtagPOINT@@@Z @ 0x1801CE7D0 (-StartActivity@ContextMenu@FileExplorerTelemetry@@QEAAXUtagPOINT@@@Z.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801CEF24 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Para.c)
 *     ?_GetCommandString@CDefView@@AEAAJ_KPEAGI@Z @ 0x1801D6688 (-_GetCommandString@CDefView@@AEAAJ_KPEAGI@Z.c)
 *     ?_GetExplorerFlag@CDefView@@AEAAIXZ @ 0x1801D6B84 (-_GetExplorerFlag@CDefView@@AEAAIXZ.c)
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x1801D90B0 (-_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     ?_OnDefaultCommand@CDefView@@AEAAJXZ @ 0x1801DB5A0 (-_OnDefaultCommand@CDefView@@AEAAJXZ.c)
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z @ 0x1801DC65C (-_SHPrettyMenu@@YAXPEAUHMENU__@@@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1801DDE34 (-reset@-$shared_object@V-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Para_ea_1801DDE34.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x18054ACCC (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 *     ?RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x18054B684 (-RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 */

__int64 __fastcall CDefView::_DoContextMenuPopup(CDefView *this, struct IUnknown *a2, __int64 a3, struct tagPOINT a4)
{
  int v4; // ebx
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int v10; // esi
  int v11; // r15d
  _DWORD *v12; // r12
  HMENU PopupMenu; // r13
  unsigned int v14; // ebx
  int v15; // r14d
  int v16; // r14d
  void (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // r9
  __int64 v18; // rcx
  char v19; // al
  HMENU v20; // rbx
  int v21; // r14d
  __int64 v22; // rcx
  IUnknown *v23; // rcx
  UINT MenuDefaultItem; // r12d
  const struct _GUID *v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  LPARAM v28; // rbx
  struct SetDarkModeForWindows *v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rcx
  int v32; // eax
  bool v33; // al
  int SystemMetrics; // eax
  __int64 v35; // rdx
  _BOOL8 v36; // rsi
  HWND v37; // r8
  HMENU v38; // rdx
  CDefView *v39; // rcx
  __int64 v40; // r8
  CWRLObjectWithGITSite *v41; // rbx
  struct IShellItemArray *v42; // r14
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // rcx
  unsigned __int16 v47; // si
  int *v48; // r14
  int v49; // r12d
  int v50; // eax
  const struct _GUID *v51; // rdx
  __int64 v52; // rcx
  volatile int *v53; // rdx
  unsigned __int64 v54; // rdx
  unsigned __int64 i; // rbx
  ContextMenuRenderingData *v56; // rcx
  __int64 v57; // rdx
  struct SetDarkModeForWindows *v58; // rbx
  IUnknown *v59; // rcx
  __int128 v61; // [rsp+40h] [rbp-C0h]
  __int128 v62; // [rsp+58h] [rbp-A8h] BYREF
  int *v63; // [rsp+68h] [rbp-98h]
  char v64; // [rsp+70h] [rbp-90h]
  IUnknown *punk; // [rsp+78h] [rbp-88h] BYREF
  __int64 v66; // [rsp+80h] [rbp-80h] BYREF
  struct IDataObject *v67; // [rsp+88h] [rbp-78h] BYREF
  void *ppv; // [rsp+90h] [rbp-70h] BYREF
  __int64 v69; // [rsp+98h] [rbp-68h] BYREF
  struct _CMINVOKECOMMANDINFOEX mii; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int8 v71; // [rsp+110h] [rbp+10h] BYREF
  int v72; // [rsp+114h] [rbp+14h] BYREF
  void *v73; // [rsp+118h] [rbp+18h] BYREF
  IUnknown *v74; // [rsp+120h] [rbp+20h] BYREF
  int x[2]; // [rsp+128h] [rbp+28h] BYREF
  struct SetDarkModeForWindows *v76; // [rsp+130h] [rbp+30h] BYREF
  CWRLObjectWithGITSite *v77; // [rsp+138h] [rbp+38h] BYREF
  __int64 hData; // [rsp+140h] [rbp+40h] BYREF
  unsigned int v79[2]; // [rsp+148h] [rbp+48h]
  __int64 v80; // [rsp+150h] [rbp+50h]
  __int64 v81; // [rsp+158h] [rbp+58h]
  void **v82; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v83[24]; // [rsp+168h] [rbp+68h] BYREF
  int v84; // [rsp+180h] [rbp+80h]
  _DWORD *v85; // [rsp+190h] [rbp+90h]
  _BYTE v86[248]; // [rsp+198h] [rbp+98h] BYREF
  _BYTE v87[16]; // [rsp+290h] [rbp+190h] BYREF
  void **v88; // [rsp+2A0h] [rbp+1A0h] BYREF
  int v89; // [rsp+2A8h] [rbp+1A8h]
  unsigned __int16 v90[80]; // [rsp+2ACh] [rbp+1ACh] BYREF
  __int64 v91; // [rsp+34Ch] [rbp+24Ch]
  char v92; // [rsp+354h] [rbp+254h]
  HMENU v93; // [rsp+358h] [rbp+258h]
  BOOL v94; // [rsp+360h] [rbp+260h]
  __int64 v95; // [rsp+368h] [rbp+268h] BYREF
  int v96; // [rsp+370h] [rbp+270h]
  WCHAR String1[80]; // [rsp+4B0h] [rbp+3B0h] BYREF

  v4 = a3;
  *(struct tagPOINT *)x = a4;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
    McTemplateU0((__int64)this, &Shell32_GeneratingContextMenu_Start, a3);
  v7 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IUnknown **))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_000214e4_0000_0000_c000_000000000046,
         &punk);
  v10 = 0;
  v11 = v7;
  if ( v7 >= 0 )
  {
    if ( IUnknown_GetSite(punk, &GUID_00000000_0000_0000_c000_000000000046, &ppv) < 0 )
    {
      v73 = 0LL;
      v72 = 4;
      LODWORD(v74) = 0;
      v11 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS>(
              (__int64 *)&v73,
              &v74,
              &v72);
      if ( v11 >= 0 )
      {
        (*(void (__fastcall **)(void *, CDefView *))(*(_QWORD *)v73 + 24LL))(v73, this);
        IUnknown_SetSite(
          punk,
          (IUnknown *)(((unsigned __int64)v73 + 40) & ((unsigned __int128)-(__int128)(unsigned __int64)v73 >> 64)));
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v73);
    }
    else
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    v12 = (_DWORD *)((char *)this + 608);
    *((_QWORD *)this + 76) = *(_QWORD *)x;
    if ( v11 < 0 )
      PopupMenu = 0LL;
    else
      PopupMenu = CreatePopupMenu();
    if ( PopupMenu )
    {
      wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v82);
      v82 = &FileExplorerTelemetry::ContextMenu::`vftable';
      FileExplorerTelemetry::ContextMenu::StartActivity(
        (FileExplorerTelemetry::ContextMenu *)&v82,
        *(struct tagPOINT *)x);
      v14 = CDefView::_GetExplorerFlag(this) | v4;
      if ( GetKeyState(16) < 0 )
        v14 |= 0x100u;
      if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
             punk,
             &GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719,
             &v69) >= 0 )
      {
        v14 |= 0x20000u;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v69 + 16LL))(v69);
      }
      v15 = v14 | 0x20;
      if ( (v14 & 0x80u) != 0 )
        v15 = v14;
      v16 = v15 | 0x400;
      v11 = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))punk->lpVtbl[1].QueryInterface)(
              punk,
              PopupMenu,
              0LL,
              30977LL,
              31487,
              v16);
      if ( v11 >= 0 )
      {
        v17 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 69);
        v18 = 0LL;
        v66 = 0LL;
        if ( v17 )
        {
          (**v17)(v17, &GUID_10339516_2894_11d2_9039_00c04f8eeb3e, &v66);
          v18 = v66;
        }
        v19 = 0;
        if ( *((_QWORD *)this + 70) && (v16 & 0x80u) != 0 )
        {
          v72 = 0;
          if ( v18 )
          {
            (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 64LL))(v18, &v72);
            v19 = v72;
          }
          if ( (v19 & 8) == 0 )
          {
            v20 = SHLoadPopupMenu(g_hinst, 0x104u);
            if ( v20 )
            {
              if ( v66
                && !(*(unsigned int (__fastcall **)(__int64, CDefView *, void ***, __int64))(*(_QWORD *)v66 + 56LL))(
                      v66,
                      this,
                      &v88,
                      260LL) )
              {
                mii.cbSize = 80;
                memset_0(&mii.fMask, 0, 0x4CuLL);
                *(_QWORD *)&mii.fMask = 16LL;
                mii.lpTitle = (LPCSTR)&v88;
                SetMenuItemInfoW(v20, 0, 1024, (LPCMENUITEMINFOW)&mii);
              }
              if ( (v72 & 0x40) != 0 && (*((_QWORD *)this + 84) || (int)LoadShield((HBITMAP *)this + 84) >= 0) )
              {
                SHEnableMenuCheckMarkOrBmp(v20);
                mii.cbSize = 80;
                memset_0(&mii.fMask, 0, 0x4CuLL);
                mii.lpParametersW = (LPCWSTR)*((_QWORD *)this + 84);
                mii.fMask = 128;
                if ( SetMenuItemInfoW(v20, 0, 1024, (LPCMENUITEMINFOW)&mii) )
                  SHEnableMenuCheckMarkOrBmp(PopupMenu);
              }
              v10 = 1;
              Shell_MergeMenus(PopupMenu, v20, 0, 0x7900u, 0xFFFFFFFF, 1u);
              SetMenuDefaultItem(PopupMenu, 0, 0x400u);
              DestroyMenu(v20);
            }
            else
            {
              v11 = -2147024882;
            }
          }
        }
        if ( v11 >= 0 )
        {
          v21 = v16 & 0x80;
          if ( v21 )
          {
            v22 = *((_QWORD *)this + 152);
            if ( v22 )
              (*(void (__fastcall **)(__int64, HMENU, _QWORD, char *))(*(_QWORD *)v22 + 304LL))(
                v22,
                PopupMenu,
                v10,
                (char *)this + 608);
          }
          _SHPrettyMenu(PopupMenu);
          if ( v66 )
            (*(void (__fastcall **)(__int64, CDefView *, __int64))(*(_QWORD *)v66 + 48LL))(v66, this, 2LL);
          IUnknown_SetSite(*((IUnknown **)this + 71), 0LL);
          SafeRelease<IShellItemArray>((__int64 *)this + 71);
          v23 = punk;
          *((_QWORD *)this + 72) = punk;
          ((void (__fastcall *)(IUnknown *))v23->lpVtbl->AddRef)(v23);
          MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
          if ( (int)IUnknown_GetSelection(*((struct IUnknown **)this + 72), v25, (void **)&v67) >= 0 )
          {
            LODWORD(v74) = 1;
            DataObj_SetBlob(v67, g_cfUIDisplayed, &v74, 4u);
            ((void (__fastcall *)(struct IDataObject *))v67->lpVtbl->Release)(v67);
          }
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
            McTemplateU0(v26, &Shell32_GeneratingContextMenu_Stop, v27);
          v28 = 0LL;
          if ( *((_BYTE *)this + 1036) )
            v28 = SetMessageExtraInfo(4283520896LL);
          v71 = 0;
          v29 = (struct SetDarkModeForWindows *)operator new(
                                                  (DirectUI *)0x20,
                                                  (const struct std::nothrow_t *)&std::nothrow);
          if ( v29 )
          {
            *(_QWORD *)v29 = 0LL;
            *((_QWORD *)v29 + 1) = 0LL;
            *((_QWORD *)v29 + 2) = 0LL;
            *((_QWORD *)v29 + 3) = 0LL;
          }
          else
          {
            v29 = 0LL;
          }
          v76 = v29;
          wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsageToService(v30, 0);
          if ( v76 )
          {
            v32 = CDefView::AllowDarkModeContextMenu((HWND *)this, v76, (enum PreferredAppMode *)&v72);
            v31 = v71;
            if ( v32 >= 0 )
              v31 = 1LL;
            v71 = v31;
          }
          hData = 0LL;
          *(_QWORD *)&v61 = &v71;
          *((_QWORD *)&v61 + 1) = &v76;
          v63 = &v72;
          v62 = v61;
          *(_QWORD *)v79 = 0LL;
          v80 = 0LL;
          v81 = 0LL;
          v33 = AccessibilityHelpers::IsScreenReaderEnabled((AccessibilityHelpers *)v31) == 0;
          *((_BYTE *)this + 1425) = v33;
          if ( v33 )
            ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu((int)PopupMenu, *((_QWORD *)this + 79), (int)x, 0, &hData);
          if ( *((_BYTE *)this + 1036) )
          {
            SetMessageExtraInfo(v28);
            *((_BYTE *)this + 1036) = 0;
          }
          SystemMetrics = GetSystemMetrics(40);
          v36 = TrackPopupMenu(PopupMenu, SystemMetrics != 0 ? 266 : 258, x[0], x[1], 0, *((HWND *)this + 79), 0LL);
          if ( *((_BYTE *)this + 1425) )
          {
            v38 = (HMENU)*((_QWORD *)this + 79);
            *((_BYTE *)this + 1425) = 0;
            ImmersiveContextMenuHelper::RemoveOwnerDrawFromMenu(PopupMenu, v38, v37);
          }
          v64 = 0;
          lambda_d203cd0231ad74a191b23bd99763a8a8_::operator()((__int64)&v62, v35);
          if ( v36 )
          {
            v39 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0xAu,
                (__int64)&WPP_3bf043ecbebc3926bde9280bb82e6490_Traceguids,
                v36);
            }
          }
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
            McTemplateU0((__int64)v39, &Shell32_InvokingContextMenu_Start, v40);
          v96 = -1;
          v88 = &FileExplorerTelemetry::ContextMenuActionDetails::`vftable';
          v89 = 0;
          v91 = 0LL;
          v92 = 0;
          v90[0] = 0;
          v93 = PopupMenu;
          v94 = v36;
          v95 = 0LL;
          if ( (unsigned int)(v36 - 30977) > 0x1FE )
          {
            CDefView::_GetCommandString(v39, v36, v90, 0x50u);
          }
          else if ( (int)ContextMenu_GetCommandStringVerb(
                           (struct IContextMenu *)punk,
                           (int)v36 - 30977,
                           (char *)String1,
                           80) >= 0 )
          {
            StringCchCopyW((char *)v90, 80LL, (char *)String1);
          }
          v73 = 0LL;
          if ( v21 )
          {
            Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v73);
            CDefView::_GetItems(this, 1u, 0LL, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v73);
          }
          TelemetryCorrelationVectorServiceProvider::Make(
            (__int64 *)&v77,
            ((unsigned __int64)this + 200) & -(__int64)(this != 0LL));
          v41 = v77;
          TelemetryCorrelationVectorServiceProvider::InsertIntoSiteObject(
            (__int64 *)&v74,
            v77,
            punk,
            (struct IUnknown *)(((unsigned __int64)this + 200) & -(__int64)(this != 0LL)));
          v42 = (struct IShellItemArray *)v73;
          if ( FileExplorerTelemetry::IsEnabled(v43) )
          {
            wil::details::static_lazy<FileExplorerTelemetry>::get(
              v44,
              (void (__cdecl *)())lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
            FileExplorerTelemetry::ActionSourceWithShellItemArrayAndDetails_(
              v46,
              0x60u,
              v74,
              v42,
              (FileExplorerTelemetry::ActionDetails *)&v88);
          }
          if ( (v36 != MenuDefaultItem || (unsigned int)CDefView::_OnDefaultCommand(this)) && v36 )
          {
            if ( (unsigned int)(v36 - 30977) > 0x1FE )
            {
              v52 = *((_QWORD *)this + 152);
              if ( v52 )
                (*(void (__fastcall **)(__int64, _BOOL8))(*(_QWORD *)v52 + 312LL))(v52, v36);
            }
            else
            {
              v47 = v36 - 30977;
              v48 = (int *)&unk_1805A9B20;
              v49 = 0;
              do
              {
                if ( (__int64)v48 >= (__int64)&unk_1805A9B40 )
                  break;
                v50 = CompareStringOrdinal(String1, -1, *((LPCWCH *)v48 - 1), -1, 1);
                if ( v50 == 2 )
                  v49 = *v48;
                v48 += 4;
              }
              while ( v50 == 3 );
              v41 = v77;
              if ( v49 )
                Fire_ExplorerTelemetryFromSiteWithShellItemArray((__int64)v74, v49, v45, (struct IShellItemArray *)v73);
              if ( StrCmpICW(String1, L"rename") )
              {
                mii.cbSize = 104;
                memset_0(&mii.fMask, 0, 0x64uLL);
                mii.hwnd = (HWND)*((_QWORD *)this + 78);
                mii.lpVerb = (LPCSTR)v47;
                mii.ptInvoke = *(POINT *)x;
                mii.nShow = 1;
                mii.fMask = 603979776;
                SetICIKeyModifiers(&mii.fMask);
                CDefView::_InvokeContextMenu(this, (struct IContextMenu *)punk, &mii);
              }
              else
              {
                CDefView::DoRename((CDefView *)((char *)this + 8), v51);
              }
            }
          }
          SafeRelease<IShellItemArray>((__int64 *)this + 72);
          if ( v66 )
            (*(void (__fastcall **)(__int64, CDefView *, __int64))(*(_QWORD *)v66 + 48LL))(v66, this, 1LL);
          Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v74);
          if ( v41 )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(
              (__int64)v41,
              v53);
          Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v73);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v95);
          v54 = *(_QWORD *)v79;
          for ( i = 0LL; i < v54; ++i )
          {
            v56 = *(ContextMenuRenderingData **)(hData + 8 * i);
            if ( v56 )
            {
              ContextMenuRenderingData::`scalar deleting destructor'(v56);
              v54 = *(_QWORD *)v79;
            }
          }
          CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&hData);
          CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&hData);
          v58 = v76;
          v76 = 0LL;
          if ( v58 )
          {
            CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll(
              (__int64)v58,
              v57);
            operator delete(v58);
          }
          v12 = (_DWORD *)((char *)this + 608);
        }
        SafeRelease<IUpdatableItemSet>(&v66);
      }
      DestroyMenu(PopupMenu);
      if ( *v85 == 1 )
        wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)&v82);
      v82 = &FileExplorerTelemetry::ContextMenu::`vftable';
      wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v82);
      wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v87);
      wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v86);
      if ( v84 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v83);
    }
    else
    {
      v11 = -2147024882;
    }
    v59 = punk;
    *v12 = 0;
    *((_DWORD *)this + 153) = 0;
    IUnknown_SetSite(v59, 0LL);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
    McTemplateU0(v8, &Shell32_InvokingContextMenu_Stop, v9);
  return (unsigned int)v11;
}
