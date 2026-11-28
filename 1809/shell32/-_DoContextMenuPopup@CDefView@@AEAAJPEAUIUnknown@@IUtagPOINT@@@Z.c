/*
 * XREFs of ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x1801D1834
 * Callers:
 *     ?DoContextMenuPopup@CDefView@@UEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x1801C0AD0 (-DoContextMenuPopup@CDefView@@UEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1801C72A0 (-OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1801C8740 (-OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180029004 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x18002F1F4 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     Shell_MergeMenus @ 0x18004C9F0 (Shell_MergeMenus.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x18004CCF0 (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800681C4 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z @ 0x18008BACC (-IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x18008BAF0 (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18009FA20 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CAX_NW4.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B6040 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAXXZ @ 0x1800C0860 (-RemoveAll@-$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x1800E388C (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorServic.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801B8154 (WPP_SF_d.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x1801BD89C (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OP_ea_1801BD89C.c)
 *     ??$make_unique_nothrow@VSetDarkModeForWindows@@$$V@wil@@YA?AV?$unique_ptr@VSetDarkModeForWindows@@U?$default_delete@VSetDarkModeForWindows@@@wistd@@@wistd@@XZ @ 0x1801BDAA8 (--$make_unique_nothrow@VSetDarkModeForWindows@@$$V@wil@@YA-AV-$unique_ptr@VSetDarkModeForWindows.c)
 *     _lambda_8ea0fdca99fb9bfc8f5a4f1f0e580736_::operator() @ 0x1801BE3FC (_lambda_8ea0fdca99fb9bfc8f5a4f1f0e580736_--operator().c)
 *     ??_GContextMenuRenderingData@@QEAAPEAXI@Z @ 0x1801BE5B8 (--_GContextMenuRenderingData@@QEAAPEAXI@Z.c)
 *     ?ActionSourceWithShellItemArrayAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItemArray@@AEAVActionDetails@1@@Z @ 0x1801BEC68 (-ActionSourceWithShellItemArrayAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileEx.c)
 *     ?AllowDarkModeContextMenu@CDefView@@AEAAJPEAVSetDarkModeForWindows@@PEA_N@Z @ 0x1801BEFD4 (-AllowDarkModeContextMenu@CDefView@@AEAAJPEAVSetDarkModeForWindows@@PEA_N@Z.c)
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x1801BFDCC (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x1801C06B4 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     ?DoRename@CDefView@@UEAAJXZ @ 0x1801C0B50 (-DoRename@CDefView@@UEAAJXZ.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x1801C1C74 (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W.c)
 *     ?IUnknown_GetSelection@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801C4DEC (-IUnknown_GetSelection@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@PEAUIServiceProvider@@@Z @ 0x1801C50BC (-InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@M.c)
 *     ?IsScreenReaderEnabled@AccessibilityHelpers@@YA_NXZ @ 0x1801C5D40 (-IsScreenReaderEnabled@AccessibilityHelpers@@YA_NXZ.c)
 *     ?SetICIKeyModifiers@@YAXPEAK@Z @ 0x1801CB124 (-SetICIKeyModifiers@@YAXPEAK@Z.c)
 *     ?_GetCommandString@CDefView@@AEAAJ_KPEAGI@Z @ 0x1801D32A8 (-_GetCommandString@CDefView@@AEAAJ_KPEAGI@Z.c)
 *     ?_GetExplorerFlag@CDefView@@AEAAIXZ @ 0x1801D37AC (-_GetExplorerFlag@CDefView@@AEAAIXZ.c)
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x1801D5D3C (-_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     ?_OnDefaultCommand@CDefView@@AEAAJXZ @ 0x1801D8418 (-_OnDefaultCommand@CDefView@@AEAAJXZ.c)
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z @ 0x1801D94D8 (-_SHPrettyMenu@@YAXPEAUHMENU__@@@Z.c)
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x1804E9D3C (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x1804EA870 (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x18054903C (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 *     ?RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x180549858 (-RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 */

__int64 __fastcall CDefView::_DoContextMenuPopup(CDefView *this, struct IUnknown *a2, __int64 a3, struct tagPOINT a4)
{
  int v4; // ebx
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // r12d
  unsigned int v10; // edi
  IUnknown *v11; // rdx
  _DWORD *v12; // r14
  HMENU PopupMenu; // r15
  unsigned int v14; // ebx
  int v15; // r13d
  int v16; // r13d
  void (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // r9
  __int64 v18; // rcx
  char v19; // al
  int v20; // edx
  HMENU v21; // rbx
  int v22; // edx
  int v23; // r13d
  __int64 v24; // rcx
  IUnknown *v25; // rcx
  UINT MenuDefaultItem; // eax
  struct IUnknown *v27; // rcx
  const struct _GUID *v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  LPARAM v31; // rbx
  __int64 v32; // rcx
  __int64 v33; // rcx
  int v34; // eax
  bool v35; // al
  int SystemMetrics; // eax
  UINT v37; // edx
  __int64 v38; // rdx
  HWND v39; // r8
  _BOOL8 v40; // r14
  HMENU v41; // rdx
  CDefView *v42; // rcx
  __int64 v43; // r8
  struct IUnknown *v44; // rbx
  struct IUnknown *v45; // r9
  CWRLObjectWithGITSite *v46; // rbx
  struct IShellItemArray *v47; // r13
  __int64 v48; // rcx
  char IsEnabled; // al
  __int64 v50; // rcx
  __int64 v51; // r8
  struct IUnknown *v52; // rdi
  __int64 v53; // rcx
  unsigned __int16 v54; // r14
  int *v55; // r13
  int v56; // eax
  int v57; // ecx
  const struct _GUID *v58; // rdx
  __int64 v59; // rcx
  volatile int *v60; // rdx
  unsigned __int64 v61; // rdx
  unsigned __int64 i; // rbx
  ContextMenuRenderingData *v63; // rcx
  __int64 v64; // rdx
  void *v65; // rbx
  IUnknown *v66; // rcx
  struct IUnknown *v68; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v69; // [rsp+50h] [rbp-B8h]
  bool *v70; // [rsp+60h] [rbp-A8h]
  __int128 v71; // [rsp+68h] [rbp-A0h] BYREF
  bool *v72; // [rsp+78h] [rbp-90h]
  char v73; // [rsp+80h] [rbp-88h]
  IUnknown *punk; // [rsp+88h] [rbp-80h] BYREF
  __int64 v75; // [rsp+90h] [rbp-78h] BYREF
  struct IDataObject *v76; // [rsp+98h] [rbp-70h] BYREF
  void *ppv; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v78; // [rsp+A8h] [rbp-60h] BYREF
  struct _CMINVOKECOMMANDINFOEX mii; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int8 v80; // [rsp+128h] [rbp+20h] BYREF
  int v81; // [rsp+12Ch] [rbp+24h] BYREF
  bool v82; // [rsp+130h] [rbp+28h] BYREF
  void *v83; // [rsp+138h] [rbp+30h] BYREF
  CWRLObjectWithGITSite *v84; // [rsp+140h] [rbp+38h] BYREF
  int x[2]; // [rsp+148h] [rbp+40h] BYREF
  void *lpMem; // [rsp+150h] [rbp+48h] BYREF
  __int64 hData; // [rsp+158h] [rbp+50h] BYREF
  unsigned int v88[2]; // [rsp+160h] [rbp+58h]
  __int64 v89; // [rsp+168h] [rbp+60h]
  __int64 v90; // [rsp+170h] [rbp+68h]
  void **v91; // [rsp+178h] [rbp+70h] BYREF
  int v92; // [rsp+180h] [rbp+78h]
  unsigned __int16 v93[80]; // [rsp+184h] [rbp+7Ch] BYREF
  __int64 v94; // [rsp+224h] [rbp+11Ch]
  char v95; // [rsp+22Ch] [rbp+124h]
  HMENU v96; // [rsp+230h] [rbp+128h]
  BOOL v97; // [rsp+238h] [rbp+130h]
  __int64 v98; // [rsp+240h] [rbp+138h] BYREF
  int v99; // [rsp+248h] [rbp+140h]
  WCHAR String1[80]; // [rsp+258h] [rbp+150h] BYREF
  _BYTE v101[528]; // [rsp+2F8h] [rbp+1F0h] BYREF

  v4 = a3;
  *(struct tagPOINT *)x = a4;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
    McTemplateU0((__int64)this, (__int64)&Shell32_GeneratingContextMenu_Start, a3);
  v9 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IUnknown **))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_000214e4_0000_0000_c000_000000000046,
         &punk);
  if ( v9 >= 0 )
  {
    v10 = 0;
    if ( IUnknown_GetSite(punk, &GUID_00000000_0000_0000_c000_000000000046, &ppv) < 0 )
    {
      v83 = 0LL;
      v81 = 4;
      LODWORD(v84) = 0;
      v9 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS>(
             (__int64 *)&v83,
             &v84,
             &v81);
      if ( v9 >= 0 )
      {
        (*(void (__fastcall **)(void *, CDefView *))(*(_QWORD *)v83 + 24LL))(v83, this);
        v11 = (IUnknown *)((char *)v83 + 40);
        if ( !v83 )
          v11 = 0LL;
        IUnknown_SetSite(punk, v11);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v83);
    }
    else
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    v12 = (_DWORD *)((char *)this + 608);
    *((_QWORD *)this + 76) = *(_QWORD *)x;
    if ( v9 < 0 )
      PopupMenu = 0LL;
    else
      PopupMenu = CreatePopupMenu();
    if ( !PopupMenu )
    {
      v9 = -2147024882;
LABEL_110:
      v66 = punk;
      *v12 = 0;
      *((_DWORD *)this + 153) = 0;
      IUnknown_SetSite(v66, 0LL);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      goto LABEL_111;
    }
    v14 = CDefView::_GetExplorerFlag(this) | v4;
    if ( GetKeyState(16) < 0 )
      v14 |= 0x100u;
    if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
           punk,
           &GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719,
           &v78) >= 0 )
    {
      v14 |= 0x20000u;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v78 + 16LL))(v78);
    }
    v15 = v14 | 0x20;
    if ( (v14 & 0x80u) != 0 )
      v15 = v14;
    v16 = v15 | 0x400;
    v9 = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))punk->lpVtbl[1].QueryInterface)(
           punk,
           PopupMenu,
           0LL,
           30977LL,
           31487,
           v16);
    if ( v9 < 0 )
    {
LABEL_109:
      DestroyMenu(PopupMenu);
      goto LABEL_110;
    }
    v17 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 69);
    v18 = 0LL;
    v75 = 0LL;
    if ( v17 )
    {
      (**v17)(v17, &GUID_10339516_2894_11d2_9039_00c04f8eeb3e, &v75);
      v18 = v75;
    }
    if ( *((_QWORD *)this + 70) && (v16 & 0x80u) != 0 )
    {
      v19 = 0;
      v81 = 0;
      if ( v18 )
      {
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 64LL))(v18, &v81);
        v19 = v81;
      }
      if ( (v19 & 8) == 0 )
      {
        v21 = SHLoadPopupMenu(g_hinst, 0x104u);
        if ( !v21 )
        {
          v9 = -2147024882;
LABEL_108:
          SafeRelease<IUpdatableItemSet>(&v75);
          goto LABEL_109;
        }
        if ( v75
          && !(*(unsigned int (__fastcall **)(__int64, CDefView *, _BYTE *, __int64))(*(_QWORD *)v75 + 56LL))(
                v75,
                this,
                v101,
                260LL) )
        {
          mii.cbSize = 80;
          memset_0(&mii.fMask, 0, 0x4CuLL);
          *(_QWORD *)&mii.fMask = 16LL;
          mii.lpTitle = v101;
          SetMenuItemInfoW(v21, 0, 1024, (LPCMENUITEMINFOW)&mii);
        }
        if ( (v81 & 0x40) != 0 && (*((_QWORD *)this + 84) || (int)LoadShield((HBITMAP *)this + 84) >= 0) )
        {
          SHEnableMenuCheckMarkOrBmp(v21, v20);
          mii.cbSize = 80;
          memset_0(&mii.fMask, 0, 0x4CuLL);
          mii.lpParametersW = (LPCWSTR)*((_QWORD *)this + 84);
          mii.fMask = 128;
          if ( SetMenuItemInfoW(v21, 0, 1024, (LPCMENUITEMINFOW)&mii) )
            SHEnableMenuCheckMarkOrBmp(PopupMenu, v22);
        }
        v10 = 1;
        Shell_MergeMenus(PopupMenu, v21, 0, 0x7900u, 0xFFFFFFFF, 1u);
        SetMenuDefaultItem(PopupMenu, 0, 0x400u);
        DestroyMenu(v21);
      }
    }
    v23 = v16 & 0x80;
    if ( v23 )
    {
      v24 = *((_QWORD *)this + 152);
      if ( v24 )
        (*(void (__fastcall **)(__int64, HMENU, _QWORD, char *))(*(_QWORD *)v24 + 304LL))(
          v24,
          PopupMenu,
          v10,
          (char *)this + 608);
    }
    _SHPrettyMenu(PopupMenu);
    if ( v75 )
      (*(void (__fastcall **)(__int64, CDefView *, __int64))(*(_QWORD *)v75 + 48LL))(v75, this, 2LL);
    IUnknown_SetSite(*((IUnknown **)this + 71), 0LL);
    SafeRelease<IShellItemArray>((__int64 *)this + 71);
    v25 = punk;
    *((_QWORD *)this + 72) = punk;
    ((void (__fastcall *)(IUnknown *))v25->lpVtbl->AddRef)(v25);
    MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
    v27 = (struct IUnknown *)*((_QWORD *)this + 72);
    v81 = MenuDefaultItem;
    if ( (int)IUnknown_GetSelection(v27, v28, (void **)&v76) >= 0 )
    {
      LODWORD(v84) = 1;
      DataObj_SetBlob(v76, g_cfUIDisplayed, &v84, 4u);
      ((void (__fastcall *)(struct IDataObject *))v76->lpVtbl->Release)(v76);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
      McTemplateU0(v29, (__int64)&Shell32_GeneratingContextMenu_Stop, v30);
    v31 = 0LL;
    if ( *((_BYTE *)this + 1036) )
      v31 = SetMessageExtraInfo(4283520896LL);
    v80 = 0;
    wil::make_unique_nothrow<SetDarkModeForWindows,>(&lpMem);
    wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsageToService(v32, 0);
    if ( lpMem )
    {
      v34 = CDefView::AllowDarkModeContextMenu((HWND *)this, (struct SetDarkModeForWindows *)lpMem, &v82);
      v33 = v80;
      if ( v34 >= 0 )
        v33 = 1LL;
      v80 = v33;
    }
    hData = 0LL;
    *(_QWORD *)&v69 = &v80;
    *((_QWORD *)&v69 + 1) = &lpMem;
    v70 = &v82;
    v72 = &v82;
    v71 = v69;
    *(_QWORD *)v88 = 0LL;
    v89 = 0LL;
    v90 = 0LL;
    v35 = AccessibilityHelpers::IsScreenReaderEnabled((AccessibilityHelpers *)v33) == 0;
    *((_BYTE *)this + 1425) = v35;
    if ( v35 )
      ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu((int)PopupMenu, *((_QWORD *)this + 79), (int)x, 0, &hData);
    if ( *((_BYTE *)this + 1036) )
    {
      SetMessageExtraInfo(v31);
      *((_BYTE *)this + 1036) = 0;
    }
    SystemMetrics = GetSystemMetrics(40);
    v37 = 266;
    if ( !SystemMetrics )
      v37 = 258;
    v40 = TrackPopupMenu(PopupMenu, v37, x[0], x[1], 0, *((HWND *)this + 79), 0LL);
    if ( *((_BYTE *)this + 1425) )
    {
      v41 = (HMENU)*((_QWORD *)this + 79);
      *((_BYTE *)this + 1425) = 0;
      ImmersiveContextMenuHelper::RemoveOwnerDrawFromMenu(PopupMenu, v41, v39);
    }
    v73 = 0;
    lambda_8ea0fdca99fb9bfc8f5a4f1f0e580736_::operator()(&v71, v38);
    if ( v40 )
    {
      v42 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xAu,
          (__int64)&WPP_11c9dee22a653a18a8cc706b4d57db1a_Traceguids,
          v40);
      }
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
      McTemplateU0((__int64)v42, (__int64)&Shell32_InvokingContextMenu_Start, v43);
    v92 = 0;
    v91 = &FileExplorerTelemetry::ContextMenuActionDetails::`vftable';
    v94 = 0LL;
    v95 = 0;
    v93[0] = 0;
    v96 = PopupMenu;
    v97 = v40;
    v98 = 0LL;
    v99 = -1;
    if ( (unsigned int)(v40 - 30977) > 0x1FE )
    {
      CDefView::_GetCommandString(v42, v40, v93, 0x50u);
    }
    else if ( (int)ContextMenu_GetCommandStringVerb((struct IContextMenu *)punk, (int)v40 - 30977, (char *)String1, 80) >= 0 )
    {
      StringCchCopyW((char *)v93, 80LL, (char *)String1);
    }
    v83 = 0LL;
    if ( v23 )
    {
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v83);
      CDefView::_GetItems(this, 1u, 0LL, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v83);
    }
    v44 = (struct IUnknown *)((char *)this + 200);
    if ( !this )
      v44 = 0LL;
    TelemetryCorrelationVectorServiceProvider::Make((__int64 *)&v84, (__int64)v44);
    v45 = v44;
    v46 = v84;
    TelemetryCorrelationVectorServiceProvider::InsertIntoSiteObject((__int64 *)&v68, v84, punk, v45);
    v47 = (struct IShellItemArray *)v83;
    IsEnabled = FileExplorerTelemetry::IsEnabled(v48);
    v52 = v68;
    if ( IsEnabled )
    {
      wil::details::static_lazy<FileExplorerTelemetry>::get(
        v50,
        (void (__cdecl *)())lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
      FileExplorerTelemetry::ActionSourceWithShellItemArrayAndDetails_(
        v53,
        0x60u,
        v52,
        v47,
        (FileExplorerTelemetry::ActionDetails *)&v91);
    }
    if ( (v40 != v81 || (unsigned int)CDefView::_OnDefaultCommand(this)) && v40 )
    {
      if ( (unsigned int)(v40 - 30977) > 0x1FE )
      {
        v59 = *((_QWORD *)this + 152);
        if ( v59 )
          (*(void (__fastcall **)(__int64, _BOOL8))(*(_QWORD *)v59 + 312LL))(v59, v40);
      }
      else
      {
        v54 = v40 - 30977;
        v55 = (int *)&unk_1805A7310;
        v56 = 0;
        v81 = 0;
        do
        {
          if ( (__int64)v55 >= (__int64)&unk_1805A7330 )
            break;
          v57 = CompareStringOrdinal(String1, -1, *((LPCWCH *)v55 - 1), -1, 1);
          if ( v57 == 2 )
          {
            v56 = *v55;
            v81 = *v55;
          }
          else
          {
            v56 = v81;
          }
          v55 += 4;
        }
        while ( v57 == 3 );
        v46 = v84;
        if ( v56 )
          Fire_ExplorerTelemetryFromSiteWithShellItemArray(v52, v56, v51, (struct IShellItemArray *)v83);
        if ( StrCmpICW(String1, L"rename") )
        {
          mii.cbSize = 104;
          memset_0(&mii.fMask, 0, 0x64uLL);
          mii.hwnd = (HWND)*((_QWORD *)this + 78);
          mii.lpVerb = (LPCSTR)v54;
          mii.ptInvoke = *(POINT *)x;
          mii.nShow = 1;
          mii.fMask = 603979776;
          SetICIKeyModifiers(&mii.fMask);
          CDefView::_InvokeContextMenu(this, (struct IContextMenu *)punk, &mii);
        }
        else
        {
          CDefView::DoRename((CDefView *)((char *)this + 8), v58);
        }
      }
    }
    SafeRelease<IShellItemArray>((__int64 *)this + 72);
    if ( v75 )
      (*(void (__fastcall **)(__int64, CDefView *, __int64))(*(_QWORD *)v75 + 48LL))(v75, this, 1LL);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v68);
    if ( v46 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(
        (__int64)v46,
        v60);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v83);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v98);
    v61 = *(_QWORD *)v88;
    for ( i = 0LL; i < v61; ++i )
    {
      v63 = *(ContextMenuRenderingData **)(hData + 8 * i);
      if ( v63 )
      {
        ContextMenuRenderingData::`scalar deleting destructor'(v63);
        v61 = *(_QWORD *)v88;
      }
    }
    CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&hData);
    CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&hData);
    v65 = lpMem;
    if ( lpMem )
    {
      CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll(
        (__int64)lpMem,
        v64);
      CZeroInitNew::operator delete(v65);
    }
    v12 = (_DWORD *)((char *)this + 608);
    goto LABEL_108;
  }
LABEL_111:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
    McTemplateU0(v7, (__int64)&Shell32_InvokingContextMenu_Stop, v8);
  return (unsigned int)v9;
}
