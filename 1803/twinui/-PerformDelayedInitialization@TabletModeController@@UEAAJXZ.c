/*
 * XREFs of ?PerformDelayedInitialization@TabletModeController@@UEAAJXZ @ 0x1803706F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ForceDesktopMode@TabletModeController@@AEAAJXZ @ 0x18036F3A8 (-ForceDesktopMode@TabletModeController@@AEAAJXZ.c)
 *     ?SaveMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x180370D4C (-SaveMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z.c)
 *     ?SetWindowManagement@TabletModeController@@AEAAJW4_TABLETMODESTATE@@@Z @ 0x180370FB8 (-SetWindowManagement@TabletModeController@@AEAAJW4_TABLETMODESTATE@@@Z.c)
 *     ?ShouldForceDesktopMode@TabletModeController@@AEAA_NXZ @ 0x180371028 (-ShouldForceDesktopMode@TabletModeController@@AEAA_NXZ.c)
 *     ?UpdateHideWallpaperIconsForMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x1803720B8 (-UpdateHideWallpaperIconsForMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z.c)
 *     ?TabletModeToast_ShowToast@@YAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x180373F80 (-TabletModeToast_ShowToast@@YAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 */

__int64 __fastcall TabletModeController::PerformDelayedInitialization(TabletModeController *this)
{
  char *v1; // rsi
  TabletModeController *v3; // rcx
  int v4; // eax
  int v5; // edi
  int v6; // edi
  __int64 v7; // rdx
  __int64 v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (char *)this - 40;
  if ( TabletModeController::ShouldForceDesktopMode((TabletModeController *)((char *)this - 40))
    && (v4 = TabletModeController::ForceDesktopMode(v3), v5 = v4, v4 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      755LL,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v4);
  }
  else
  {
    v5 = 0;
  }
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      184LL,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v5);
  if ( *((_DWORD *)this + 170) == 5 )
  {
    v6 = TabletModeToast_ShowToast(*((unsigned int *)this + 36), 5LL);
    if ( v6 < 0 )
    {
      v7 = 189LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v6);
      return (unsigned int)v6;
    }
  }
  v6 = TabletModeController::SetWindowManagement(v1, *((unsigned int *)this + 36));
  if ( v6 < 0 )
  {
    v7 = 197LL;
    goto LABEL_10;
  }
  TabletModeController::SaveMode(v9, *((unsigned int *)this + 36));
  TabletModeController::UpdateHideWallpaperIconsForMode(v1, *((unsigned int *)this + 36));
  return 0LL;
}
