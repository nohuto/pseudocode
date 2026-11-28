/*
 * XREFs of _TlgCreateSz @ 0x1C0013E98
 * Callers:
 *     PciGetHPXParameters @ 0x1C0001E04 (PciGetHPXParameters.c)
 *     PciBus_PoFxDripsWatchdogCallbackPassive @ 0x1C0015058 (PciBus_PoFxDripsWatchdogCallbackPassive.c)
 *     PciStartHotPlugController @ 0x1C001CDC4 (PciStartHotPlugController.c)
 *     PciProcessNewRootBus @ 0x1C00371A4 (PciProcessNewRootBus.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C0043220 (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciTraceLogUninitialize @ 0x1C0061920 (PciTraceLogUninitialize.c)
 *     DriverEntry @ 0x1C0066500 (DriverEntry.c)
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
