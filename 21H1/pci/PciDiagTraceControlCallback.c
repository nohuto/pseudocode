/*
 * XREFs of PciDiagTraceControlCallback @ 0x1C005F610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PciDiagTraceControlCallback(
        LPCGUID SourceId,
        ULONG ControlCode,
        UCHAR Level,
        ULONGLONG MatchAnyKeyword)
{
  if ( ControlCode == 2 && (PciSystemWideHackFlags & 0x40) != 0 )
    EtwWrite((REGHANDLE)WPP_MAIN_CB.DeviceObjectExtension, &PCI_ETW_EVENT_ASPM_ERRATA_RUNDOWN, 0LL, 0, 0LL);
}
