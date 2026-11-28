/*
 * XREFs of ?OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ @ 0x180370620
 * Callers:
 *     ?UpdateTabletModeAvailability@TabletModeController@@AEAAXXZ @ 0x180372124 (-UpdateTabletModeAvailability@TabletModeController@@AEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ForceDesktopMode@TabletModeController@@AEAAJXZ @ 0x18036F3A8 (-ForceDesktopMode@TabletModeController@@AEAAJXZ.c)
 *     ?NotifyTabletModeAvailabilityChangeListeners@TabletModeController@@AEAAJ_N@Z @ 0x1803700C4 (-NotifyTabletModeAvailabilityChangeListeners@TabletModeController@@AEAAJ_N@Z.c)
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x180370E14 (-SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ?ShouldForceDesktopMode@TabletModeController@@AEAA_NXZ @ 0x180371028 (-ShouldForceDesktopMode@TabletModeController@@AEAA_NXZ.c)
 *     ?RemoveToast@TabletModeToast@@SAJXZ @ 0x1803732B0 (-RemoveToast@TabletModeToast@@SAJXZ.c)
 *     ?TabletModeToast_ShowToast@@YAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x180373F80 (-TabletModeToast_ShowToast@@YAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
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
        713LL,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v2);
    v3 = TabletModeToast::RemoveToast();
    if ( v3 < 0 )
    {
      v4 = 716LL;
LABEL_12:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        v4,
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
        720LL,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v6);
    v3 = TabletModeToast_ShowToast(*((unsigned int *)this + 46), 5LL);
    if ( v3 < 0 )
    {
      v4 = 721LL;
      goto LABEL_12;
    }
  }
}
