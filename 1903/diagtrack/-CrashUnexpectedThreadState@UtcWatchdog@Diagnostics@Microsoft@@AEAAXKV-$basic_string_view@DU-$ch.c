/*
 * XREFs of ?CrashUnexpectedThreadState@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKV?$basic_string_view@DU?$char_traits@D@std@@@std@@K_NK@Z @ 0x18002A43C
 * Callers:
 *     ?VerifyPermanentThreadsHaveExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B5B1C (-VerifyPermanentThreadsHaveExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800B5CDC (-VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 * Callees:
 *     ?ReportExceptionEx@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAXAEBU_CONTEXT@@0@Z @ 0x18002A5D4 (-ReportExceptionEx@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAXAEBU_CONTEXT@@0@Z.c)
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::CrashUnexpectedThreadState(
        Microsoft::Diagnostics::UtcWatchdog *a1,
        unsigned int a2)
{
  HANDLE CurrentThread; // rax
  _CONTEXT ContextRecord; // [rsp+40h] [rbp-4D8h] BYREF
  void *retaddr; // [rsp+518h] [rbp+0h]

  memset(&ContextRecord, 0, sizeof(ContextRecord));
  RtlCaptureContext(&ContextRecord);
  CurrentThread = GetCurrentThread();
  Microsoft::Diagnostics::UtcWatchdog::ReportExceptionEx(a1, a2, CurrentThread, &ContextRecord, retaddr);
}
