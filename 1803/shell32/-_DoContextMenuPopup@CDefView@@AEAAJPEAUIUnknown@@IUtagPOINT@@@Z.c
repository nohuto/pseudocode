/*
 * XREFs of ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x18018CBE8
 * Callers:
 *     ?DoContextMenuPopup@CDefView@@UEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x18017BBB0 (-DoContextMenuPopup@CDefView@@UEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1801827B0 (-OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x180183A60 (-OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800280B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800292BC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x1800511A8 (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x18005644C (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800682CC (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z @ 0x18008F128 (-IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x18008F144 (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     Shell_MergeMenus @ 0x180094A00 (Shell_MergeMenus.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x180094CD0 (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     ?IsImmersiveContextMenuEnabled@@YA_NXZ @ 0x18009BB64 (-IsImmersiveContextMenuEnabled@@YA_NXZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800B1508 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x1800D70A8 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorServic.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x180174454 (WPP_SF_d.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x18017889C (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OP_ea_18017889C.c)
 *     ??_GContextMenuRenderingData@@QEAAPEAXI@Z @ 0x180179570 (--_GContextMenuRenderingData@@QEAAPEAXI@Z.c)
 *     ?ActionSourceWithShellItemArrayAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItemArray@@AEAVActionDetails@1@@Z @ 0x180179C88 (-ActionSourceWithShellItemArrayAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileEx.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x18017B798 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     ?DoRename@CDefView@@UEAAJXZ @ 0x18017BC20 (-DoRename@CDefView@@UEAAJXZ.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x18017CD34 (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W.c)
 *     ?IUnknown_GetSelection@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180180384 (-IUnknown_GetSelection@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@PEAUIServiceProvider@@@Z @ 0x180180768 (-InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@M.c)
 *     ?IsScreenReaderEnabled@AccessibilityHelpers@@YA_NXZ @ 0x1801812F4 (-IsScreenReaderEnabled@AccessibilityHelpers@@YA_NXZ.c)
 *     ?SetICIKeyModifiers@@YAXPEAK@Z @ 0x1801865DC (-SetICIKeyModifiers@@YAXPEAK@Z.c)
 *     ?_GetCommandString@CDefView@@AEAAJ_KPEAGI@Z @ 0x18018E5A0 (-_GetCommandString@CDefView@@AEAAJ_KPEAGI@Z.c)
 *     ?_GetExplorerFlag@CDefView@@AEAAIXZ @ 0x18018EA6C (-_GetExplorerFlag@CDefView@@AEAAIXZ.c)
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x180190D04 (-_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     ?_OnDefaultCommand@CDefView@@AEAAJXZ @ 0x18019327C (-_OnDefaultCommand@CDefView@@AEAAJXZ.c)
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z @ 0x180194610 (-_SHPrettyMenu@@YAXPEAUHMENU__@@@Z.c)
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x180475498 (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x180475EE8 (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x1804CD65C (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 *     ?RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x1804CDE20 (-RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 */

__int64 __fastcall CDefView::_DoContextMenuPopup(CDefView *this, struct IUnknown *a2, int a3, struct tagPOINT a4)
{
  __int64 v7; // rcx
  int v8; // r12d
  unsigned int v9; // edi
  IUnknown *v10; // rdx
  _DWORD *v11; // r14
  HMENU PopupMenu; // r15
  unsigned int v13; // ebx
  int v14; // r13d
  int v15; // r13d
  void (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // r9
  __int64 v17; // rcx
  char v18; // al
  int v19; // edx
  HMENU v20; // rbx
  int v21; // edx
  int v22; // r13d
  __int64 v23; // rcx
  IUnknown *v24; // rcx
  UINT MenuDefaultItem; // eax
  struct IUnknown *v26; // rcx
  const struct _GUID *v27; // rdx
  __int64 v28; // rcx
  LPARAM v29; // rbx
  AccessibilityHelpers *v30; // rcx
  bool v31; // al
  int SystemMetrics; // eax
  UINT v33; // edx
  CDefView *v34; // rcx
  HWND v35; // r8
  _BOOL8 v36; // r14
  HMENU v37; // rdx
  struct IUnknown *v38; // rbx
  struct IUnknown *v39; // r9
  CWRLObjectWithGITSite *v40; // rbx
  struct IShellItemArray *v41; // r13
  __int64 v42; // rcx
  char IsEnabled; // al
  __int64 v44; // rcx
  __int64 v45; // r8
  struct IUnknown *v46; // rdi
  __int64 v47; // rcx
  unsigned int *v48; // r14
  unsigned int v49; // r13d
  int v50; // eax
  const struct _GUID *v51; // rdx
  __int64 v52; // rcx
  volatile int *v53; // rdx
  unsigned __int64 v54; // rdx
  unsigned __int64 i; // rbx
  ContextMenuRenderingData *v56; // rcx
  IUnknown *v57; // rcx
  struct IUnknown *v59; // [rsp+48h] [rbp-C0h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v61; // [rsp+58h] [rbp-B0h] BYREF
  struct IDataObject *v62; // [rsp+60h] [rbp-A8h] BYREF
  void *ppv; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v64; // [rsp+70h] [rbp-98h] BYREF
  struct _CMINVOKECOMMANDINFOEX mii_4; // [rsp+78h] [rbp-90h] BYREF
  UINT v66; // [rsp+E8h] [rbp-20h] BYREF
  int v67; // [rsp+F0h] [rbp-18h] BYREF
  void *v68; // [rsp+F8h] [rbp-10h] BYREF
  int x[2]; // [rsp+100h] [rbp-8h] BYREF
  CWRLObjectWithGITSite *v70; // [rsp+108h] [rbp+0h] BYREF
  __int64 hData; // [rsp+110h] [rbp+8h] BYREF
  unsigned int v72[2]; // [rsp+118h] [rbp+10h]
  __int64 v73; // [rsp+120h] [rbp+18h]
  __int64 v74; // [rsp+128h] [rbp+20h]
  void **v75; // [rsp+138h] [rbp+30h] BYREF
  int v76; // [rsp+140h] [rbp+38h]
  unsigned __int16 v77[80]; // [rsp+144h] [rbp+3Ch] BYREF
  __int64 v78; // [rsp+1E4h] [rbp+DCh]
  char v79; // [rsp+1ECh] [rbp+E4h]
  HMENU v80; // [rsp+1F0h] [rbp+E8h]
  BOOL v81; // [rsp+1F8h] [rbp+F0h]
  __int64 v82; // [rsp+200h] [rbp+F8h] BYREF
  int v83; // [rsp+208h] [rbp+100h]
  WCHAR String1[80]; // [rsp+218h] [rbp+110h] BYREF
  _BYTE v85[528]; // [rsp+2B8h] [rbp+1B0h] BYREF

  *(struct tagPOINT *)x = a4;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
    McTemplateU0((__int64)this, &Shell32_GeneratingContextMenu_Start);
  v8 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IUnknown **))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_000214e4_0000_0000_c000_000000000046,
         &punk);
  if ( v8 >= 0 )
  {
    v9 = 0;
    if ( IUnknown_GetSite(punk, &GUID_00000000_0000_0000_c000_000000000046, &ppv) < 0 )
    {
      v68 = 0LL;
      v66 = 4;
      v67 = 0;
      v8 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS>(
             (__int64 *)&v68,
             &v67,
             (int *)&v66);
      if ( v8 >= 0 )
      {
        (*(void (__fastcall **)(void *, CDefView *))(*(_QWORD *)v68 + 24LL))(v68, this);
        v10 = (IUnknown *)((char *)v68 + 40);
        if ( !v68 )
          v10 = 0LL;
        IUnknown_SetSite(punk, v10);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v68);
    }
    else
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    v11 = (_DWORD *)((char *)this + 608);
    *((_QWORD *)this + 76) = *(_QWORD *)x;
    if ( v8 < 0 )
      PopupMenu = 0LL;
    else
      PopupMenu = CreatePopupMenu();
    if ( !PopupMenu )
    {
      v8 = -2147024882;
LABEL_107:
      v57 = punk;
      *v11 = 0;
      *((_DWORD *)this + 153) = 0;
      IUnknown_SetSite(v57, 0LL);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      goto LABEL_108;
    }
    v13 = CDefView::_GetExplorerFlag(this) | a3;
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
    v8 = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))punk->lpVtbl[1].QueryInterface)(
           punk,
           PopupMenu,
           0LL,
           30977LL,
           31487,
           v15);
    if ( v8 < 0 )
    {
LABEL_106:
      DestroyMenu(PopupMenu);
      goto LABEL_107;
    }
    v16 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 69);
    v17 = 0LL;
    v61 = 0LL;
    if ( v16 )
    {
      (**v16)(v16, &GUID_10339516_2894_11d2_9039_00c04f8eeb3e, &v61);
      v17 = v61;
    }
    if ( *((_QWORD *)this + 70) && (v15 & 0x80u) != 0 )
    {
      v18 = 0;
      v66 = 0;
      if ( v17 )
      {
        (*(void (__fastcall **)(__int64, UINT *))(*(_QWORD *)v17 + 64LL))(v17, &v66);
        v18 = v66;
      }
      if ( (v18 & 8) == 0 )
      {
        v20 = SHLoadPopupMenu(g_hinst, 0x104u);
        if ( !v20 )
        {
          v8 = -2147024882;
LABEL_105:
          SafeRelease<IUpdatableItemSet>(&v61);
          goto LABEL_106;
        }
        if ( v61
          && !(*(unsigned int (__fastcall **)(__int64, CDefView *, _BYTE *, __int64))(*(_QWORD *)v61 + 56LL))(
                v61,
                this,
                v85,
                260LL) )
        {
          mii_4.cbSize = 80;
          memset_0(&mii_4.fMask, 0, 0x4CuLL);
          *(_QWORD *)&mii_4.fMask = 16LL;
          mii_4.lpTitle = v85;
          SetMenuItemInfoW(v20, 0, 1024, (LPCMENUITEMINFOW)&mii_4);
        }
        if ( (v66 & 0x40) != 0 && (*((_QWORD *)this + 84) || (int)LoadShield((HBITMAP *)this + 84) >= 0) )
        {
          SHEnableMenuCheckMarkOrBmp(v20, v19);
          mii_4.cbSize = 80;
          memset_0(&mii_4.fMask, 0, 0x4CuLL);
          mii_4.lpParametersW = (LPCWSTR)*((_QWORD *)this + 84);
          mii_4.fMask = 128;
          if ( SetMenuItemInfoW(v20, 0, 1024, (LPCMENUITEMINFOW)&mii_4) )
            SHEnableMenuCheckMarkOrBmp(PopupMenu, v21);
        }
        Shell_MergeMenus(PopupMenu, v20, 0, 0x7900u, 0xFFFFFFFF, 1u);
        v9 = 1;
        SetMenuDefaultItem(PopupMenu, 0, 0x400u);
        DestroyMenu(v20);
      }
    }
    v22 = v15 & 0x80;
    if ( v22 )
    {
      v23 = *((_QWORD *)this + 152);
      if ( v23 )
        (*(void (__fastcall **)(__int64, HMENU, _QWORD, char *))(*(_QWORD *)v23 + 304LL))(
          v23,
          PopupMenu,
          v9,
          (char *)this + 608);
    }
    _SHPrettyMenu(PopupMenu);
    if ( v61 )
      (*(void (__fastcall **)(__int64, CDefView *, __int64))(*(_QWORD *)v61 + 48LL))(v61, this, 2LL);
    IUnknown_SetSite(*((IUnknown **)this + 71), 0LL);
    SafeRelease<IShellFolder3>((__int64 *)this + 71);
    v24 = punk;
    *((_QWORD *)this + 72) = punk;
    ((void (__fastcall *)(IUnknown *))v24->lpVtbl->AddRef)(v24);
    MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
    v26 = (struct IUnknown *)*((_QWORD *)this + 72);
    v66 = MenuDefaultItem;
    if ( (int)IUnknown_GetSelection(v26, v27, (void **)&v62) >= 0 )
    {
      v67 = 1;
      DataObj_SetBlob(v62, g_cfUIDisplayed, &v67, 4u);
      ((void (__fastcall *)(struct IDataObject *))v62->lpVtbl->Release)(v62);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
      McTemplateU0(v28, &Shell32_GeneratingContextMenu_Stop);
    v29 = 0LL;
    if ( *((_BYTE *)this + 1036) )
      v29 = SetMessageExtraInfo(4283520896LL);
    hData = 0LL;
    *(_QWORD *)v72 = 0LL;
    v73 = 0LL;
    v74 = 0LL;
    v31 = IsImmersiveContextMenuEnabled() && !AccessibilityHelpers::IsScreenReaderEnabled(v30);
    *((_BYTE *)this + 1425) = v31;
    if ( v31 )
      ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu((int)PopupMenu, *((_QWORD *)this + 79), (int)x, 0, &hData);
    if ( *((_BYTE *)this + 1036) )
    {
      SetMessageExtraInfo(v29);
      *((_BYTE *)this + 1036) = 0;
    }
    SystemMetrics = GetSystemMetrics(40);
    v33 = 266;
    if ( !SystemMetrics )
      v33 = 258;
    v36 = TrackPopupMenu(PopupMenu, v33, x[0], x[1], 0, *((HWND *)this + 79), 0LL);
    if ( *((_BYTE *)this + 1425) )
    {
      v37 = (HMENU)*((_QWORD *)this + 79);
      *((_BYTE *)this + 1425) = 0;
      ImmersiveContextMenuHelper::RemoveOwnerDrawFromMenu(PopupMenu, v37, v35);
    }
    if ( v36 )
    {
      v34 = (CDefView *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xAu,
          (__int64)&WPP_ae5cd052830e34a5b85d3c80fb5a6338_Traceguids,
          v36);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
      McTemplateU0((__int64)v34, &Shell32_InvokingContextMenu_Start);
    v76 = 0;
    v75 = &FileExplorerTelemetry::ContextMenuActionDetails::`vftable';
    v78 = 0LL;
    v79 = 0;
    v77[0] = 0;
    v80 = PopupMenu;
    v81 = v36;
    v82 = 0LL;
    v83 = -1;
    v67 = v36 - 30977;
    if ( (unsigned int)(v36 - 30977) > 0x1FE )
    {
      CDefView::_GetCommandString(v34, v36, v77, 0x50u);
    }
    else if ( (int)ContextMenu_GetCommandStringVerb((struct IContextMenu *)punk, (int)v36 - 30977, (char *)String1, 80) >= 0 )
    {
      StringCchCopyW((char *)v77, 80LL, (char *)String1);
    }
    v68 = 0LL;
    if ( v22 )
    {
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v68);
      CDefView::_GetItems(this, 1u, 0, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v68);
    }
    v38 = (struct IUnknown *)((char *)this + 200);
    if ( !this )
      v38 = 0LL;
    TelemetryCorrelationVectorServiceProvider::Make((__int64 *)&v70, (__int64)v38);
    v39 = v38;
    v40 = v70;
    TelemetryCorrelationVectorServiceProvider::InsertIntoSiteObject((__int64 *)&v59, v70, punk, v39);
    v41 = (struct IShellItemArray *)v68;
    IsEnabled = FileExplorerTelemetry::IsEnabled(v42);
    v46 = v59;
    if ( IsEnabled )
    {
      wil::details::static_lazy<FileExplorerTelemetry>::get(
        v44,
        (void (__cdecl *)())lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
      FileExplorerTelemetry::ActionSourceWithShellItemArrayAndDetails_(
        v47,
        0x60u,
        v46,
        v41,
        (FileExplorerTelemetry::ActionDetails *)&v75);
    }
    if ( (v36 != v66 || (unsigned int)CDefView::_OnDefaultCommand(this)) && v36 )
    {
      if ( (unsigned int)(v36 - 30977) > 0x1FE )
      {
        v52 = *((_QWORD *)this + 152);
        if ( v52 )
          (*(void (__fastcall **)(__int64, _BOOL8))(*(_QWORD *)v52 + 312LL))(v52, v36);
      }
      else
      {
        v48 = (unsigned int *)&unk_18052E810;
        v49 = 0;
        do
        {
          if ( (__int64)v48 >= (__int64)&unk_18052E830 )
            break;
          v50 = CompareStringOrdinal(String1, -1, *((LPCWCH *)v48 - 1), -1, 1);
          if ( v50 == 2 )
            v49 = *v48;
          v48 += 4;
        }
        while ( v50 == 3 );
        v40 = v70;
        if ( v49 )
          Fire_ExplorerTelemetryFromSiteWithShellItemArray((__int64)v46, v49, v45, (struct IShellItemArray *)v68);
        if ( StrCmpICW(String1, L"rename") )
        {
          mii_4.cbSize = 104;
          memset_0(&mii_4.fMask, 0, 0x64uLL);
          mii_4.hwnd = (HWND)*((_QWORD *)this + 78);
          mii_4.lpVerb = (LPCSTR)(unsigned __int16)v67;
          mii_4.ptInvoke = *(POINT *)x;
          mii_4.nShow = 1;
          mii_4.fMask = 603979776;
          SetICIKeyModifiers(&mii_4.fMask);
          CDefView::_InvokeContextMenu(this, (struct IContextMenu *)punk, &mii_4);
        }
        else
        {
          CDefView::DoRename((CDefView *)((char *)this + 8), v51);
        }
      }
    }
    SafeRelease<IShellFolder3>((__int64 *)this + 72);
    if ( v61 )
      (*(void (__fastcall **)(__int64, CDefView *, __int64))(*(_QWORD *)v61 + 48LL))(v61, this, 1LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CThreadBindCtxLifetime **)&v59);
    if ( v40 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(
        (__int64)v40,
        v53);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v68);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v82);
    v54 = *(_QWORD *)v72;
    for ( i = 0LL; i < v54; ++i )
    {
      v56 = *(ContextMenuRenderingData **)(hData + 8 * i);
      if ( v56 )
      {
        ContextMenuRenderingData::`scalar deleting destructor'(v56);
        v54 = *(_QWORD *)v72;
      }
    }
    CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&hData);
    CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&hData);
    v11 = (_DWORD *)((char *)this + 608);
    goto LABEL_105;
  }
LABEL_108:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
    McTemplateU0(v7, &Shell32_InvokingContextMenu_Stop);
  return (unsigned int)v8;
}
