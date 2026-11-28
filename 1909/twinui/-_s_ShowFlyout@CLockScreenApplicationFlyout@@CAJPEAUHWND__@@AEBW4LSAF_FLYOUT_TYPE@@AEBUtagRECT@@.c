/*
 * XREFs of ?_s_ShowFlyout@CLockScreenApplicationFlyout@@CAJPEAUHWND__@@AEBW4LSAF_FLYOUT_TYPE@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@AEBW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAW4LSAF_SELECTION_TYPE@@PEAPEAG@Z @ 0x1802A8510
 * Callers:
 *     ?ShowSelectionFlyout@CLockScreenApplicationManager@@UEAAJPEAUHWND__@@UtagRECT@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@HPEBGIW4LSAM_DOCK_LOCATION@@@Z @ 0x1802A6BD0 (-ShowSelectionFlyout@CLockScreenApplicationManager@@UEAAJPEAUHWND__@@UtagRECT@@W4LOCK_SCREEN_APP.c)
 *     ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@PEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z @ 0x1802A6DC0 (-_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW.c)
 * Callees:
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003624C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CLockScreenApplicationFlyout@@AEAA@PEAUHWND__@@AEBUtagRECT@@AEBW4LSAF_FLYOUT_TYPE@@AEBW4LSAM_DOCK_LOCATION@@@Z @ 0x1802A749C (--0CLockScreenApplicationFlyout@@AEAA@PEAUHWND__@@AEBUtagRECT@@AEBW4LSAF_FLYOUT_TYPE@@AEBW4LSAM_.c)
 *     ??1CLockScreenApplicationFlyout@@AEAA@XZ @ 0x1802A75A4 (--1CLockScreenApplicationFlyout@@AEAA@XZ.c)
 *     ?_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ @ 0x1802A840C (-_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ.c)
 */

__int64 __fastcall CLockScreenApplicationFlyout::_s_ShowFlyout(
        HWND a1,
        const enum LSAF_FLYOUT_TYPE *a2,
        const struct tagRECT *a3,
        const enum LSAM_DOCK_LOCATION *a4,
        const enum LOCK_SCREEN_APPLICATION_CAPABILITIES *a5,
        const unsigned __int16 *a6,
        bool a7,
        enum LSAF_SELECTION_TYPE *a8,
        unsigned __int16 **a9)
{
  bool v13; // zf
  int v14; // edi
  CLockScreenApplicationFlyout *v15; // rax
  __int64 v16; // rdx
  CLockScreenApplicationFlyout *v17; // rbx
  unsigned __int64 v18; // rsi
  void *v19; // rcx
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  int v22; // ebp
  unsigned __int64 v23; // rcx
  const unsigned __int16 *v24; // r8
  enum LSAM_DOCK_LOCATION *v26; // [rsp+20h] [rbp-38h]

  *a9 = 0LL;
  v13 = (Microsoft_Windows_Immersive_ShellEnableBits & 4) == 0;
  *(_DWORD *)a8 = 0;
  if ( !v13 )
    McTemplateU0(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&LockscreenApplications_LoadPopup_Start,
      (__int64)a3);
  v14 = -2147024882;
  v15 = (CLockScreenApplicationFlyout *)operator new(0x2A0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v15 )
    v17 = CLockScreenApplicationFlyout::CLockScreenApplicationFlyout(v15, a1, a3, a2, a4);
  else
    v17 = 0LL;
  if ( v17 )
  {
    v18 = -1LL;
    v14 = 0;
    v19 = (void *)*(unsigned int *)a5;
    *((_BYTE *)v17 + 88) = a7;
    *((_DWORD *)v17 + 153) = (_DWORD)v19;
    if ( a6 )
    {
      v20 = -1LL;
      do
        ++v20;
      while ( a6[v20] );
      v14 = _AllocStringWorker<CTCoAllocPolicy>(v19, v16, a6, v20, (__int64)v26, (void **)v17 + 10);
    }
    if ( v14 >= 0 )
    {
      if ( !dword_1805D07DC && !qword_1805D07E0 )
      {
        dword_1805D07DC = 0;
        qword_1805D07E0 = (__int64)a1;
      }
      v14 = CLockScreenApplicationFlyout::_ShowSynchronous(v17);
      if ( v14 >= 0 )
      {
        v22 = *((_DWORD *)v17 + 18);
        v23 = (unsigned int)(v22 - 3);
        if ( (unsigned int)v23 <= 1 )
        {
          *a9 = 0LL;
          v14 = -2147023728;
          v24 = (const unsigned __int16 *)*((_QWORD *)v17 + 8);
          if ( v24 )
          {
            do
              ++v18;
            while ( v24[v18] );
            v14 = _AllocStringWorker<CTCoAllocPolicy>((void *)v23, v21, v24, v18, (__int64)v26, (void **)a9);
          }
        }
        if ( v14 >= 0 )
          *(_DWORD *)a8 = v22;
      }
    }
    CLockScreenApplicationFlyout::~CLockScreenApplicationFlyout(v17);
    operator delete(v17);
  }
  return (unsigned int)v14;
}
