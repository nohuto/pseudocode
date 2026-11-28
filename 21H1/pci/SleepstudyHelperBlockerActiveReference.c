/*
 * XREFs of SleepstudyHelperBlockerActiveReference @ 0x1C0026FA0
 * Callers:
 *     PciDiagSetDeviceBlockerActive @ 0x1C0004128 (PciDiagSetDeviceBlockerActive.c)
 *     PciDiagRegisterDeviceBlocker @ 0x1C00065AC (PciDiagRegisterDeviceBlocker.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00116B0 (_guard_dispatch_icall_nop.c)
 */

__int64 SleepstudyHelperBlockerActiveReference()
{
  if ( qword_1C0033AC0 )
    return qword_1C0033AC0();
  else
    return 3221225659LL;
}
