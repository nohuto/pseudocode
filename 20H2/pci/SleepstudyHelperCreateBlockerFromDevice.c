/*
 * XREFs of SleepstudyHelperCreateBlockerFromDevice @ 0x1C006EAE8
 * Callers:
 *     PciDiagRegisterDeviceBlocker @ 0x1C00061EC (PciDiagRegisterDeviceBlocker.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012DE0 (_guard_dispatch_icall_nop.c)
 */

__int64 SleepstudyHelperCreateBlockerFromDevice()
{
  if ( qword_1C0035AE0 )
    return qword_1C0035AE0(WPP_MAIN_CB.Reserved);
  else
    return 3221225659LL;
}
