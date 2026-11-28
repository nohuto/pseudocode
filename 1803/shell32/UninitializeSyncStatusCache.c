/*
 * XREFs of UninitializeSyncStatusCache @ 0x1804C3B78
 * Callers:
 *     SHDesktopMessageLoop @ 0x180417F90 (SHDesktopMessageLoop.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x180099B84 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void UninitializeSyncStatusCache()
{
  __int64 v0; // rcx

  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&Parameter);
  byte_1805FD5F8 = 1;
  if ( qword_1805FC058 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(qword_1805FC058 + 8) + 48LL))(qword_1805FC058 + 8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1805FC058 + 16LL))(qword_1805FC058);
    qword_1805FC058 = 0LL;
  }
  LeaveCriticalSection(&Parameter);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v0, &Shell32_SyncIntegration_Manager_Release);
}
