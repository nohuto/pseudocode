/*
 * XREFs of ?WinSqmCreateStringStreamEntry@@YAXPEAU_SQM_STREAM_ENTRY@@PEBG@Z @ 0x1801D0A88
 * Callers:
 *     ?FireHelpEntryDataPoint@@YAXPEBG@Z @ 0x1801C4310 (-FireHelpEntryDataPoint@@YAXPEBG@Z.c)
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x180318C0C (-_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLis.c)
 *     ?_ZoneDialogCallBack@CSecurityZoneChecker@@CAJPEAUHWND__@@I_K_J2@Z @ 0x18031C5C0 (-_ZoneDialogCallBack@CSecurityZoneChecker@@CAJPEAUHWND__@@I_K_J2@Z.c)
 *     ?_SQMReportStatusIfPreviewed@CReadingPaneModuleInner@@IEAAXXZ @ 0x1803EE2EC (-_SQMReportStatusIfPreviewed@CReadingPaneModuleInner@@IEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall WinSqmCreateStringStreamEntry(struct _SQM_STREAM_ENTRY *a1, const unsigned __int16 *a2)
{
  if ( !a2 || !*a2 )
    a2 = L"(null)";
  *((_QWORD *)a1 + 1) = a2;
  *(_DWORD *)a1 = 2;
}
