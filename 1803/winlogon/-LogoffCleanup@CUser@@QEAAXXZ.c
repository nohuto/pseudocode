/*
 * XREFs of ?LogoffCleanup@CUser@@QEAAXXZ @ 0x140044AC0
 * Callers:
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001CBF0 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?CleanUp@CUser@@AEAAXXZ @ 0x140040C38 (-CleanUp@CUser@@AEAAXXZ.c)
 * Callees:
 *     ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x140041C40 (-DeactivateLogonHoursTimers@CUser@@QEAAXXZ.c)
 *     ?StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x140047074 (-StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 */

void __fastcall CUser::LogoffCleanup(CUser *this)
{
  HANDLE *v2; // rbx
  __int64 v3; // rsi

  CUser::DeactivateLogonHoursTimers(this);
  CUser::StopDeferredPostAuthenticationWork(this);
  v2 = qword_140090C70;
  v3 = 14LL;
  do
  {
    if ( *v2 )
    {
      CloseHandle(*v2);
      *v2 = 0LL;
    }
    ++v2;
    --v3;
  }
  while ( v3 );
  CUser::StopUserPresencePolling(this, 0);
}
