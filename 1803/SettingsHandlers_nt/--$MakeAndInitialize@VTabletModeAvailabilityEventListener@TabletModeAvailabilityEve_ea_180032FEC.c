/*
 * XREFs of ??$MakeAndInitialize@VTabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@V12@PEAUITabletModeController@@PEAVShellModeToggle@ShellMode@SystemSettings@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VTabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@@WRL@Microsoft@@@012@$$QEAPEAUITabletModeController@@$$QEAPEAVShellModeToggle@ShellMode@SystemSettings@@@Z @ 0x180032FEC
 * Callers:
 *     ??0ShellModeToggle@ShellMode@SystemSettings@@QEAA@XZ @ 0x18001812C (--0ShellModeToggle@ShellMode@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener,TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener,ITabletModeController *,SystemSettings::ShellMode::ShellModeToggle *>(
        __int64 *a1,
        __int64 *a2,
        _QWORD *a3)
{
  __int64 v5; // rcx

  v5 = *a1;
  if ( v5 )
  {
    *a1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return Microsoft::WRL::Details::MakeAndInitialize<TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener,TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener,ITabletModeController *,SystemSettings::ShellMode::ShellModeToggle *>(
           a1,
           a2,
           a3);
}
