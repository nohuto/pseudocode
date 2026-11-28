/*
 * XREFs of PciDiagUninitialize @ 0x1C005F658
 * Callers:
 *     PciDriverUnload @ 0x1C00646B0 (PciDriverUnload.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00116B0 (_guard_dispatch_icall_nop.c)
 */

NTSTATUS PciDiagUninitialize()
{
  if ( PcipDiagConstraintsUpdatedWnfSubscriptionInitialized )
  {
    ExUnsubscribeWnfStateChange(PcipDiagConstraintsUpdatedWnfSubscription);
    PcipDiagConstraintsUpdatedWnfSubscriptionInitialized = 0;
  }
  if ( PcipDiagConstraintsInitializedWnfSubscriptionInitialized )
  {
    ExUnsubscribeWnfStateChange(PcipDiagConstraintsInitializedWnfSubscription);
    PcipDiagConstraintsInitializedWnfSubscriptionInitialized = 0;
  }
  if ( WPP_MAIN_CB.Reserved )
  {
    if ( qword_1C0033B10 )
      qword_1C0033B10();
    WPP_MAIN_CB.Reserved = 0LL;
  }
  return EtwUnregister((REGHANDLE)WPP_MAIN_CB.DeviceObjectExtension);
}
