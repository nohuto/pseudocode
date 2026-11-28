/*
 * XREFs of ?_s_ShowFlyout@CLockScreenApplicationFlyout@@CAJPEAUHWND__@@AEBW4LSAF_FLYOUT_TYPE@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@AEBW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAW4LSAF_SELECTION_TYPE@@PEAPEAG@Z @ 0x1802A96C0
 * Callers:
 *     ?ShowSelectionFlyout@CLockScreenApplicationManager@@UEAAJPEAUHWND__@@UtagRECT@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@HPEBGIW4LSAM_DOCK_LOCATION@@@Z @ 0x1802A7D80 (-ShowSelectionFlyout@CLockScreenApplicationManager@@UEAAJPEAUHWND__@@UtagRECT@@W4LOCK_SCREEN_APP.c)
 *     ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@PEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z @ 0x1802A7F70 (-_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CLockScreenApplicationFlyout@@AEAA@PEAUHWND__@@AEBUtagRECT@@AEBW4LSAF_FLYOUT_TYPE@@AEBW4LSAM_DOCK_LOCATION@@@Z @ 0x1802A864C (--0CLockScreenApplicationFlyout@@AEAA@PEAUHWND__@@AEBUtagRECT@@AEBW4LSAF_FLYOUT_TYPE@@AEBW4LSAM_.c)
 *     ??1CLockScreenApplicationFlyout@@AEAA@XZ @ 0x1802A8754 (--1CLockScreenApplicationFlyout@@AEAA@XZ.c)
 *     ?_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ @ 0x1802A95BC (-_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ.c)
 */

__int64 __fastcall CLockScreenApplicationFlyout::_s_ShowFlyout(
        HWND__ *hwndOwner,
        LSAF_FLYOUT_TYPE *lsafType,
        const _GUID *rectLocation,
        LSAM_DOCK_LOCATION *dock,
        const LOCK_SCREEN_APPLICATION_CAPABILITIES *lsac,
        wchar_t *pszContentionAppId,
        bool fShowClearSelection,
        LSAF_SELECTION_TYPE *pSelectionType,
        wchar_t **ppszSelection)
{
  bool v13; // zf
  int v14; // edi
  CLockScreenApplicationFlyout *v15; // rax
  unsigned int v16; // edx
  __int64 v17; // rax
  __int64 v18; // rbx
  unsigned __int64 v19; // rsi
  void *v20; // rcx
  unsigned __int64 v21; // r9
  unsigned int v22; // edx
  LSAF_SELECTION_TYPE v23; // ebp
  unsigned __int64 v24; // rcx
  const wchar_t *v25; // r8
  LSAM_DOCK_LOCATION *v27; // [rsp+20h] [rbp-38h]

  *ppszSelection = 0LL;
  v13 = (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) == 0;
  *pSelectionType = LSAFST_NONE;
  if ( !v13 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &LockscreenApplications_LoadPopup_Start, rectLocation);
  v14 = -2147024882;
  v15 = (CLockScreenApplicationFlyout *)operator new(0x2A0uLL, &std::nothrow);
  if ( v15 )
  {
    CLockScreenApplicationFlyout::CLockScreenApplicationFlyout(
      v15,
      hwndOwner,
      (const tagRECT *)rectLocation,
      lsafType,
      dock);
    v18 = v17;
  }
  else
  {
    v18 = 0LL;
  }
  if ( v18 )
  {
    v19 = -1LL;
    v14 = 0;
    v20 = (void *)*(unsigned int *)lsac;
    *(_BYTE *)(v18 + 88) = fShowClearSelection;
    *(_DWORD *)(v18 + 612) = (_DWORD)v20;
    if ( pszContentionAppId )
    {
      v21 = -1LL;
      do
        ++v21;
      while ( pszContentionAppId[v21] );
      v14 = _AllocStringWorker<CTCoAllocPolicy>(
              v20,
              v16,
              pszContentionAppId,
              v21,
              (unsigned __int64)v27,
              (wchar_t **)(v18 + 80));
    }
    if ( v14 >= 0 )
    {
      if ( g_launcherSettings._forcedScaleFactorForAllParts == DEVICE_SCALE_FACTOR_INVALID
        && !g_launcherSettings._hwndForScaleFactors )
      {
        g_launcherSettings._forcedScaleFactorForAllParts = DEVICE_SCALE_FACTOR_INVALID;
        g_launcherSettings._hwndForScaleFactors = hwndOwner;
      }
      v14 = CLockScreenApplicationFlyout::_ShowSynchronous((CLockScreenApplicationFlyout *)v18);
      if ( v14 >= 0 )
      {
        v23 = *(_DWORD *)(v18 + 72);
        v24 = (unsigned int)(v23 - 3);
        if ( (unsigned int)v24 <= 1 )
        {
          *ppszSelection = 0LL;
          v14 = -2147023728;
          v25 = *(const wchar_t **)(v18 + 64);
          if ( v25 )
          {
            do
              ++v19;
            while ( v25[v19] );
            v14 = _AllocStringWorker<CTCoAllocPolicy>((void *)v24, v22, v25, v19, (unsigned __int64)v27, ppszSelection);
          }
        }
        if ( v14 >= 0 )
          *pSelectionType = v23;
      }
    }
    CLockScreenApplicationFlyout::~CLockScreenApplicationFlyout((CLockScreenApplicationFlyout *)v18);
    operator delete((void *)v18);
  }
  return (unsigned int)v14;
}
