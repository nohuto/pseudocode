/*
 * XREFs of ?s_ObjectSignaledHandler@CCrashDetector@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x18013B2C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CCrashDetector::s_ObjectSignaledHandler(PTP_CALLBACK_INSTANCE a1, _QWORD *a2, PTP_WAIT a3, int a4)
{
  if ( !a4 )
  {
    if ( *a2 )
      (*(void (__fastcall **)(_QWORD, _QWORD *, PTP_WAIT))(*(_QWORD *)*a2 + 8LL))(*a2, a2, a3);
  }
}
