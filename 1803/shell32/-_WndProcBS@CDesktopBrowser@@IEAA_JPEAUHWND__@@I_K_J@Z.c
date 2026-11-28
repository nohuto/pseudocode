/*
 * XREFs of ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180076860
 * Callers:
 *     ?s_DesktopWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800765E0 (-s_DesktopWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180027084 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x180028F90 (-Release@CRunnableTask@@UEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     SHChangeNotify @ 0x18002B030 (SHChangeNotify.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x1800485FC (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x180048880 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x180063988 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x180077160 (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z @ 0x180077450 (-PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z.c)
 *     ?_InitScheduler@CDesktopBrowser@@IEAAJXZ @ 0x180077560 (-_InitScheduler@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_OnAddToRecent@CDesktopBrowser@@IEAAXPEAXK@Z @ 0x1800775E8 (-_OnAddToRecent@CDesktopBrowser@@IEAAXPEAXK@Z.c)
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800777EC (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ @ 0x180077870 (-_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_InitMonitors@CDesktopBrowser@@IEAAXXZ @ 0x180077978 (-_InitMonitors@CDesktopBrowser@@IEAAXXZ.c)
 *     ?Release@CDesktopBrowser@@UEAAKXZ @ 0x180077A70 (-Release@CDesktopBrowser@@UEAAKXZ.c)
 *     CTaskEnumHKCR_Create @ 0x18009DD94 (CTaskEnumHKCR_Create.c)
 *     ?SHWaitOp_OperateInternal@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800A0688 (-SHWaitOp_OperateInternal@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CreateInstance@CWaitCursorManager@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D8134 (-CreateInstance@CWaitCursorManager@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetCursor@CWaitTask@@QEAAJW4CURSORID@@@Z @ 0x1800D843C (-SetCursor@CWaitTask@@QEAAJW4CURSORID@@@Z.c)
 *     ?_OnSize@CDesktopBrowser@@IEAAJ_K@Z @ 0x1800DA5A0 (-_OnSize@CDesktopBrowser@@IEAAJ_K@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?QueryService@CProfferService@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18014DFEC (-QueryService@CProfferService@@QEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     McTemplateU0d @ 0x180358AE4 (McTemplateU0d.c)
 *     ?HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z @ 0x1803C4584 (-HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z.c)
 *     ?RegisterWindow@CDesktopBrowser@@UEAAJHH@Z @ 0x180414EC0 (-RegisterWindow@CDesktopBrowser@@UEAAJHH@Z.c)
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z @ 0x18041526C (-_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z.c)
 *     ?_CreateSavedWindows@CDesktopBrowser@@KAXXZ @ 0x180415718 (-_CreateSavedWindows@CDesktopBrowser@@KAXXZ.c)
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z @ 0x180415C64 (-_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z.c)
 *     ?_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ @ 0x180415E98 (-_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ @ 0x180416058 (-_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_LoadWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x1804161B8 (-_LoadWallpaper@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ @ 0x1804166CC (-_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_OnCommand@CDesktopBrowser@@IEAA_J_K_J@Z @ 0x1804167A4 (-_OnCommand@CDesktopBrowser@@IEAA_J_K_J@Z.c)
 *     ?_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z @ 0x1804168CC (-_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z.c)
 *     ?_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z @ 0x180416A74 (-_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ?_OnDPIChanged@CDesktopBrowser@@IEAAXXZ @ 0x180416AFC (-_OnDPIChanged@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_OnDestroy@CDesktopBrowser@@IEAAJXZ @ 0x180416B28 (-_OnDestroy@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_OnFinalInitialize@CDesktopBrowser@@IEAAX_J@Z @ 0x180416C90 (-_OnFinalInitialize@CDesktopBrowser@@IEAAX_J@Z.c)
 *     ?_OnFocusMsg@CDesktopBrowser@@IEAAJI_K_J@Z @ 0x180416D10 (-_OnFocusMsg@CDesktopBrowser@@IEAAJI_K_J@Z.c)
 *     ?_OnRaise@CDesktopBrowser@@IEAAX_K_J@Z @ 0x180416D68 (-_OnRaise@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z @ 0x180416DD0 (-_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x180416EF4 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?_SaveState@CDesktopBrowser@@IEAAXXZ @ 0x18041784C (-_SaveState@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_SetupAppRan@CDesktopBrowser@@IEAAX_K_J@Z @ 0x180417A0C (-_SetupAppRan@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ?_ShowHideAppStartingCursor@CAppCursorManager@@IEAAXPEAUIUnknown@@_NW4APPCURSORCONTEXT@@@Z @ 0x180417BA8 (-_ShowHideAppStartingCursor@CAppCursorManager@@IEAAXPEAUIUnknown@@_NW4APPCURSORCONTEXT@@@Z.c)
 *     ?s_IsAnimationEnabled@CDesktopBrowser@@SA_NXZ @ 0x180417D48 (-s_IsAnimationEnabled@CDesktopBrowser@@SA_NXZ.c)
 *     ?FindAndSetForegroundWindow@@YAHI@Z @ 0x18041DD80 (-FindAndSetForegroundWindow@@YAHI@Z.c)
 *     DDEHandleMsgs @ 0x180424510 (DDEHandleMsgs.c)
 *     DDEHandleTimeout @ 0x1804245E8 (DDEHandleTimeout.c)
 *     ?ReadTransitionAnimationDuration@@YAKXZ @ 0x180427F28 (-ReadTransitionAnimationDuration@@YAKXZ.c)
 *     ?HandlePowerBroadcastMessage@CDesktopWallpaper@@QEAA_J_K_J@Z @ 0x18043E7C8 (-HandlePowerBroadcastMessage@CDesktopWallpaper@@QEAA_J_K_J@Z.c)
 *     ?HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z @ 0x18043E820 (-HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z.c)
 *     ?IsEnabled@DesktopPersonalizationTelemetry@@SA_NE_K@Z @ 0x18043EAC8 (-IsEnabled@DesktopPersonalizationTelemetry@@SA_NE_K@Z.c)
 *     ?WallpaperUpdatedViaUpdateImageToSystemSetting@DesktopPersonalizationTelemetry@@SAXXZ @ 0x18043F470 (-WallpaperUpdatedViaUpdateImageToSystemSetting@DesktopPersonalizationTelemetry@@SAXXZ.c)
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ @ 0x18043F780 (-_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ.c)
 *     ?UpdateImage@CWallpaperRenderer@@QEAAXXZ @ 0x180444528 (-UpdateImage@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?ShowShellInfrastuctureCriticalFailureDialog@@YAX_K@Z @ 0x18044B524 (-ShowShellInfrastuctureCriticalFailureDialog@@YAX_K@Z.c)
 *     ?SessionChanged@CSlideshow@@QEAAX_K@Z @ 0x1804BF5B8 (-SessionChanged@CSlideshow@@QEAAX_K@Z.c)
 *     ?Tick@CSlideshow@@QEAAJ_J@Z @ 0x1804BF8EC (-Tick@CSlideshow@@QEAAJ_J@Z.c)
 */

LRESULT __fastcall CDesktopBrowser::_WndProcBS(CDesktopBrowser *this, HWND hWnd, __int64 a3, WPARAM a4, LPARAM lParam)
{
  __int64 v5; // r14
  WPARAM v6; // r15
  UINT v7; // ebx
  CRunnableTask *v9; // r13
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 (__fastcall *v21)(CWaitCursorManager *__hidden, const struct _GUID *, void **); // rax
  const QITAB *v22; // rdx
  HRESULT v23; // eax
  volatile signed __int32 *v24; // rcx
  __int64 (*v25)(void); // rax
  void (*v26)(void); // rax
  BOOL v27; // ecx
  bool v28; // zf
  DWORD v31; // r8d
  HWND v32; // rcx
  int cy; // eax
  HWND v34; // rcx
  HWND v35; // rcx
  __int64 v36; // rdi
  CSlideshow *v37; // rcx
  void (*v38)(void); // rax
  _DWORD *v39; // rbx
  char *v40; // rax
  void *v41; // rbx
  _QWORD *v42; // r15
  SHCT_FLAGS v43; // r8d
  const struct tagCREATESTRUCTW *v44; // rdx
  int v45; // ecx
  char *v46; // rdx
  HWND v47; // rcx
  void *v48; // rdi
  HDC DC; // r13
  HDC CompatibleDC; // rax
  HGDIOBJ v51; // rdi
  unsigned __int64 v52; // rdx
  unsigned __int8 v53; // cl
  int v54; // eax
  HWND v55; // rcx
  UINT v56; // edx
  HWND v57; // rcx
  LRESULT v58; // rax
  int v59; // edi
  int v60; // r9d
  int v61; // eax
  unsigned int v62; // edx
  HWND v63; // rcx
  CSlideshow **v64; // rbx
  unsigned int v65; // edi
  __int64 v66; // rcx
  unsigned int v67; // eax
  HANDLE v68; // rax
  void *v69; // rbx
  CSlideshow **v70; // rbx
  HWND v71; // rcx
  int v72; // eax
  int v73; // [rsp+40h] [rbp-71h]
  HANDLE hSection; // [rsp+48h] [rbp-69h]
  HGDIOBJ h; // [rsp+50h] [rbp-61h] BYREF
  CRunnableTask *v76; // [rsp+58h] [rbp-59h] BYREF
  void *ppvBits; // [rsp+60h] [rbp-51h] BYREF
  void *ppv; // [rsp+68h] [rbp-49h] BYREF
  tagRECT Rect; // [rsp+70h] [rbp-41h] BYREF
  BITMAPINFO pbmi; // [rsp+80h] [rbp-31h] BYREF

  v5 = lParam;
  v6 = a4;
  v76 = this;
  v73 = 0;
  v7 = a3;
  v9 = this;
  v10 = 0LL;
  if ( (_DWORD)a3 == 32 )
  {
    v73 = 1;
    if ( (unsigned __int16)lParam >= 0xAu && (unsigned __int16)lParam <= 0x11u )
      return SHDefWindowProc(hWnd, v7, v6, lParam);
    v11 = *(_QWORD *)&IID_IWaitCursorManager.Data1 - *(_QWORD *)&CLSID_ShellDesktop.Data1;
    ppv = 0LL;
    if ( *(_QWORD *)&IID_IWaitCursorManager.Data1 == *(_QWORD *)&CLSID_ShellDesktop.Data1 )
      v11 = *(_QWORD *)IID_IWaitCursorManager.Data4 - *(_QWORD *)CLSID_ShellDesktop.Data4;
    if ( v11 )
    {
      v12 = *(_QWORD *)&IID_IWaitCursorManager.Data1 - *(_QWORD *)&IID_IShellBrowser.Data1;
      if ( *(_QWORD *)&IID_IWaitCursorManager.Data1 == *(_QWORD *)&IID_IShellBrowser.Data1 )
        v12 = *(_QWORD *)IID_IWaitCursorManager.Data4 - *(_QWORD *)IID_IShellBrowser.Data4;
      if ( v12 )
      {
        v13 = *(_QWORD *)&IID_IWaitCursorManager.Data1 - *(_QWORD *)&SID_STopLevelBrowser.Revision;
        if ( *(_QWORD *)&IID_IWaitCursorManager.Data1 == *(_QWORD *)&SID_STopLevelBrowser.Revision )
          v13 = *(_QWORD *)IID_IWaitCursorManager.Data4 - *(_QWORD *)SID_STopLevelBrowser.SubAuthority;
        if ( v13 )
        {
          v14 = *(_QWORD *)&IID_IWaitCursorManager.Data1 - *(_QWORD *)&SID_STopFrameBrowser.Revision;
          if ( *(_QWORD *)&IID_IWaitCursorManager.Data1 == *(_QWORD *)&SID_STopFrameBrowser.Revision )
            v14 = *(_QWORD *)IID_IWaitCursorManager.Data4 - *(_QWORD *)SID_STopFrameBrowser.SubAuthority;
          if ( v14 )
          {
            v15 = *(_QWORD *)&IID_IWaitCursorManager.Data1 - *(_QWORD *)&SID_STopWindow.Revision;
            if ( *(_QWORD *)&IID_IWaitCursorManager.Data1 == *(_QWORD *)&SID_STopWindow.Revision )
              v15 = *(_QWORD *)IID_IWaitCursorManager.Data4 - *(_QWORD *)SID_STopWindow.SubAuthority;
            if ( v15 )
            {
              v16 = *(_QWORD *)&IID_IWaitCursorManager.Data1 - *(_QWORD *)&IID_ILayoutModifier.Data1;
              if ( *(_QWORD *)&IID_IWaitCursorManager.Data1 == *(_QWORD *)&IID_ILayoutModifier.Data1 )
                v16 = *(_QWORD *)IID_IWaitCursorManager.Data4 - *(_QWORD *)IID_ILayoutModifier.Data4;
              if ( v16 )
              {
                v17 = *(_QWORD *)&IID_IWaitCursorManager.Data1 - *(_QWORD *)&IID_IWebBrowserApp.Data1;
                if ( *(_QWORD *)&IID_IWaitCursorManager.Data1 == *(_QWORD *)&IID_IWebBrowserApp.Data1 )
                  v17 = *(_QWORD *)IID_IWaitCursorManager.Data4 - *(_QWORD *)IID_IWebBrowserApp.Data4;
                if ( !v17 )
                  goto LABEL_261;
                v18 = *(_QWORD *)&IID_IWaitCursorManager.Data1 - *(_QWORD *)&SID_SContainerDispatch.Revision;
                if ( *(_QWORD *)&IID_IWaitCursorManager.Data1 == *(_QWORD *)&SID_SContainerDispatch.Revision )
                  v18 = *(_QWORD *)IID_IWaitCursorManager.Data4 - *(_QWORD *)SID_SContainerDispatch.SubAuthority;
                if ( !v18 )
                  goto LABEL_261;
                v19 = *(_QWORD *)&IID_IWaitCursorManager.Data1 - *(_QWORD *)&IID_IExpDispSupport.Data1;
                if ( *(_QWORD *)&IID_IWaitCursorManager.Data1 == *(_QWORD *)&IID_IExpDispSupport.Data1 )
                  v19 = *(_QWORD *)IID_IWaitCursorManager.Data4 - *(_QWORD *)IID_IExpDispSupport.Data4;
                if ( !v19 )
                  goto LABEL_261;
                v20 = *(_QWORD *)&IID_IWaitCursorManager.Data1 - *(_QWORD *)&IID_IHTMLOMWindowServices.Data1;
                if ( *(_QWORD *)&IID_IWaitCursorManager.Data1 == *(_QWORD *)&IID_IHTMLOMWindowServices.Data1 )
                  v20 = *(_QWORD *)IID_IWaitCursorManager.Data4 - *(_QWORD *)IID_IHTMLOMWindowServices.Data4;
                if ( v20 )
                {
                  if ( !*((_QWORD *)this + 21)
                    && CWaitCursorManager::CreateInstance(
                         *(const struct _GUID **)&IID_IWaitCursorManager.Data1,
                         (void **)this + 21) < 0 )
                  {
                    goto LABEL_269;
                  }
                  this = (CDesktopBrowser *)*((_QWORD *)v9 + 21);
                  v21 = **(__int64 (__fastcall ***)(CWaitCursorManager *__hidden, const struct _GUID *, void **))this;
                  if ( v21 == CWaitCursorManager::QueryInterface )
                  {
                    v22 = &`CWaitCursorManager::QueryInterface'::`2'::qit;
LABEL_45:
                    v23 = QISearch(this, v22, &GUID_fc992f1f_debb_4596_b355_50c7a6dd1222, &ppv);
                    goto LABEL_46;
                  }
                  v23 = v21(this, &GUID_fc992f1f_debb_4596_b355_50c7a6dd1222, &ppv);
                }
                else
                {
LABEL_261:
                  v23 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, void **))this + 20))(
                          *((_QWORD *)this + 20),
                          &GUID_fc992f1f_debb_4596_b355_50c7a6dd1222,
                          &ppv);
                }
LABEL_46:
                if ( v23 >= 0 )
                {
                  v24 = (volatile signed __int32 *)ppv;
                  v25 = *(__int64 (**)(void))(*(_QWORD *)ppv + 32LL);
                  if ( (char *)v25 == (char *)CWaitCursorManager::Restore )
                  {
                    if ( !*((_QWORD *)ppv + 2) || !*((_DWORD *)ppv + 7) && !*((_DWORD *)ppv + 6) )
                      goto LABEL_49;
                    v72 = CWaitTask::SetCursor(*((_QWORD *)ppv + 2), *((_DWORD *)ppv + 6) == 0);
                  }
                  else
                  {
                    v72 = v25();
                  }
                  if ( !v72 )
                  {
                    v10 = 1LL;
                    v73 = 0;
                  }
                }
LABEL_269:
                v24 = (volatile signed __int32 *)ppv;
LABEL_49:
                if ( v24 )
                {
                  v26 = *(void (**)(void))(*(_QWORD *)v24 + 16LL);
                  if ( (char *)v26 == (char *)CWaitCursorManager::Release )
                  {
                    if ( _InterlockedExchangeAdd(v24 + 2, 0xFFFFFFFF) == 1 )
                    {
                      *(_QWORD *)v24 = &CWaitCursorManager::`vftable';
                      CZeroInitNew::operator delete((void *)v24);
                    }
                  }
                  else
                  {
                    v26();
                  }
                }
LABEL_53:
                v27 = v73;
LABEL_54:
                v28 = !v27;
                goto LABEL_55;
              }
            }
          }
        }
      }
    }
    v22 = &stru_1804F2600;
    goto LABEL_45;
  }
  if ( (unsigned int)a3 < 0x46 && (unsigned int)a3 >= 0x35 || (unsigned int)a3 < 0x211 && (unsigned int)a3 >= 0x118 )
    return SHDefWindowProc(hWnd, v7, v6, lParam);
  if ( (unsigned int)a3 <= 0x111 )
  {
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
          if ( LoadStringW(g_hinst, 0x1042u, (LPWSTR)v9 + 264, 64) )
            SetPropW(hWnd, L"pszDesktopTitleW", (char *)v9 + 528);
          if ( (int)CDesktopBrowser::_OnCreate(v9, v44) >= 0 )
          {
            v73 = 1;
          }
          else
          {
            CDesktopBrowser::_OnDestroy(v9);
            v10 = -1LL;
          }
          *((_BYTE *)v9 + 295) = CDesktopBrowser::s_IsAnimationEnabled();
          *((_DWORD *)v9 + 169) = ReadTransitionAnimationDuration();
          goto LABEL_53;
        case 2:
          CDesktopBrowser::_OnDestroy(this);
          break;
        case 5:
          CDesktopBrowser::_OnSize(this, a4);
          break;
        case 6:
          if ( !(_WORD)a4 )
            SendMessageW(hWnd, 0x127u, 0x30001uLL, 0LL);
          return SHDefWindowProc(hWnd, v7, v6, lParam);
        case 7:
          v35 = (HWND)*((_QWORD *)this + 18);
          if ( v35 )
            SetFocus(v35);
          break;
        case 16:
          SendMessageW(*((HWND *)this + 28), 0x556u, 0LL, 0LL);
          break;
        case 20:
          CDesktopBrowser::PaintWallpaper((CDesktopBrowser *)((char *)this + 72), hWnd, (HDC)a4);
          v10 = 1LL;
          break;
        case 21:
          *((_BYTE *)this + 294) = 1;
          v59 = -2147467259;
          if ( CDesktopBrowser::_IsDesktopWallpaperInitialized(this) )
          {
            CWallpaperRenderer::Invalidate((CWallpaperRenderer *)(*((_QWORD *)v9 + 54) + 48LL), 1, 0);
            v60 = 0;
          }
          if ( *((_DWORD *)v9 + 60) )
          {
            v59 = v60;
          }
          else
          {
            v61 = *((_DWORD *)v9 + 168);
            if ( v61 && *((_BYTE *)v9 + 295) )
            {
              v62 = *((_DWORD *)v9 + 169);
              *((_DWORD *)v9 + 168) = v61 + 1;
              v59 = CDesktopBrowser::_CreateAndFadeWallpaper(v9, v62);
            }
          }
          v63 = (HWND)*((_QWORD *)v9 + 18);
          if ( v63 )
            SendMessageW(v63, v7, v6, lParam);
          if ( v59 < 0 )
            (*(void (__fastcall **)(_QWORD, HWND, _QWORD, WPARAM, LPARAM))(**((_QWORD **)v9 + 85) + 64LL))(
              *((_QWORD *)v9 + 85),
              hWnd,
              v7,
              v6,
              lParam);
          break;
        case 22:
          if ( a4 )
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 82) + 48LL))(
              *((_QWORD *)this + 82),
              0LL,
              0LL);
            DestroyWindow(hWnd);
          }
          break;
        case 26:
          if ( a4 != 20 )
LABEL_106:
            CDesktopBrowser::_OnSystemParametersChanged(v9, v7, v6, v5);
          break;
        case 43:
        case 44:
          v57 = (HWND)*((_QWORD *)this + 18);
          if ( v57 )
            v58 = SendMessageW(v57, a3, a4, lParam);
          else
            v58 = 0LL;
          v27 = v58 == 0;
          goto LABEL_54;
        case 52:
          switch ( a4 )
          {
            case 4uLL:
              if ( CDesktopBrowser::_EnsureDesktopWallpaper(this) )
              {
                CWallpaperRenderer::UpdateImage((CWallpaperRenderer *)(*((_QWORD *)v9 + 54) + 48LL));
                if ( DesktopPersonalizationTelemetry::IsEnabled(v53, v52) )
                  DesktopPersonalizationTelemetry::WallpaperUpdatedViaUpdateImageToSystemSetting();
              }
              if ( !*((_BYTE *)v9 + 295) || !*((_DWORD *)v9 + 60) )
                CDesktopBrowser::_EnsureAutoColorization(v9, 0);
              CDesktopBrowser::_HandleSlideshowEnableDisable(v9);
              CDesktopBrowser::_OnSystemParametersChanged(v9, 0x1Au, 0x14uLL, 0LL);
              v54 = *((_DWORD *)v9 + 172);
              if ( v54 )
                *((_DWORD *)v9 + 172) = v54 - 1;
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
                v48 = hSection;
                if ( hSection )
                {
                  DC = GetDC(hWnd);
                  if ( DC )
                  {
                    memset_0(&pbmi, 0, sizeof(pbmi));
                    pbmi.bmiHeader.biWidth = Rect.right - Rect.left;
                    pbmi.bmiHeader.biHeight = Rect.bottom - Rect.top;
                    pbmi.bmiHeader.biSize = 40;
                    *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
                    h = CreateDIBSection(DC, &pbmi, 0, &ppvBits, hSection, 0);
                    if ( h )
                    {
                      CompatibleDC = CreateCompatibleDC(DC);
                      ppv = CompatibleDC;
                      if ( CompatibleDC )
                      {
                        v51 = SelectObject(CompatibleDC, h);
                        CDesktopBrowser::PaintWallpaper((CRunnableTask *)((char *)v76 + 72), hWnd, (HDC)ppv);
                        v10 = 1LL;
                        SelectObject((HDC)ppv, v51);
                        DeleteDC((HDC)ppv);
                        v48 = hSection;
                      }
                      DeleteObject(h);
                    }
                    ReleaseDC(hWnd, DC);
                  }
                  CloseHandle(v48);
                  v9 = v76;
                }
              }
              break;
          }
          v55 = (HWND)*((_QWORD *)v9 + 18);
          goto LABEL_171;
        case 70:
          *(_DWORD *)(lParam + 16) = GetSystemMetrics(76);
          *(_DWORD *)(lParam + 20) = GetSystemMetrics(77);
          *(_DWORD *)(lParam + 24) = GetSystemMetrics(78);
          cy = GetSystemMetrics(79);
          *(_DWORD *)(lParam + 28) = cy;
          v34 = (HWND)*((_QWORD *)v9 + 31);
          if ( v34 )
            SetWindowPos(
              v34,
              0LL,
              *(_DWORD *)(lParam + 16),
              *(_DWORD *)(lParam + 20),
              *(_DWORD *)(lParam + 24),
              cy,
              0x14u);
          return SHDefWindowProc(hWnd, v7, v6, lParam);
        case 78:
          v45 = *(_DWORD *)(lParam + 16);
          if ( (unsigned int)(v45 + 10) <= 1 )
          {
            v46 = (char *)v9 + 16;
            if ( !v9 )
              v46 = 0LL;
            LOBYTE(a3) = v45 == -9;
            CAppCursorManager::_ShowHideAppStartingCursor((char *)v9 + 128, v46, a3);
          }
          v10 = 0LL;
          break;
        case 80:
          if ( a4 )
            return SHDefWindowProc(hWnd, v7, v6, lParam);
          break;
        case 130:
          CDesktopBrowser::RegisterWindow((CDesktopBrowser *)((char *)this + 64), 1, -1);
          RemovePropW(hWnd, L"pszDesktopTitleW");
          v47 = (HWND)*((_QWORD *)v9 + 28);
          if ( v47 && IsWindow(v47) )
            PostMessageW(*((HWND *)v9 + 28), 0x12u, 0LL, 0LL);
          SafeRelease<IUnknown>((CNavigationSite **)v9 + 27);
          CDesktopBrowser::Release(v9);
          PostQuitMessage(0);
          break;
        default:
          return SHDefWindowProc(hWnd, v7, v6, lParam);
      }
    }
    return v10;
  }
  if ( (unsigned int)a3 <= 0x3E8 )
  {
    if ( (unsigned int)a3 >= 0x3E0 )
      return DDEHandleMsgs(*((_QWORD *)this + 17), (unsigned int)a3, a4, lParam);
    if ( (unsigned int)a3 > 0x2B1 )
    {
      switch ( (_DWORD)a3 )
      {
        case 0x2E0:
          if ( !*((_BYTE *)this + 245) )
            CDesktopBrowser::_OnDPIChanged(this);
          return v10;
        case 0x30F:
        case 0x311:
          v71 = (HWND)*((_QWORD *)this + 18);
          if ( v71 )
            return SendMessageW(v71, a3, a4, lParam);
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
        v70 = (CSlideshow **)*((_QWORD *)v9 + 54);
        if ( CDesktopWallpaper::_EnsureSlideshow((CDesktopWallpaper *)v70) )
          CSlideshow::SessionChanged(v70[130], v6);
        return 1LL;
      }
      return v10;
    }
    if ( (unsigned int)a3 <= 0x212 )
    {
      if ( (unsigned int)a3 >= 0x211 )
        goto LABEL_170;
      if ( (_DWORD)a3 != 274 )
      {
        if ( (_DWORD)a3 == 275 )
        {
          if ( a4 <= 0xB )
          {
            switch ( (_DWORD)a4 )
            {
              case 8:
                KillTimer(hWnd, 8uLL);
                v31 = *((_DWORD *)v9 + 58);
                if ( v31 )
                {
                  v68 = OpenThread(0x20u, 0, v31);
                  *((_DWORD *)v9 + 58) = 0;
                  v69 = v68;
                  if ( v68 )
                  {
                    SetThreadPriority(v68, *((_DWORD *)v9 + 59));
                    CloseHandle(v69);
                  }
                }
                return v10;
              case 1:
                DDEHandleTimeout(*((_QWORD *)this + 17));
                return v10;
              case 2:
                KillTimer(*((HWND *)this + 17), 2uLL);
                if ( (int)CDesktopBrowser::_InitScheduler(v9) >= 0 && (int)CTaskEnumHKCR_Create((void **)&v76) >= 0 )
                {
                  (*(void (__fastcall **)(_QWORD, CRunnableTask *, GUID *, _QWORD, int))(**((_QWORD **)v9 + 55) + 24LL))(
                    *((_QWORD *)v9 + 55),
                    v76,
                    &CLSID_QueryAssociations,
                    0LL,
                    0x10000000);
                  v38 = *(void (**)(void))(*(_QWORD *)v76 + 16LL);
                  if ( (char *)v38 == (char *)CRunnableTask::Release )
                    CRunnableTask::Release(v76);
                  else
                    v38();
                }
                return v10;
              case 4:
                if ( WTSRegisterSessionNotification(hWnd, 0) || (v67 = *((_DWORD *)v9 + 175), v67 > 3) )
                  KillTimer(*((HWND *)v9 + 17), 4uLL);
                else
                  *((_DWORD *)v9 + 175) = v67 + 1;
                return v10;
              case 0xB:
                if ( CDesktopBrowser::_EnsureDesktopWallpaper(this) )
                {
                  v64 = (CSlideshow **)*((_QWORD *)v9 + 54);
                  v65 = -2147467259;
                  if ( CDesktopWallpaper::_EnsureSlideshow((CDesktopWallpaper *)v64) )
                    v65 = CSlideshow::Tick(v64[130], 1LL);
                  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
                    McTemplateU0d(v66, &Shell32_CDesktopBrowser_Slideshow_Tick_Timer_Info, v65);
                }
                return v10;
            }
          }
          return SHDefWindowProc(hWnd, v7, v6, lParam);
        }
        if ( (_DWORD)a3 != 279 )
          return SHDefWindowProc(hWnd, v7, v6, lParam);
LABEL_170:
        v55 = (HWND)*((_QWORD *)this + 18);
LABEL_171:
        if ( v55 )
        {
          v56 = v7;
LABEL_174:
          SendMessageW(v55, v56, v6, lParam);
        }
        return v10;
      }
      if ( (a4 & 0xFFF0) == 0xF020 )
        return v10;
      v28 = (a4 & 0xFFF0) == 61536;
LABEL_55:
      if ( v28 )
        return v10;
      return SHDefWindowProc(hWnd, v7, v6, lParam);
    }
    if ( (_DWORD)a3 == 536 )
    {
      if ( !CDesktopBrowser::_EnsureDesktopWallpaper(this) )
        return v10;
      return CDesktopWallpaper::HandlePowerBroadcastMessage(*((CDesktopWallpaper **)v9 + 54), v6, lParam);
    }
    if ( (_DWORD)a3 != 537 )
      return SHDefWindowProc(hWnd, v7, v6, lParam);
    v32 = (HWND)*((_QWORD *)this + 18);
    if ( v32 )
      SendMessageW(v32, 0x219u, a4, lParam);
    if ( v6 <= 0x8004 && (unsigned int)v6 >= 0x8000 && ((unsigned int)v6 <= 0x8002 || (_DWORD)v6 == 32772) )
    {
      if ( v6 == 0x8000 && *(_DWORD *)(lParam + 4) == 4 )
      {
        if ( SHGetSpecialFolderLocation(0LL, 19, (LPITEMIDLIST *)&h) >= 0 )
        {
          SHChangeNotify(4096, 0, h, 0LL);
          CoTaskMemFree(h);
        }
LABEL_217:
        PostMessageW(*((HWND *)v9 + 17), 0x44Bu, 0LL, 0LL);
        return SHDefWindowProc(hWnd, v7, v6, lParam);
      }
      CMountPoint::HandleWMDeviceChange(v6, (const struct _DEV_BROADCAST_HDR *)lParam);
    }
    if ( v6 != 24 && v6 != 32772 && v6 != 0x8000 )
      return SHDefWindowProc(hWnd, v7, v6, lParam);
    goto LABEL_217;
  }
  if ( (unsigned int)a3 > 0x52C )
  {
    if ( (unsigned int)a3 <= 0x532 )
    {
      if ( !CDesktopBrowser::_EnsureDesktopWallpaper(this) )
        return v10;
      return CDesktopWallpaper::HandleSlideshowMessage(*((CDesktopWallpaper **)v9 + 54), v7, v6, lParam);
    }
    if ( (_DWORD)a3 == 1331 )
    {
      ShowShellInfrastuctureCriticalFailureDialog(a4);
      return v10;
    }
    return SHDefWindowProc(hWnd, v7, v6, lParam);
  }
  if ( (_DWORD)a3 == 1324 )
    return (int)CDesktopBrowser::_OnWallpaperUpdate(this, a4, lParam);
  switch ( (int)a3 )
  {
    case 1042:
      CDesktopBrowser::_OnAddToRecent(this, (void *)a4, lParam);
      break;
    case 1043:
      v40 = (char *)SHLockShared((HANDLE)a4, lParam);
      v41 = v40;
      if ( v40 )
      {
        *((_DWORD *)v40 + 3) = (unsigned int)SHWaitOp_OperateInternal(
                                               *((_DWORD *)v40 + 1),
                                               (const struct _ITEMIDLIST_ABSOLUTE *)(v40 + 20));
        SHUnlockShared(v41);
      }
      break;
    case 1046:
      if ( a4 <= 8 )
      {
        switch ( (int)a4 )
        {
          case 0:
            if ( !(unsigned int)FindAndSetForegroundWindow(0LL) )
              SHCreateThread(lambda_5d302b9ed007cd7c54226ccba635f758_::_lambda_invoker_cdecl_, 0LL, 8u, 0LL);
            break;
          case 1:
          case 6:
          case 8:
            PostMessageW(*((HWND *)this + 28), 0x563u, 0LL, 0LL);
            break;
          case 2:
            if ( !(unsigned int)FindAndSetForegroundWindow(2uLL) )
              SHCreateThread(lambda_8d7b97828e27ff34a709459f10071bab_::_lambda_invoker_cdecl_, 0LL, 8u, 0LL);
            break;
          case 3:
            PostMessageW(*((HWND *)this + 28), 0x563u, 2uLL, 0LL);
            break;
          case 4:
          case 5:
            PostMessageW(*((HWND *)this + 28), 0x563u, 1uLL, 0LL);
            break;
          case 7:
            if ( !(unsigned int)FindAndSetForegroundWindow(1uLL) )
              SHCreateThread(lambda_f45ee9c69ae4e8b10cbf15a71f62965f_::_lambda_invoker_cdecl_, 0LL, 8u, 0LL);
            break;
          default:
            return v10;
        }
      }
      break;
    case 1048:
      if ( (unsigned int)lParam < 0x14 )
      {
        v39 = (_DWORD *)((char *)this + 4 * (int)lParam + 448);
        if ( a4 )
        {
          if ( *v39 == -1 )
          {
            v42 = LocalAlloc(0x40u, 0x20uLL);
            if ( v42 )
            {
              v28 = byte_1805F7CF0[24 * (int)lParam] == 0;
              v43 = 10;
              *(_DWORD *)v42 = lParam;
              if ( !v28 )
                v43 = 4098;
              v42[1] = v39;
              if ( !SHCreateThread(
                      (LPTHREAD_START_ROUTINE)_LocalServerThread,
                      v42,
                      v43,
                      (LPTHREAD_START_ROUTINE)_SetThreadID) )
                LocalFree(v42);
            }
          }
        }
        else
        {
          *v39 = -1;
        }
      }
      v10 = 1LL;
      break;
    case 1050:
      *((_DWORD *)this + 58) = a4;
      if ( (_DWORD)a4 )
      {
        *((_DWORD *)this + 59) = WORD1(lParam);
        SetTimer(hWnd, 8uLL, (unsigned __int16)lParam, 0LL);
      }
      break;
    case 1099:
      *((_BYTE *)this + 297) = a4 != 0;
      v5 = 0LL;
      v6 = 0LL;
      CDesktopBrowser::_InitMonitors(this);
      if ( CDesktopBrowser::_EnsureDesktopWallpaper(v9) )
      {
        v36 = *((_QWORD *)v9 + 54);
        CWallpaperRenderer::OnDisplayChanged((CWallpaperRenderer *)(v36 + 48));
        v37 = *(CSlideshow **)(v36 + 1040);
        if ( v37 )
        {
          *((_BYTE *)v37 + 56) &= 0xCFu;
          CSlideshow::_Refresh(v37, 0LL);
        }
        v10 = 1LL;
      }
      goto LABEL_106;
    case 1100:
      *((_BYTE *)this + 695) = a4 != 0;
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
      CDesktopBrowser::_OnCreateApiSurface(this, a4, lParam);
      break;
    case 1120:
      v55 = (HWND)*((_QWORD *)this + 18);
      v56 = 1190;
      goto LABEL_174;
    default:
      return SHDefWindowProc(hWnd, v7, v6, lParam);
  }
  return v10;
}
