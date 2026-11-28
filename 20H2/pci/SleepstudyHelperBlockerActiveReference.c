/*
 * XREFs of SleepstudyHelperBlockerActiveReference @ 0x1C00281E0
 * Callers:
 *     PciDiagSetDeviceBlockerActive @ 0x1C0003C88 (PciDiagSetDeviceBlockerActive.c)
 *     PciDiagRegisterDeviceBlocker @ 0x1C00061EC (PciDiagRegisterDeviceBlocker.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012DE0 (_guard_dispatch_icall_nop.c)
 */

__int64 SleepstudyHelperBlockerActiveReference()
{
  if ( qword_1C0035AC0 )
    return qword_1C0035AC0();
  else
    return 3221225659LL;
}
