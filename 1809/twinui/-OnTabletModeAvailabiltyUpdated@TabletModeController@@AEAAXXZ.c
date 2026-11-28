/*
 * XREFs of ?OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ @ 0x1803D2834
 * Callers:
 *     ?UpdateTabletModeAvailability@TabletModeController@@AEAAXXZ @ 0x1803D35F0 (-UpdateTabletModeAvailability@TabletModeController@@AEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ShouldForceDesktopMode@TabletModeController@@AEAA_NXZ @ 0x18006C01C (-ShouldForceDesktopMode@TabletModeController@@AEAA_NXZ.c)
 *     ?ForceDesktopMode@TabletModeController@@AEAAJXZ @ 0x1803D20D0 (-ForceDesktopMode@TabletModeController@@AEAAJXZ.c)
 *     ?NotifyTabletModeAvailabilityChangeListeners@TabletModeController@@AEAAJ_N@Z @ 0x1803D2418 (-NotifyTabletModeAvailabilityChangeListeners@TabletModeController@@AEAAJ_N@Z.c)
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803D2B38 (-SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ?RemoveToast@TabletModeToast@@SAJXZ @ 0x1803D4198 (-RemoveToast@TabletModeToast@@SAJXZ.c)
 *     ?TabletModeToast_ShowToast@@YAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803D4D20 (-TabletModeToast_ShowToast@@YAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 */

void __fastcall TabletModeController::OnTabletModeAvailabiltyUpdated(TabletModeController *this)
{
  int v2; // eax
  int v3; // eax
  __int64 v4; // rdx
  TabletModeController *v5; // rcx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  TabletModeController::NotifyTabletModeAvailabilityChangeListeners(this, *((_BYTE *)this + 664));
  if ( *((_BYTE *)this + 664) && *((_DWORD *)this + 180) == 5 )
  {
    v2 = TabletModeController::SetModeInternal(this, 1LL, 6LL);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2CE,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v2);
    v3 = TabletModeToast::RemoveToast();
    if ( v3 < 0 )
    {
      v4 = 721LL;
LABEL_12:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v4,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v3);
    }
  }
  else if ( TabletModeController::ShouldForceDesktopMode(this) )
  {
    v6 = TabletModeController::ForceDesktopMode(v5);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2D5,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v6);
    v3 = TabletModeToast_ShowToast(*((unsigned int *)this + 46));
    if ( v3 < 0 )
    {
      v4 = 726LL;
      goto LABEL_12;
    }
  }
}
