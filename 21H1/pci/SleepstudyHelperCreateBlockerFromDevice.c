/*
 * XREFs of SleepstudyHelperCreateBlockerFromDevice @ 0x1C006C468
 * Callers:
 *     PciDiagRegisterDeviceBlocker @ 0x1C00065AC (PciDiagRegisterDeviceBlocker.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00116B0 (_guard_dispatch_icall_nop.c)
 */

__int64 SleepstudyHelperCreateBlockerFromDevice()
{
  if ( qword_1C0033AE0 )
    return qword_1C0033AE0(WPP_MAIN_CB.Reserved);
  else
    return 3221225659LL;
}
