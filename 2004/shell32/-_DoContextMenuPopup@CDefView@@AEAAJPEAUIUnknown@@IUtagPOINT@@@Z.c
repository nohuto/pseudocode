/*
 * XREFs of ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x1801F6F50
 * Callers:
 *     ?DoContextMenuPopup@CDefView@@UEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x1801E57F0 (-DoContextMenuPopup@CDefView@@UEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1801EC830 (-OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1801EDC70 (-OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x180008C20 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x18001A84C (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x180023B34 (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18003B7E0 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_P.c)
 *     ??1?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18003B828 (--1-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0I.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003B8D0 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0I.c)
 *     Shell_MergeMenus @ 0x180047DE0 (Shell_MergeMenus.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x180048120 (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18004ACC4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x18005F6C4 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x18007C4AC (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A6990 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAXXZ @ 0x1800B1230 (-RemoveAll@-$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800D6EC0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x1800F0674 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorServic.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801D8BC8 (WPP_SF_d.c)
 *     ??$ActionSourceWithShellItemArrayAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItemArray@@AEAVContextMenuActionDetails@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@$$QEAPEAUIShellItemArray@@AEAVContextMenuActionDetails@0@@Z @ 0x1801E13C8 (--$ActionSourceWithShellItemArrayAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIU.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x1801E1790 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OP_ea_1801E1790.c)
 *     _lambda_d203cd0231ad74a191b23bd99763a8a8_::operator() @ 0x1801E2E6C (_lambda_d203cd0231ad74a191b23bd99763a8a8_--operator().c)
 *     ??_GContextMenuRenderingData@@QEAAPEAXI@Z @ 0x1801E30E4 (--_GContextMenuRenderingData@@QEAAPEAXI@Z.c)
 *     ?AllowDarkModeContextMenu@CDefView@@AEAAJPEAVSetDarkModeForWindows@@PEAW4PreferredAppMode@@@Z @ 0x1801E3D14 (-AllowDarkModeContextMenu@CDefView@@AEAAJPEAVSetDarkModeForWindows@@PEAW4PreferredAppMode@@@Z.c)
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x1801E4B9C (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 *     ?DoRename@CDefView@@UEAAJXZ @ 0x1801E5870 (-DoRename@CDefView@@UEAAJXZ.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x1801E6AD0 (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W.c)
 *     ?IUnknown_GetSelection@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801EA098 (-IUnknown_GetSelection@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@PEAUIServiceProvider@@@Z @ 0x1801EA370 (-InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@M.c)
 *     ?IsScreenReaderEnabled@AccessibilityHelpers@@YA_NXZ @ 0x1801EAFFC (-IsScreenReaderEnabled@AccessibilityHelpers@@YA_NXZ.c)
 *     ?SetICIKeyModifiers@@YAXPEAK@Z @ 0x1801F04E4 (-SetICIKeyModifiers@@YAXPEAK@Z.c)
 *     ?StartActivity@ContextMenu@FileExplorerTelemetry@@QEAAXUtagPOINT@@@Z @ 0x1801F1084 (-StartActivity@ContextMenu@FileExplorerTelemetry@@QEAAXUtagPOINT@@@Z.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801F1560 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Para.c)
 *     ?_GetCommandString@CDefView@@AEAAJ_KPEAGI@Z @ 0x1801F8B74 (-_GetCommandString@CDefView@@AEAAJ_KPEAGI@Z.c)
 *     ?_GetExplorerFlag@CDefView@@AEAAIXZ @ 0x1801F90B8 (-_GetExplorerFlag@CDefView@@AEAAIXZ.c)
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x1801FB67C (-_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     ?_OnDefaultCommand@CDefView@@AEAAJXZ @ 0x1801FDC5C (-_OnDefaultCommand@CDefView@@AEAAJXZ.c)
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z @ 0x1801FED74 (-_SHPrettyMenu@@YAXPEAUHMENU__@@@Z.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x180575A5C (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 *     ?RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x180576478 (-RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall CDefView::_DoContextMenuPopup(CDefView *this, struct IUnknown *a2, __int64 a3, struct tagPOINT a4)
{
  int v4; // ebx
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // r15d
  unsigned int v10; // edi
  _DWORD *v11; // r13
  HMENU PopupMenu; // r12
  unsigned int v13; // ebx
  int v14; // r14d
  int v15; // r14d
  __int64 v16; // rcx
  void (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // r9
  char v18; // al
  HMENU v19; // rbx
  int v20; // r14d
  __int64 v21; // rcx
  IUnknown *v22; // rcx
  UINT MenuDefaultItem; // r13d
  const struct _GUID *v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  LPARAM v27; // rbx
  struct SetDarkModeForWindows *v28; // rax
  __int64 v29; // rcx
  int v30; // eax
  bool v31; // al
  HWND v32; // rbx
  int v33; // edi
  int SystemMetrics; // eax
  __int64 v35; // rdx
  _BOOL8 v36; // rdi
  HWND v37; // r8
  CDefView *v38; // rcx
  __int64 v39; // r8
  IUnknown *v40; // r14
  __int64 v41; // r8
  unsigned __int16 v42; // di
  int v43; // r13d
  int *v44; // r14
  int v45; // eax
  const struct _GUID *v46; // rdx
  __int64 v47; // rcx
  volatile int *v48; // rdx
  unsigned __int64 v49; // rbx
  unsigned __int64 i; // rdx
  ContextMenuRenderingData *v51; // rcx
  __int64 v52; // rdx
  struct SetDarkModeForWindows *v53; // rbx
  struct IUnknown *v55; // [rsp+40h] [rbp-C0h] BYREF
  IUnknown *v56; // [rsp+48h] [rbp-B8h]
  void *v57; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v58[3]; // [rsp+58h] [rbp-A8h] BYREF
  char v59; // [rsp+70h] [rbp-90h]
  IUnknown *punk; // [rsp+78h] [rbp-88h] BYREF
  __int64 v61; // [rsp+80h] [rbp-80h] BYREF
  struct IDataObject *v62; // [rsp+88h] [rbp-78h] BYREF
  void *ppv; // [rsp+90h] [rbp-70h] BYREF
  __int64 v64; // [rsp+98h] [rbp-68h] BYREF
  struct _CMINVOKECOMMANDINFOEX mii; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int8 v66; // [rsp+110h] [rbp+10h] BYREF
  int v67; // [rsp+114h] [rbp+14h] BYREF
  unsigned int v68; // [rsp+118h] [rbp+18h] BYREF
  void *v69; // [rsp+120h] [rbp+20h] BYREF
  int x[2]; // [rsp+128h] [rbp+28h] BYREF
  struct SetDarkModeForWindows *v71; // [rsp+130h] [rbp+30h] BYREF
  IUnknown *v72; // [rsp+138h] [rbp+38h] BYREF
  __int64 hData; // [rsp+140h] [rbp+40h] BYREF
  unsigned int v74[2]; // [rsp+148h] [rbp+48h]
  __int64 v75; // [rsp+150h] [rbp+50h]
  __int64 v76; // [rsp+158h] [rbp+58h]
  _QWORD v77[40]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v78[2]; // [rsp+2A0h] [rbp+1A0h] BYREF
  void **v79; // [rsp+2B0h] [rbp+1B0h] BYREF
  int v80; // [rsp+2B8h] [rbp+1B8h]
  unsigned __int16 v81[80]; // [rsp+2BCh] [rbp+1BCh] BYREF
  __int64 v82; // [rsp+35Ch] [rbp+25Ch]
  char v83; // [rsp+364h] [rbp+264h]
  HMENU v84; // [rsp+368h] [rbp+268h]
  BOOL v85; // [rsp+370h] [rbp+270h]
  __int64 v86; // [rsp+378h] [rbp+278h] BYREF
  int v87; // [rsp+380h] [rbp+280h]
  WCHAR String1[80]; // [rsp+4C0h] [rbp+3C0h] BYREF

  v4 = a3;
  *(struct tagPOINT *)x = a4;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_GeneratingContextMenu_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v78);
  v9 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IUnknown **))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_000214e4_0000_0000_c000_000000000046,
         &punk);
  v10 = 0;
  if ( v9 >= 0 )
  {
    if ( IUnknown_GetSite(punk, &GUID_00000000_0000_0000_c000_000000000046, &ppv) < 0 )
    {
      v69 = 0LL;
      v67 = 4;
      v68 = 0;
      v9 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS>(
             (__int64 *)&v69,
             &v68,
             &v67);
      if ( v9 >= 0 )
      {
        (*(void (__fastcall **)(void *, CDefView *))(*(_QWORD *)v69 + 24LL))(v69, this);
        IUnknown_SetSite(
          punk,
          (IUnknown *)(((unsigned __int64)v69 + 40) & ((unsigned __int128)-(__int128)(unsigned __int64)v69 >> 64)));
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v69);
    }
    else
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    v11 = (_DWORD *)((char *)this + 608);
    *((_QWORD *)this + 76) = *(_QWORD *)x;
    if ( v9 < 0 )
      PopupMenu = 0LL;
    else
      PopupMenu = CreatePopupMenu();
    if ( PopupMenu )
    {
      wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)v77,
        (__int64)"ContextMenu");
      v77[0] = &FileExplorerTelemetry::ContextMenu::`vftable';
      FileExplorerTelemetry::ContextMenu::StartActivity(
        (FileExplorerTelemetry::ContextMenu *)v77,
        *(struct tagPOINT *)x);
      v13 = CDefView::_GetExplorerFlag(this) | v4;
      if ( GetKeyState(16) < 0 )
        v13 |= 0x100u;
      if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
             punk,
             &GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719,
             &v64) >= 0 )
      {
        v13 |= 0x20000u;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
      }
      v14 = v13 | 0x20;
      if ( (v13 & 0x80u) != 0 )
        v14 = v13;
      v15 = v14 | 0x400;
      v9 = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))punk->lpVtbl[1].QueryInterface)(
             punk,
             PopupMenu,
             0LL,
             30977LL,
             31487,
             v15);
      if ( v9 >= 0 )
      {
        v16 = 0LL;
        v61 = 0LL;
        v17 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 69);
        if ( v17 )
        {
          (**v17)(*((_QWORD *)this + 69), &GUID_10339516_2894_11d2_9039_00c04f8eeb3e, &v61);
          v16 = v61;
        }
        v18 = 0;
        if ( *((_QWORD *)this + 70) && (v15 & 0x80u) != 0 )
        {
          v67 = 0;
          if ( v16 )
          {
            (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 64LL))(v16, &v67);
            v18 = v67;
          }
          if ( (v18 & 8) == 0 )
          {
            v19 = SHLoadPopupMenu(g_hinst, 0x104u);
            if ( v19 )
            {
              if ( v61
                && !(*(unsigned int (__fastcall **)(__int64, CDefView *, void ***, __int64))(*(_QWORD *)v61 + 56LL))(
                      v61,
                      this,
                      &v79,
                      260LL) )
              {
                mii.cbSize = 80;
                memset_0(&mii.fMask, 0, 0x4CuLL);
                *(_QWORD *)&mii.fMask = 16LL;
                mii.lpTitle = (LPCSTR)&v79;
                SetMenuItemInfoW(v19, 0, 1024, (LPCMENUITEMINFOW)&mii);
              }
              if ( (v67 & 0x40) != 0 && (*((_QWORD *)this + 84) || (int)LoadShield((HBITMAP *)this + 84) >= 0) )
              {
                SHEnableMenuCheckMarkOrBmp(v19);
                mii.cbSize = 80;
                memset_0(&mii.fMask, 0, 0x4CuLL);
                mii.fMask = 128;
                mii.lpParametersW = (LPCWSTR)*((_QWORD *)this + 84);
                if ( SetMenuItemInfoW(v19, 0, 1024, (LPCMENUITEMINFOW)&mii) )
                  SHEnableMenuCheckMarkOrBmp(PopupMenu);
              }
              v10 = 1;
              Shell_MergeMenus(PopupMenu, v19, 0, 0x7900u, 0xFFFFFFFF, 1u);
              SetMenuDefaultItem(PopupMenu, 0, 0x400u);
              DestroyMenu(v19);
            }
            else
            {
              v9 = -2147024882;
            }
          }
        }
        if ( v9 >= 0 )
        {
          v20 = v15 & 0x80;
          if ( v20 )
          {
            v21 = *((_QWORD *)this + 152);
            if ( v21 )
              (*(void (__fastcall **)(__int64, HMENU, _QWORD, char *))(*(_QWORD *)v21 + 304LL))(
                v21,
                PopupMenu,
                v10,
                (char *)this + 608);
          }
          _SHPrettyMenu(PopupMenu);
          if ( v61 )
            (*(void (__fastcall **)(__int64, CDefView *, __int64))(*(_QWORD *)v61 + 48LL))(v61, this, 2LL);
          IUnknown_SetSite(*((IUnknown **)this + 71), 0LL);
          SafeRelease<IShellItemArray>((__int64 *)this + 71);
          v22 = punk;
          *((_QWORD *)this + 72) = punk;
          ((void (__fastcall *)(IUnknown *))v22->lpVtbl->AddRef)(v22);
          MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
          if ( (int)IUnknown_GetSelection(*((struct IUnknown **)this + 72), v24, (void **)&v62) >= 0 )
          {
            v68 = 1;
            DataObj_SetBlob(v62, g_cfUIDisplayed, &v68, 4u);
            ((void (__fastcall *)(struct IDataObject *))v62->lpVtbl->Release)(v62);
          }
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
            McGenEventWrite_EtwEventWriteTransfer(
              v25,
              &Shell32_GeneratingContextMenu_Stop,
              v26,
              1u,
              (PEVENT_DATA_DESCRIPTOR)v78);
          v27 = 0LL;
          if ( *((_BYTE *)this + 1036) )
            v27 = SetMessageExtraInfo(4283520896LL);
          v66 = 0;
          v28 = (struct SetDarkModeForWindows *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
          if ( v28 )
          {
            *(_QWORD *)v28 = 0LL;
            *((_QWORD *)v28 + 1) = 0LL;
            *((_QWORD *)v28 + 2) = 0LL;
            *((_QWORD *)v28 + 3) = 0LL;
          }
          else
          {
            v28 = 0LL;
          }
          v71 = v28;
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(
            (__int64)&`wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
            1u,
            0);
          if ( v71 )
          {
            v30 = CDefView::AllowDarkModeContextMenu(this, v71, (enum PreferredAppMode *)&v67);
            v29 = v66;
            if ( v30 >= 0 )
              v29 = 1LL;
            v66 = v29;
          }
          v58[0] = &v66;
          v58[1] = &v71;
          v58[2] = &v67;
          v59 = 1;
          hData = 0LL;
          *(_QWORD *)v74 = 0LL;
          v75 = 0LL;
          v76 = 0LL;
          v31 = AccessibilityHelpers::IsScreenReaderEnabled((AccessibilityHelpers *)v29) == 0;
          *((_BYTE *)this + 1425) = v31;
          if ( v31 )
            ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu((int)PopupMenu, *((_QWORD *)this + 79), (int)x, 0, &hData);
          if ( *((_BYTE *)this + 1036) )
          {
            SetMessageExtraInfo(v27);
            *((_BYTE *)this + 1036) = 0;
          }
          v32 = (HWND)*((_QWORD *)this + 79);
          v33 = x[0];
          SystemMetrics = GetSystemMetrics(40);
          v36 = TrackPopupMenu(PopupMenu, SystemMetrics != 0 ? 266 : 258, v33, x[1], 0, v32, 0LL);
          if ( *((_BYTE *)this + 1425) )
          {
            *((_BYTE *)this + 1425) = 0;
            ImmersiveContextMenuHelper::RemoveOwnerDrawFromMenu(PopupMenu, *((HMENU *)this + 79), v37);
          }
          v59 = 0;
          lambda_d203cd0231ad74a191b23bd99763a8a8_::operator()((__int64)v58, v35);
          if ( v36 )
          {
            v38 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0xAu,
                (__int64)&WPP_ebf5fe2b520733007a68c87fcb965ec7_Traceguids,
                v36);
            }
          }
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
            McGenEventWrite_EtwEventWriteTransfer(
              (__int64)v38,
              &Shell32_InvokingContextMenu_Start,
              v39,
              1u,
              (PEVENT_DATA_DESCRIPTOR)v78);
          v80 = 0;
          v82 = 0LL;
          v83 = 0;
          v81[0] = 0;
          v79 = &FileExplorerTelemetry::ContextMenuActionDetails::`vftable';
          v84 = PopupMenu;
          v85 = v36;
          v86 = 0LL;
          v87 = -1;
          if ( (unsigned int)(v36 - 30977) > 0x1FE )
          {
            CDefView::_GetCommandString(v38, v36, v81, 0x50u);
          }
          else if ( (int)ContextMenu_GetCommandStringVerb(
                           (struct IContextMenu *)punk,
                           (int)v36 - 30977,
                           (char *)String1,
                           80) >= 0 )
          {
            StringCchCopyW((char *)v81, 80LL, (char *)String1);
          }
          v69 = 0LL;
          if ( v20 )
          {
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v69);
            CDefView::_GetItems(this, 1u, 0, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v69);
          }
          TelemetryCorrelationVectorServiceProvider::Make((__int64 *)&v72);
          v40 = v72;
          v56 = v72;
          TelemetryCorrelationVectorServiceProvider::InsertIntoSiteObject(
            &v55,
            v72,
            punk,
            (struct IUnknown *)(((unsigned __int64)this + 200) & -(__int64)(this != 0LL)));
          v57 = v69;
          v78[0] = v55;
          v68 = 96;
          FileExplorerTelemetry::ActionSourceWithShellItemArrayAndDetails<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,IShellItemArray *,FileExplorerTelemetry::ContextMenuActionDetails &>(
            &v68,
            v78,
            &v57,
            (__int64)&v79);
          if ( (v36 != MenuDefaultItem || (unsigned int)CDefView::_OnDefaultCommand(this)) && v36 )
          {
            if ( (unsigned int)(v36 - 30977) > 0x1FE )
            {
              v47 = *((_QWORD *)this + 152);
              if ( v47 )
                (*(void (__fastcall **)(__int64, _BOOL8))(*(_QWORD *)v47 + 312LL))(v47, v36);
            }
            else
            {
              v42 = v36 - 30977;
              v43 = 0;
              v44 = (int *)&unk_1805D3530;
              do
              {
                if ( (__int64)v44 >= (__int64)&unk_1805D3550 )
                  break;
                v45 = CompareStringOrdinal(String1, -1, *((LPCWCH *)v44 - 1), -1, 1);
                if ( v45 == 2 )
                  v43 = *v44;
                v44 += 4;
              }
              while ( v45 == 3 );
              if ( v43 )
                Fire_ExplorerTelemetryFromSiteWithShellItemArray((__int64)v55, v43, v41, (struct IShellItemArray *)v69);
              if ( StrCmpICW(String1, L"rename") )
              {
                mii.cbSize = 104;
                memset_0(&mii.fMask, 0, 0x64uLL);
                mii.hwnd = (HWND)*((_QWORD *)this + 78);
                mii.lpVerb = (LPCSTR)v42;
                mii.nShow = 1;
                mii.ptInvoke = *(POINT *)x;
                mii.fMask = 603979776;
                SetICIKeyModifiers(&mii.fMask);
                CDefView::_InvokeContextMenu(this, (struct IContextMenu *)punk, &mii);
              }
              else
              {
                CDefView::DoRename((CDefView *)((char *)this + 8), v46);
              }
              v40 = v56;
            }
          }
          SafeRelease<IShellItemArray>((__int64 *)this + 72);
          if ( v61 )
            (*(void (__fastcall **)(__int64, CDefView *, __int64))(*(_QWORD *)v61 + 48LL))(v61, this, 1LL);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v55);
          if ( v40 )
          {
            v72 = 0LL;
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(
              (__int64)v40,
              v48);
          }
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v69);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v86);
          v49 = 0LL;
          for ( i = *(_QWORD *)v74; v49 < i; ++v49 )
          {
            v51 = *(ContextMenuRenderingData **)(hData + 8 * v49);
            if ( v51 )
            {
              ContextMenuRenderingData::`scalar deleting destructor'(v51);
              i = *(_QWORD *)v74;
            }
          }
          CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&hData);
          CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&hData);
          v53 = v71;
          v71 = 0LL;
          if ( v53 )
          {
            CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll(
              (__int64)v53,
              v52);
            CZeroInitNew::operator delete(v53, (const struct std::nothrow_t *)0x20);
          }
          v11 = (_DWORD *)((char *)this + 608);
        }
        SafeRelease<IUpdatableItemSet>(&v61);
      }
      DestroyMenu(PopupMenu);
      if ( *(_DWORD *)v77[6] == 1 )
        wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v77);
      v77[0] = &FileExplorerTelemetry::ContextMenu::`vftable';
      wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(v77);
      wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)v77);
    }
    else
    {
      v9 = -2147024882;
    }
    *v11 = 0;
    *((_DWORD *)this + 153) = 0;
    IUnknown_SetSite(punk, 0LL);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v7, &Shell32_InvokingContextMenu_Stop, v8, 1u, (PEVENT_DATA_DESCRIPTOR)v78);
  return (unsigned int)v9;
}
