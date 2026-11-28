/*
 * XREFs of _TlgCreateSz @ 0x1C00131A4
 * Callers:
 *     PciGetHPXParameters @ 0x1C0002874 (PciGetHPXParameters.c)
 *     PciBus_PoFxDripsWatchdogCallbackPassive @ 0x1C0014014 (PciBus_PoFxDripsWatchdogCallbackPassive.c)
 *     PciStartHotPlugController @ 0x1C001A220 (PciStartHotPlugController.c)
 *     PciProcessNewRootBus @ 0x1C0033848 (PciProcessNewRootBus.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C003E844 (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciTraceLogUninitialize @ 0x1C005633C (PciTraceLogUninitialize.c)
 *     DriverEntry @ 0x1C005A378 (DriverEntry.c)
 * Callees:
 *     <none>
 */

void __stdcall TlgCreateSz(PEVENT_DATA_DESCRIPTOR pDesc, LPCSTR psz)
{
  __int64 v2; // rax

  LODWORD(v2) = 0;
  if ( psz )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( psz[v2] );
  }
  if ( !psz )
    psz = File;
  pDesc->Reserved = 0;
  pDesc->Ptr = (unsigned __int64)psz;
  pDesc->Size = v2 + 1;
}
