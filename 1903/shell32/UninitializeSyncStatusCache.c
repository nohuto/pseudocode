/*
 * XREFs of UninitializeSyncStatusCache @ 0x1800B3E68
 * Callers:
 *     SHDesktopMessageLoop @ 0x1800B3EC0 (SHDesktopMessageLoop.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18009CB34 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

void UninitializeSyncStatusCache()
{
  __int64 v0; // rcx

  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&Parameter);
  byte_18067D700 = 1;
  if ( qword_18067E348 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(qword_18067E348 + 8) + 48LL))(qword_18067E348 + 8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18067E348 + 16LL))(qword_18067E348);
    qword_18067E348 = 0LL;
  }
  LeaveCriticalSection(&Parameter);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v0, &Shell32_SyncIntegration_Manager_Release);
}
