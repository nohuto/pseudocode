/*
 * XREFs of PciUnregisterBugcheckCallback @ 0x1C001D0D0
 * Callers:
 *     PciDriverUnload @ 0x1C0066CA0 (PciDriverUnload.c)
 *     DriverEntry @ 0x1C006F71C (DriverEntry.c)
 * Callees:
 *     <none>
 */

void PciUnregisterBugcheckCallback()
{
  if ( *(_QWORD *)&WPP_MAIN_CB.SectorSize )
  {
    KeDeregisterBugCheckReasonCallback(*(PKBUGCHECK_REASON_CALLBACK_RECORD *)&WPP_MAIN_CB.SectorSize);
    ExFreePoolWithTag(*(PVOID *)&WPP_MAIN_CB.SectorSize, 0x42696350u);
    *(_QWORD *)&WPP_MAIN_CB.SectorSize = 0LL;
  }
}
