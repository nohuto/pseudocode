/*
 * XREFs of ?LogoffCleanup@CUser@@QEAAXXZ @ 0x140018ED8
 * Callers:
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140029C50 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x1400174C4 (-StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x140019908 (-DeactivateLogonHoursTimers@CUser@@QEAAXXZ.c)
 *     ?StopWinlogonRegistryKeyListener@CUser@@QEAAXXZ @ 0x14001A044 (-StopWinlogonRegistryKeyListener@CUser@@QEAAXXZ.c)
 *     ?StopUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14001A8C0 (-StopUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ?StopAndReleaseTimer@@YAXPEAPEAU_TP_TIMER@@@Z @ 0x14006534C (-StopAndReleaseTimer@@YAXPEAPEAU_TP_TIMER@@@Z.c)
 */

void __fastcall CUser::LogoffCleanup(CUser *this)
{
  HANDLE *v2; // rbx
  __int64 v3; // rsi

  CUser::DeactivateLogonHoursTimers(this);
  CUser::StopDeferredPostAuthenticationWork(this);
  v2 = qword_14009A970;
  v3 = 13LL;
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
  AcquireSRWLockExclusive((PSRWLOCK)this + 57);
  if ( *((_DWORD *)this + 139) == 1 )
    CUser::StopWinlogonRegistryKeyListener(this);
  if ( *((_DWORD *)this + 117) == 2 )
  {
    *((_DWORD *)this + 117) = 1;
    if ( this != (CUser *)-456LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 57);
    StopAndReleaseTimer((struct _TP_TIMER **)this + 63);
    AcquireSRWLockExclusive((PSRWLOCK)this + 57);
    CUser::StopUserPresencePollingUnderLock(this);
  }
  if ( this != (CUser *)-456LL )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 57);
}
