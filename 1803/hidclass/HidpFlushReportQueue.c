/*
 * XREFs of HidpFlushReportQueue @ 0x1C000BF44
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0001E00 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     DequeueInterruptReport @ 0x1C000B8BC (DequeueInterruptReport.c)
 */

void __fastcall HidpFlushReportQueue(__int64 a1)
{
  KIRQL v2; // si
  __int64 *v3; // rax

  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 72));
  while ( 1 )
  {
    v3 = DequeueInterruptReport(a1, -1);
    if ( !v3 )
      break;
    ExFreePoolWithTag(v3, 0);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 72), v2);
}
