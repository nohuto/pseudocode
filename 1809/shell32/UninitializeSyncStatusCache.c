/*
 * XREFs of UninitializeSyncStatusCache @ 0x180097C08
 * Callers:
 *     SHDesktopMessageLoop @ 0x180099750 (SHDesktopMessageLoop.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800B7074 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void UninitializeSyncStatusCache()
{
  __int64 v0; // rcx
  __int64 v1; // r8

  CCritSecDelayInitBase::Enter(&Parameter);
  byte_18067A2E0 = 1;
  if ( qword_18067B008 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(qword_18067B008 + 8) + 48LL))(qword_18067B008 + 8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18067B008 + 16LL))(qword_18067B008);
    qword_18067B008 = 0LL;
  }
  LeaveCriticalSection(&Parameter);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v0, (__int64)&Shell32_SyncIntegration_Manager_Release, v1);
}
