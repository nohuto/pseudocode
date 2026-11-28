/*
 * XREFs of UninitializeSyncStatusCache @ 0x1800C34B8
 * Callers:
 *     SHDesktopMessageLoop @ 0x1800C3510 (SHDesktopMessageLoop.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x180041CC0 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void UninitializeSyncStatusCache()
{
  __int64 v0; // rcx

  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&Parameter);
  byte_18067D6E0 = 1;
  if ( qword_18067E328 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(qword_18067E328 + 8) + 48LL))(qword_18067E328 + 8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18067E328 + 16LL))(qword_18067E328);
    qword_18067E328 = 0LL;
  }
  LeaveCriticalSection(&Parameter);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v0, &Shell32_SyncIntegration_Manager_Release);
}
