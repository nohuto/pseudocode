/*
 * XREFs of ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800B02B0
 * Callers:
 *     ?s_DesktopWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800B01E0 (-s_DesktopWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SessionChanged@CSlideshow@@QEAAX_K@Z @ 0x180015E4C (-SessionChanged@CSlideshow@@QEAAX_K@Z.c)
 *     ?_OnFinalInitialize@CDesktopBrowser@@IEAAX_J@Z @ 0x18002BC3C (-_OnFinalInitialize@CDesktopBrowser@@IEAAX_J@Z.c)
 *     ?CreateInstance@CWaitCursorManager@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18003662C (-CreateInstance@CWaitCursorManager@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z @ 0x18003E09C (-_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ?RegisterWindow@CDesktopBrowser@@UEAAJHH@Z @ 0x18003E140 (-RegisterWindow@CDesktopBrowser@@UEAAJHH@Z.c)
 *     ?QueryService@CProfferService@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800405D4 (-QueryService@CProfferService@@QEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x180041EAC (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 *     CTaskEnumHKCR_Create @ 0x180048058 (CTaskEnumHKCR_Create.c)
 *     ?_OnAddToRecent@CDesktopBrowser@@IEAAXPEAXK@Z @ 0x18004C26C (-_OnAddToRecent@CDesktopBrowser@@IEAAXPEAXK@Z.c)
 *     ?_InitScheduler@CDesktopBrowser@@IEAAJXZ @ 0x18004C334 (-_InitScheduler@CDesktopBrowser@@IEAAJXZ.c)
 *     ?SHWaitOp_OperateInternal@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18005208C (-SHWaitOp_OperateInternal@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ @ 0x1800533C8 (-_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ.c)
 *     ?s_IsAnimationEnabled@CDesktopBrowser@@SA_NXZ @ 0x180053E84 (-s_IsAnimationEnabled@CDesktopBrowser@@SA_NXZ.c)
 *     ?ReadTransitionAnimationDuration@@YAKXZ @ 0x180053F04 (-ReadTransitionAnimationDuration@@YAKXZ.c)
 *     ?_CreateSavedWindows@CDesktopBrowser@@KAXXZ @ 0x180054890 (-_CreateSavedWindows@CDesktopBrowser@@KAXXZ.c)
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x18005F3A4 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x180063F2C (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?_OnSize@CDesktopBrowser@@IEAAJ_K@Z @ 0x1800642B0 (-_OnSize@CDesktopBrowser@@IEAAJ_K@Z.c)
 *     ?_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ @ 0x180072F98 (-_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z @ 0x180073024 (-_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z.c)
 *     ?_OnCommand@CDesktopBrowser@@IEAA_J_K_J@Z @ 0x180073B14 (-_OnCommand@CDesktopBrowser@@IEAA_J_K_J@Z.c)
 *     ?_OnDestroy@CDesktopBrowser@@IEAAJXZ @ 0x180073D20 (-_OnDestroy@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_SaveState@CDesktopBrowser@@IEAAXXZ @ 0x180076230 (-_SaveState@CDesktopBrowser@@IEAAXXZ.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x1800850E8 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     SHChangeNotify @ 0x180095C10 (SHChangeNotify.c)
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800B206C (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z @ 0x1800B21BC (-PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT.c)
 *     ?_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ @ 0x1800C3058 (-_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z @ 0x1800C30F8 (-_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z.c)
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1800C3148 (-_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ?Release@CDesktopBrowser@@UEAAKXZ @ 0x1800C3B40 (-Release@CDesktopBrowser@@UEAAKXZ.c)
 *     ?_InitMonitors@CDesktopBrowser@@IEAAXXZ @ 0x1800C3CA0 (-_InitMonitors@CDesktopBrowser@@IEAAXXZ.c)
 *     ?IsEnabled@DesktopPersonalizationTelemetry@@SA_NE_K@Z @ 0x1800C4BA0 (-IsEnabled@DesktopPersonalizationTelemetry@@SA_NE_K@Z.c)
 *     ?UpdateImage@CWallpaperRenderer@@QEAAXXZ @ 0x1800C4DA8 (-UpdateImage@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?_LoadWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x1800C5DD0 (-_LoadWallpaper@CDesktopBrowser@@IEAAXXZ.c)
 *     ?HandlePowerBroadcastMessage@CDesktopWallpaper@@QEAA_J_K_J@Z @ 0x1801032F0 (-HandlePowerBroadcastMessage@CDesktopWallpaper@@QEAA_J_K_J@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0d @ 0x1801DE2C0 (McTemplateU0d.c)
 *     ?HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z @ 0x18042E174 (-HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z.c)
 *     ?PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z @ 0x180486FB0 (-PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z.c)
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z @ 0x180487320 (-_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z.c)
 *     ?_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ @ 0x180487974 (-_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ @ 0x180487F88 (-_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_OnDPIChanged@CDesktopBrowser@@IEAAXXZ @ 0x18048806C (-_OnDPIChanged@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_OnFocusMsg@CDesktopBrowser@@IEAAJI_K_J@Z @ 0x1804880A0 (-_OnFocusMsg@CDesktopBrowser@@IEAAJI_K_J@Z.c)
 *     ?_OnRaise@CDesktopBrowser@@IEAAX_K_J@Z @ 0x180488104 (-_OnRaise@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x180488178 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?_SetupAppRan@CDesktopBrowser@@IEAAX_K_J@Z @ 0x180488D64 (-_SetupAppRan@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ?_ShowHideAppStartingCursor@CAppCursorManager@@IEAAXPEAUIUnknown@@_NW4APPCURSORCONTEXT@@@Z @ 0x180488F40 (-_ShowHideAppStartingCursor@CAppCursorManager@@IEAAXPEAUIUnknown@@_NW4APPCURSORCONTEXT@@@Z.c)
 *     ?FindAndSetForegroundWindow@@YAHI@Z @ 0x18048F4BC (-FindAndSetForegroundWindow@@YAHI@Z.c)
 *     DDEHandleMsgs @ 0x18049557C (DDEHandleMsgs.c)
 *     DDEHandleTimeout @ 0x180495658 (DDEHandleTimeout.c)
 *     ?HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z @ 0x1804B3FD0 (-HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z.c)
 *     ?WallpaperUpdatedViaUpdateImageToSystemSetting@DesktopPersonalizationTelemetry@@SAXXZ @ 0x1804B4C94 (-WallpaperUpdatedViaUpdateImageToSystemSetting@DesktopPersonalizationTelemetry@@SAXXZ.c)
 *     ?ShowShellInfrastuctureCriticalFailureDialog@@YAX_K@Z @ 0x1804BFC2C (-ShowShellInfrastuctureCriticalFailureDialog@@YAX_K@Z.c)
 *     ?Tick@CSlideshow@@QEAAJ_J@Z @ 0x18053C104 (-Tick@CSlideshow@@QEAAJ_J@Z.c)
 */

LRESULT __fastcall CDesktopBrowser::_WndProcBS(
        CDesktopBrowser *this,
        HWND hWnd,
        __int64 a3,
        unsigned __int64 a4,
        LPARAM lParam)
{
  const WCHAR *v5; // r14
  HDC v6; // r15
  unsigned int v7; // ebx
  CDesktopBrowser *v9; // rdi
  __int64 v10; // rsi
  BOOL v11; // r13d
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 (__fastcall ***v22)(_QWORD, GUID *, BOOL *); // rcx
  HRESULT v23; // eax
  bool v24; // zf
  unsigned int v27; // r14d
  unsigned int v28; // ebx
  HWND v29; // rdi
  __int64 v30; // r14
  struct tagRECT *v31; // r14
  HMONITOR v32; // rcx
  char v33; // bl
  HWND v34; // rcx
  HWND v35; // rcx
  _DWORD *v36; // rbx
  int cy; // eax
  HWND v38; // rcx
  HWND v39; // rcx
  __int64 v40; // rdi
  CSlideshow *v41; // rcx
  char *v42; // rax
  void *v43; // rbx
  _QWORD *v44; // rdi
  SHCT_FLAGS v45; // r8d
  const struct tagCREATESTRUCTW *v46; // rdx
  __int64 v47; // rcx
  HWND v48; // rcx
  unsigned __int64 v49; // rdx
  unsigned __int8 v50; // cl
  int v51; // eax
  HWND v52; // rcx
  UINT v53; // edx
  CSlideshow **v54; // rbx
  int v55; // ecx
  char *v56; // rdx
  int yBottom; // ebx
  int SystemMetrics; // eax
  COLORREF SysColor; // eax
  COLORREF v60; // ebx
  HBRUSH StockObject; // rax
  HDC DC; // rax
  HDC CompatibleDC; // rax
  HGDIOBJ v64; // rdi
  HWND v65; // rcx
  LRESULT v66; // rax
  int v67; // r13d
  int v68; // r9d
  int v69; // eax
  unsigned int v70; // edx
  HWND v71; // rcx
  CSlideshow **v72; // rbx
  unsigned int v73; // r13d
  __int64 v74; // rcx
  unsigned int v75; // eax
  HWND v76; // rcx
  WPARAM v77; // r8
  HDC hdc; // [rsp+48h] [rbp-B8h]
  HDC hdca; // [rsp+48h] [rbp-B8h]
  HBITMAP h; // [rsp+50h] [rbp-B0h]
  HANDLE hSection; // [rsp+58h] [rbp-A8h] BYREF
  void *ppvBits; // [rsp+60h] [rbp-A0h] BYREF
  BOOL pfEnabled[2]; // [rsp+68h] [rbp-98h] BYREF
  tagRECT Rect; // [rsp+70h] [rbp-90h] BYREF
  BITMAPINFO mi; // [rsp+80h] [rbp-80h] BYREF
  struct tagRECT v87[16]; // [rsp+B0h] [rbp-50h] BYREF

  v5 = (const WCHAR *)lParam;
  v6 = (HDC)a4;
  v7 = a3;
  v9 = this;
  v10 = 0LL;
  v11 = 0;
  if ( (_DWORD)a3 == 32 )
  {
    v11 = 1;
    if ( (unsigned __int16)lParam >= 0xAu && (unsigned __int16)lParam <= 0x11u )
      return SHDefWindowProc(hWnd, v7, v6, lParam);
    v12 = *(_QWORD *)&IID_IWaitCursorManager.Data1 - *(_QWORD *)&CLSID_ShellDesktop.Data1;
    *(_QWORD *)pfEnabled = 0LL;
    if ( *(_QWORD *)&IID_IWaitCursorManager.Data1 == *(_QWORD *)&CLSID_ShellDesktop.Data1 )
      v12 = *(_QWORD *)IID_IWaitCursorManager.Data4 - *(_QWORD *)CLSID_ShellDesktop.Data4;
    if ( !v12 )
      goto LABEL_266;
    v13 = *(_QWORD *)&IID_IWaitCursorManager.Data1 - *(_QWORD *)&IID_IShellBrowser.Data1;
    if ( *(_QWORD *)&IID_IWaitCursorManager.Data1 == *(_QWORD *)&IID_IShellBrowser.Data1 )
      v13 = *(_QWORD *)IID_IWaitCursorManager.Data4 - *(_QWORD *)IID_IShellBrowser.Data4;
    if ( !v13 )
      goto LABEL_266;
    v14 = *(_QWORD *)&IID_IWaitCursorManager.Data1 - *(_QWORD *)&SID_STopLevelBrowser.Revision;
    if ( *(_QWORD *)&IID_IWaitCursorManager.Data1 == *(_QWORD *)&SID_STopLevelBrowser.Revision )
      v14 = *(_QWORD *)IID_IWaitCursorManager.Data4 - *(_QWORD *)SID_STopLevelBrowser.SubAuthority;
    if ( !v14 )
      goto LABEL_266;
    v15 = *(_QWORD *)&IID_IWaitCursorManager.Data1 - *(_QWORD *)&SID_STopFrameBrowser.Revision;
    if ( *(_QWORD *)&IID_IWaitCursorManager.Data1 == *(_QWORD *)&SID_STopFrameBrowser.Revision )
      v15 = *(_QWORD *)IID_IWaitCursorManager.Data4 - *(_QWORD *)SID_STopFrameBrowser.SubAuthority;
    if ( !v15 )
      goto LABEL_266;
    v16 = *(_QWORD *)&IID_IWaitCursorManager.Data1 - *(_QWORD *)&SID_STopWindow.Revision;
    if ( *(_QWORD *)&IID_IWaitCursorManager.Data1 == *(_QWORD *)&SID_STopWindow.Revision )
      v16 = *(_QWORD *)IID_IWaitCursorManager.Data4 - *(_QWORD *)SID_STopWindow.SubAuthority;
    if ( !v16 )
      goto LABEL_266;
    v17 = *(_QWORD *)&IID_IWaitCursorManager.Data1 - *(_QWORD *)&IID_ILayoutModifier.Data1;
    if ( *(_QWORD *)&IID_IWaitCursorManager.Data1 == *(_QWORD *)&IID_ILayoutModifier.Data1 )
      v17 = *(_QWORD *)IID_IWaitCursorManager.Data4 - *(_QWORD *)IID_ILayoutModifier.Data4;
    if ( v17 )
    {
      v18 = *(_QWORD *)&IID_IWaitCursorManager.Data1 - *(_QWORD *)&IID_IWebBrowserApp.Data1;
      if ( *(_QWORD *)&IID_IWaitCursorManager.Data1 == *(_QWORD *)&IID_IWebBrowserApp.Data1 )
        v18 = *(_QWORD *)IID_IWaitCursorManager.Data4 - *(_QWORD *)IID_IWebBrowserApp.Data4;
      if ( !v18 )
        goto LABEL_265;
      v19 = *(_QWORD *)&IID_IWaitCursorManager.Data1 - *(_QWORD *)&SID_SContainerDispatch.Revision;
      if ( *(_QWORD *)&IID_IWaitCursorManager.Data1 == *(_QWORD *)&SID_SContainerDispatch.Revision )
        v19 = *(_QWORD *)IID_IWaitCursorManager.Data4 - *(_QWORD *)SID_SContainerDispatch.SubAuthority;
      if ( !v19 )
        goto LABEL_265;
      v20 = *(_QWORD *)&IID_IWaitCursorManager.Data1 - *(_QWORD *)&IID_IExpDispSupport.Data1;
      if ( *(_QWORD *)&IID_IWaitCursorManager.Data1 == *(_QWORD *)&IID_IExpDispSupport.Data1 )
        v20 = *(_QWORD *)IID_IWaitCursorManager.Data4 - *(_QWORD *)IID_IExpDispSupport.Data4;
      if ( !v20 )
        goto LABEL_265;
      v21 = *(_QWORD *)&IID_IWaitCursorManager.Data1 - *(_QWORD *)&IID_IHTMLOMWindowServices.Data1;
      if ( *(_QWORD *)&IID_IWaitCursorManager.Data1 == *(_QWORD *)&IID_IHTMLOMWindowServices.Data1 )
        v21 = *(_QWORD *)IID_IWaitCursorManager.Data4 - *(_QWORD *)IID_IHTMLOMWindowServices.Data4;
      if ( v21 )
      {
        if ( !*((_QWORD *)this + 21)
          && (int)CWaitCursorManager::CreateInstance(
                    *(const struct _GUID **)&IID_IWaitCursorManager.Data1,
                    (void **)this + 21) < 0 )
        {
LABEL_46:
          if ( *(_QWORD *)pfEnabled )
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)pfEnabled + 16LL))(*(_QWORD *)pfEnabled);
LABEL_48:
          v24 = !v11;
          goto LABEL_49;
        }
        v22 = (__int64 (__fastcall ***)(_QWORD, GUID *, BOOL *))*((_QWORD *)v9 + 21);
      }
      else
      {
LABEL_265:
        v22 = (__int64 (__fastcall ***)(_QWORD, GUID *, BOOL *))*((_QWORD *)this + 20);
      }
      v23 = (**v22)(v22, &GUID_fc992f1f_debb_4596_b355_50c7a6dd1222, pfEnabled);
    }
    else
    {
LABEL_266:
      v23 = QISearch(this, &stru_180564E40, &GUID_fc992f1f_debb_4596_b355_50c7a6dd1222, (void **)pfEnabled);
    }
    if ( v23 >= 0 && !(*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)pfEnabled + 32LL))(*(_QWORD *)pfEnabled) )
    {
      v10 = 1LL;
      v11 = 0;
    }
    goto LABEL_46;
  }
  if ( (unsigned int)a3 < 0x46 && (unsigned int)a3 >= 0x35 || (unsigned int)a3 >= 0x118 && (unsigned int)a3 < 0x211 )
    return SHDefWindowProc(hWnd, v7, v6, lParam);
  if ( (unsigned int)a3 > 0x111 )
  {
    if ( (unsigned int)a3 > 0x3E8 )
    {
      if ( (unsigned int)a3 <= 0x52C )
      {
        if ( (_DWORD)a3 == 1324 )
          return (int)CDesktopBrowser::_OnWallpaperUpdate(this, a4, lParam);
        switch ( (int)a3 )
        {
          case 1042:
            CDesktopBrowser::_OnAddToRecent(this, (void *)a4, lParam);
            break;
          case 1043:
            v42 = (char *)SHLockShared((HANDLE)a4, lParam);
            v43 = v42;
            if ( v42 )
            {
              *((_DWORD *)v42 + 3) = (unsigned int)SHWaitOp_OperateInternal(
                                                     *((_DWORD *)v42 + 1),
                                                     (const ITEMIDLIST *)(v42 + 20));
              SHUnlockShared(v43);
            }
            break;
          case 1046:
            if ( a4 <= 8 )
            {
              switch ( (int)a4 )
              {
                case 0:
                  if ( !(unsigned int)FindAndSetForegroundWindow(0LL) )
                    SHCreateThread(lambda_856f828d9b2937e4e82d7bd7c54ee067_::_lambda_invoker_cdecl_, 0LL, 8u, 0LL);
                  return v10;
                case 1:
                case 6:
                case 8:
                  v77 = 0LL;
                  goto LABEL_250;
                case 2:
                  if ( !(unsigned int)FindAndSetForegroundWindow(2uLL) )
                    SHCreateThread(lambda_ed7adb8822251162338ef5e1df3b2bd6_::_lambda_invoker_cdecl_, 0LL, 8u, 0LL);
                  return v10;
                case 3:
                  v77 = 2LL;
                  goto LABEL_250;
                case 4:
                case 5:
                  v77 = 1LL;
LABEL_250:
                  PostMessageW(*((HWND *)this + 28), 0x563u, v77, 0LL);
                  break;
                case 7:
                  if ( !(unsigned int)FindAndSetForegroundWindow(1uLL) )
                    SHCreateThread(lambda_88ce2f2e15fe8a737b1ae6b2a654ef52_::_lambda_invoker_cdecl_, 0LL, 8u, 0LL);
                  break;
                default:
                  return v10;
              }
            }
            break;
          case 1048:
            if ( (unsigned int)lParam < 0x14 )
            {
              v36 = (_DWORD *)((char *)this + 4 * (int)lParam + 440);
              if ( a4 )
              {
                if ( *v36 == -1 )
                {
                  v44 = LocalAlloc(0x40u, 0x20uLL);
                  if ( v44 )
                  {
                    v24 = byte_180679EC0[24 * (int)lParam] == 0;
                    v45 = 10;
                    *(_DWORD *)v44 = lParam;
                    if ( !v24 )
                      v45 = 4098;
                    v44[1] = v36;
                    if ( !SHCreateThread(
                            (LPTHREAD_START_ROUTINE)_LocalServerThread,
                            v44,
                            v45,
                            (LPTHREAD_START_ROUTINE)_SetThreadID) )
                      LocalFree(v44);
                  }
                }
              }
              else
              {
                *v36 = -1;
              }
            }
            v10 = 1LL;
            break;
          case 1099:
            *((_BYTE *)this + 289) = a4 != 0;
            v5 = 0LL;
            v6 = 0LL;
            CDesktopBrowser::_InitMonitors(this);
            if ( CDesktopBrowser::_EnsureDesktopWallpaper(v9) )
            {
              v40 = *((_QWORD *)v9 + 53);
              CWallpaperRenderer::OnDisplayChanged((CWallpaperRenderer *)(v40 + 48));
              v41 = *(CSlideshow **)(v40 + 1040);
              if ( v41 )
              {
                *((_BYTE *)v41 + 56) &= 0xCFu;
                CSlideshow::_Refresh(v41, 0LL);
              }
              v9 = this;
              v10 = 1LL;
            }
LABEL_120:
            CDesktopBrowser::_OnSystemParametersChanged((HWND *)v9, v7, (__int64)v6, v5);
            break;
          case 1100:
            *((_BYTE *)this + 687) = a4 != 0;
            CDesktopBrowser::_ShowOrHideDesktopIconsBasedOnDesktopVisibility(this);
            break;
          case 1101:
            CDesktopBrowser::_SaveState(this);
            break;
          case 1107:
            CDesktopBrowser::_OnRaise(this, a4, lParam);
            break;
          case 1109:
            CDesktopBrowser::_CreateSavedWindows();
            break;
          case 1112:
          case 1113:
            CDesktopBrowser::_OnFocusMsg(this, a3, a4, 0LL);
            break;
          case 1114:
            CDesktopBrowser::_SetupAppRan(this, (unsigned __int64)hWnd, a3);
            break;
          case 1115:
            CDesktopBrowser::_OnFinalInitialize(this, lParam);
            break;
          case 1116:
            CDesktopBrowser::_OnShowDesktopVisuals(this, a4, lParam);
            break;
          case 1117:
            UpdateWindow(hWnd);
            break;
          case 1118:
            CDesktopBrowser::_OnCreateApiSurface((HWND *)this, a4, lParam);
            break;
          case 1120:
            v52 = (HWND)*((_QWORD *)this + 18);
            v53 = 1190;
            goto LABEL_157;
          default:
            return SHDefWindowProc(hWnd, v7, v6, lParam);
        }
        return v10;
      }
      if ( (unsigned int)a3 <= 0x532 )
      {
        if ( !CDesktopBrowser::_EnsureDesktopWallpaper(this) )
          return v10;
        return CDesktopWallpaper::HandleSlideshowMessage(
                 *((CDesktopWallpaper **)v9 + 53),
                 v7,
                 (unsigned __int64)v6,
                 lParam);
      }
      if ( (_DWORD)a3 == 1331 )
      {
        ShowShellInfrastuctureCriticalFailureDialog(a4);
        return v10;
      }
      return SHDefWindowProc(hWnd, v7, v6, lParam);
    }
    if ( (unsigned int)a3 >= 0x3E0 )
      return DDEHandleMsgs(*((_QWORD *)this + 17), (unsigned int)a3, a4, lParam);
    if ( (unsigned int)a3 > 0x2B1 )
    {
      switch ( (_DWORD)a3 )
      {
        case 0x2E0:
          if ( !*((_BYTE *)this + 237) )
            CDesktopBrowser::_OnDPIChanged(this);
          return v10;
        case 0x30F:
        case 0x311:
          v76 = (HWND)*((_QWORD *)this + 18);
          if ( v76 )
            return SendMessageW(v76, a3, a4, lParam);
          break;
        case 0x312:
          PostMessageW(*((HWND *)this + 28), 0x312u, a4 + 500, lParam);
          return v10;
        case 0x31E:
          CDesktopBrowser::_OnAnimationRequirementsChanged(this);
          return v10;
      }
      return SHDefWindowProc(hWnd, v7, v6, lParam);
    }
    if ( (_DWORD)a3 == 689 )
    {
      if ( CDesktopBrowser::_EnsureDesktopWallpaper(this) )
      {
        v54 = (CSlideshow **)*((_QWORD *)v9 + 53);
        if ( CDesktopWallpaper::_EnsureSlideshow((CDesktopWallpaper *)v54) )
          CSlideshow::SessionChanged(v54[130], (unsigned __int64)v6);
        return 1LL;
      }
      return v10;
    }
    if ( (unsigned int)a3 > 0x212 )
    {
      if ( (_DWORD)a3 == 536 )
      {
        if ( !CDesktopBrowser::_EnsureDesktopWallpaper(this) )
          return v10;
        return CDesktopWallpaper::HandlePowerBroadcastMessage(
                 *((CDesktopWallpaper **)v9 + 53),
                 (unsigned __int64)v6,
                 lParam);
      }
      if ( (_DWORD)a3 != 537 )
        return SHDefWindowProc(hWnd, v7, v6, lParam);
      v35 = (HWND)*((_QWORD *)this + 18);
      if ( v35 )
        SendMessageW(v35, 0x219u, a4, lParam);
      if ( (unsigned __int64)v6 <= 0x8004
        && (unsigned int)v6 >= 0x8000
        && ((unsigned int)v6 <= 0x8002 || (_DWORD)v6 == 32772) )
      {
        if ( v6 == (HDC)0x8000 && *(_DWORD *)(lParam + 4) == 4 )
        {
          if ( SHGetSpecialFolderLocation(0LL, 19, (LPITEMIDLIST *)&hSection) >= 0 )
          {
            SHChangeNotify(4096, 0, hSection, 0LL);
            CoTaskMemFree(hSection);
          }
LABEL_231:
          PostMessageW(*((HWND *)v9 + 17), 0x44Bu, 0LL, 0LL);
          return SHDefWindowProc(hWnd, v7, v6, lParam);
        }
        CMountPoint::HandleWMDeviceChange((unsigned __int64)v6, (const struct _DEV_BROADCAST_HDR *)lParam);
      }
      if ( v6 != (HDC)24 && v6 != (HDC)32772 && v6 != (HDC)0x8000 )
        return SHDefWindowProc(hWnd, v7, v6, lParam);
      goto LABEL_231;
    }
    if ( (unsigned int)a3 >= 0x211 )
    {
LABEL_211:
      v52 = (HWND)*((_QWORD *)this + 18);
LABEL_155:
      if ( v52 )
      {
        v53 = v7;
LABEL_157:
        SendMessageW(v52, v53, (WPARAM)v6, lParam);
      }
      return v10;
    }
    if ( (_DWORD)a3 != 274 )
    {
      if ( (_DWORD)a3 == 275 )
      {
        if ( a4 <= 0xB )
        {
          switch ( (_DWORD)a4 )
          {
            case 2:
              KillTimer(*((HWND *)this + 17), 2uLL);
              if ( CDesktopBrowser::_InitScheduler(v9) >= 0 && (int)CTaskEnumHKCR_Create(&hSection) >= 0 )
              {
                (*(void (__fastcall **)(_QWORD, HANDLE, GUID *, _QWORD, int))(**((_QWORD **)v9 + 54) + 24LL))(
                  *((_QWORD *)v9 + 54),
                  hSection,
                  &CLSID_QueryAssociations,
                  0LL,
                  0x10000000);
                (*(void (__fastcall **)(HANDLE))(*(_QWORD *)hSection + 16LL))(hSection);
              }
              return v10;
            case 1:
              DDEHandleTimeout(*((_QWORD *)this + 17));
              return v10;
            case 4:
              if ( WTSRegisterSessionNotification(hWnd, 0) || (v75 = *((_DWORD *)v9 + 173), v75 > 3) )
                KillTimer(*((HWND *)v9 + 17), 4uLL);
              else
                *((_DWORD *)v9 + 173) = v75 + 1;
              return v10;
            case 0xB:
              if ( CDesktopBrowser::_EnsureDesktopWallpaper(this) )
              {
                v72 = (CSlideshow **)*((_QWORD *)v9 + 53);
                v73 = -2147467259;
                if ( CDesktopWallpaper::_EnsureSlideshow((CDesktopWallpaper *)v72) )
                  v73 = CSlideshow::Tick(v72[130], 1LL);
                if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
                  McTemplateU0d(v74, &Shell32_CDesktopBrowser_Slideshow_Tick_Timer_Info, v73);
              }
              return v10;
          }
        }
        return SHDefWindowProc(hWnd, v7, v6, lParam);
      }
      if ( (_DWORD)a3 != 279 )
        return SHDefWindowProc(hWnd, v7, v6, lParam);
      goto LABEL_211;
    }
    if ( (a4 & 0xFFF0) == 0xF020 )
      return v10;
    v24 = (a4 & 0xFFF0) == 61536;
LABEL_49:
    if ( v24 )
      return v10;
    return SHDefWindowProc(hWnd, v7, v6, lParam);
  }
  if ( (_DWORD)a3 == 273 )
  {
    CDesktopBrowser::_OnCommand(this, a4, lParam);
  }
  else
  {
    switch ( (int)a3 )
    {
      case 1:
        SendMessageW(hWnd, 0x127u, 3uLL, 0LL);
        if ( LoadStringW(g_hinst, 0x1042u, (LPWSTR)v9 + 260, 64) )
          SetPropW(hWnd, L"pszDesktopTitleW", (char *)v9 + 520);
        if ( (int)CDesktopBrowser::_OnCreate(v9, v46) < 0 )
        {
          CDesktopBrowser::_OnDestroy(v9);
          v10 = -1LL;
        }
        else
        {
          v11 = 1;
        }
        *((_BYTE *)v9 + 287) = CDesktopBrowser::s_IsAnimationEnabled();
        *((_DWORD *)v9 + 167) = ReadTransitionAnimationDuration(v47);
        goto LABEL_48;
      case 2:
        CDesktopBrowser::_OnDestroy(this);
        return v10;
      case 5:
        CDesktopBrowser::_OnSize((HWND *)this, a4);
        return v10;
      case 6:
        if ( !(_WORD)a4 )
          SendMessageW(hWnd, 0x127u, 0x30001uLL, 0LL);
        return SHDefWindowProc(hWnd, v7, v6, lParam);
      case 7:
        v39 = (HWND)*((_QWORD *)this + 18);
        if ( v39 )
          SetFocus(v39);
        return v10;
      case 16:
        SendMessageW(*((HWND *)this + 28), 0x556u, 0LL, 0LL);
        return v10;
      case 20:
        if ( *((_BYTE *)this + 288) )
          goto LABEL_179;
        if ( !CDesktopBrowser::_EnsureDesktopWallpaper(this) )
          goto LABEL_179;
        pfEnabled[0] = *((_DWORD *)v9 + 73);
        v27 = pfEnabled[0];
        memset_0(v87, 0, 16LL * pfEnabled[0]);
        hdc = (HDC)GetPropW(*((HWND *)v9 + 28), L"TaskbarMonitor");
        if ( !hdc )
          goto LABEL_179;
        break;
      case 21:
        *((_BYTE *)this + 286) = 1;
        v67 = -2147467259;
        if ( CDesktopBrowser::_IsDesktopWallpaperInitialized(this) )
        {
          CWallpaperRenderer::Invalidate((CWallpaperRenderer *)(*((_QWORD *)v9 + 53) + 48LL), 1, 0);
          v68 = 0;
        }
        if ( *((_DWORD *)v9 + 58) )
        {
          v67 = v68;
        }
        else
        {
          v69 = *((_DWORD *)v9 + 166);
          if ( v69 && *((_BYTE *)v9 + 287) )
          {
            v70 = *((_DWORD *)v9 + 167);
            *((_DWORD *)v9 + 166) = v69 + 1;
            v67 = CDesktopBrowser::_CreateAndFadeWallpaper(v9, v70);
          }
        }
        v71 = (HWND)*((_QWORD *)v9 + 18);
        if ( v71 )
          SendMessageW(v71, v7, (WPARAM)v6, lParam);
        if ( v67 < 0 )
          (*(void (__fastcall **)(_QWORD, HWND, _QWORD, HDC, LPARAM))(**((_QWORD **)v9 + 84) + 64LL))(
            *((_QWORD *)v9 + 84),
            hWnd,
            v7,
            v6,
            lParam);
        return v10;
      case 22:
        if ( a4 )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 81) + 48LL))(
            *((_QWORD *)this + 81),
            0LL,
            0LL);
          DestroyWindow(hWnd);
        }
        return v10;
      case 26:
        if ( a4 != 20 )
          goto LABEL_120;
        return v10;
      case 43:
      case 44:
        v65 = (HWND)*((_QWORD *)this + 18);
        if ( v65 )
          v66 = SendMessageW(v65, a3, a4, lParam);
        else
          v66 = 0LL;
        v11 = v66 == 0;
        goto LABEL_48;
      case 52:
        switch ( a4 )
        {
          case 4uLL:
            if ( CDesktopBrowser::_EnsureDesktopWallpaper(this) )
            {
              CWallpaperRenderer::UpdateImage((CWallpaperRenderer *)(*((_QWORD *)v9 + 53) + 48LL));
              if ( DesktopPersonalizationTelemetry::IsEnabled(v50, v49) )
                DesktopPersonalizationTelemetry::WallpaperUpdatedViaUpdateImageToSystemSetting();
            }
            if ( !*((_BYTE *)v9 + 287) || !*((_DWORD *)v9 + 58) )
              CDesktopBrowser::_EnsureAutoColorization(v9, 0);
            CDesktopBrowser::_HandleSlideshowEnableDisable(v9);
            CDesktopBrowser::_OnSystemParametersChanged((HWND *)v9, 0x1Au, 20LL, 0LL);
            v51 = *((_DWORD *)v9 + 170);
            if ( v51 )
              *((_DWORD *)v9 + 170) = v51 - 1;
            else
              PostMessageW(*((HWND *)v9 + 17), 0x532u, 2uLL, 0LL);
            break;
          case 5uLL:
            CDesktopBrowser::_LoadWallpaper(this);
            break;
          case 6uLL:
            GetClientRect(hWnd, &Rect);
            if ( 4 * (Rect.right - Rect.left) * (Rect.bottom - Rect.top) == (_DWORD)lParam )
            {
              hSection = OpenFileMappingW(0xF001Fu, 0, L"Local\\Microsoft-Windows-DesktopBackground");
              if ( hSection )
              {
                DC = GetDC(hWnd);
                hdca = DC;
                if ( DC )
                {
                  mi.bmiHeader.biWidth = Rect.right - Rect.left;
                  mi.bmiHeader.biHeight = Rect.bottom - Rect.top;
                  memset(&mi.bmiHeader.biSizeImage, 0, 24);
                  mi.bmiHeader.biSize = 40;
                  *(_QWORD *)&mi.bmiHeader.biPlanes = 2097153LL;
                  h = CreateDIBSection(DC, &mi, 0, &ppvBits, hSection, 0);
                  if ( h )
                  {
                    CompatibleDC = CreateCompatibleDC(hdca);
                    *(_QWORD *)pfEnabled = CompatibleDC;
                    if ( CompatibleDC )
                    {
                      v64 = SelectObject(CompatibleDC, h);
                      CDesktopBrowser::PaintWallpaper((CDesktopBrowser *)((char *)this + 72), hWnd, *(HDC *)pfEnabled);
                      v10 = 1LL;
                      SelectObject(*(HDC *)pfEnabled, v64);
                      DeleteDC(*(HDC *)pfEnabled);
                      v9 = this;
                    }
                    DeleteObject(h);
                  }
                  ReleaseDC(hWnd, hdca);
                }
                CloseHandle(hSection);
              }
            }
            break;
        }
        v52 = (HWND)*((_QWORD *)v9 + 18);
        goto LABEL_155;
      case 70:
        *(_DWORD *)(lParam + 16) = GetSystemMetrics(76);
        *(_DWORD *)(lParam + 20) = GetSystemMetrics(77);
        *(_DWORD *)(lParam + 24) = GetSystemMetrics(78);
        cy = GetSystemMetrics(79);
        *(_DWORD *)(lParam + 28) = cy;
        v38 = (HWND)*((_QWORD *)v9 + 30);
        if ( v38 )
          SetWindowPos(
            v38,
            0LL,
            *(_DWORD *)(lParam + 16),
            *(_DWORD *)(lParam + 20),
            *(_DWORD *)(lParam + 24),
            cy,
            0x14u);
        return SHDefWindowProc(hWnd, v7, v6, lParam);
      case 78:
        v55 = *(_DWORD *)(lParam + 16);
        if ( (unsigned int)(v55 + 10) <= 1 )
        {
          v56 = (char *)v9 + 16;
          if ( !v9 )
            v56 = 0LL;
          LOBYTE(a3) = v55 == -9;
          CAppCursorManager::_ShowHideAppStartingCursor((char *)v9 + 128, v56, a3);
        }
        return 0LL;
      case 80:
        LOBYTE(v11) = a4 != 0;
        goto LABEL_48;
      case 130:
        CDesktopBrowser::RegisterWindow((CDesktopBrowser *)((char *)this + 64), 1, 0xFFFFFFFF);
        RemovePropW(hWnd, L"pszDesktopTitleW");
        v48 = (HWND)*((_QWORD *)v9 + 28);
        if ( v48 && IsWindow(v48) )
          PostMessageW(*((HWND *)v9 + 28), 0x12u, 0LL, 0LL);
        SafeRelease<IItemCollection>((__int64 *)v9 + 27);
        CDesktopBrowser::Release(v9);
        PostQuitMessage(0);
        return v10;
      default:
        return SHDefWindowProc(hWnd, v7, v6, lParam);
    }
    while ( (unsigned int)v10 < v27 )
    {
      v31 = &v87[(unsigned int)v10];
      mi.bmiHeader.biSize = 40;
      v32 = (HMONITOR)*((_QWORD *)v9 + (unsigned int)v10 + 37);
      hSection = (char *)v9 + 8 * (unsigned int)v10 + 296;
      if ( v32 && GetMonitorInfoW(v32, (LPMONITORINFO)&mi) )
      {
        if ( v31 )
          CopyRect(&v87[(unsigned int)v10], (const RECT *)&mi.bmiHeader.biSizeImage);
        v33 = 1;
        if ( hdc == *(HDC *)hSection
          && ((*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v9 + 81) + 24LL))(*((_QWORD *)v9 + 81)) & 3) == 0 )
        {
          v34 = (HWND)*((_QWORD *)v9 + 28);
          *(_QWORD *)&Rect.left = 0LL;
          *(_QWORD *)&Rect.right = 0LL;
          GetWindowRect(v34, &Rect);
          IntersectRect(&Rect, &v87[(unsigned int)v10], &Rect);
          SubtractRect(&v87[(unsigned int)v10], &v87[(unsigned int)v10], &Rect);
        }
      }
      else
      {
        if ( v31 )
        {
          yBottom = GetSystemMetrics(1);
          SystemMetrics = GetSystemMetrics(0);
          SetRect(&v87[(unsigned int)v10], 0, 0, SystemMetrics, yBottom);
        }
        v33 = 0;
      }
      v27 = pfEnabled[0];
      LODWORD(v10) = v10 + 1;
      if ( !v33 )
      {
LABEL_179:
        GetClipBox(v6, &Rect);
        SysColor = GetSysColor(1);
        v60 = SetDCBrushColor(v6, SysColor);
        StockObject = (HBRUSH)GetStockObject(18);
        FillRect(v6, &Rect, StockObject);
        SetDCBrushColor(v6, v60);
        return 1LL;
      }
    }
    v28 = *((_DWORD *)v9 + 73);
    v29 = (HWND)*((_QWORD *)v9 + 17);
    v30 = *((_QWORD *)this + 53);
    KillTimer(*(HWND *)(v30 + 8), 2uLL);
    CWallpaperRenderer::PaintWallpaper((CWallpaperRenderer *)(v30 + 48), hWnd, v29, v6, v28, (HMONITOR *)this + 37, v87);
    pfEnabled[0] = 0;
    if ( DwmIsCompositionEnabled(pfEnabled) >= 0 && pfEnabled[0] )
      SetTimer(*(HWND *)(v30 + 8), 2uLL, 0x1388u, 0LL);
    return 1LL;
  }
  return v10;
}
