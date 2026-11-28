/*
 * XREFs of ?CrashUnexpectedThreadState@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKV?$basic_string_view@DU?$char_traits@D@std@@@std@@K_NK@Z @ 0x180033E74
 * Callers:
 *     ?VerifyPermanentThreadsHaveExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C9454 (-VerifyPermanentThreadsHaveExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800C9614 (-VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 * Callees:
 *     ?ReportException@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAX0@Z @ 0x180033FAC (-ReportException@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAX0@Z.c)
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::CrashUnexpectedThreadState(
        Microsoft::Diagnostics::UtcWatchdog *a1,
        unsigned int a2)
{
  void *retaddr; // [rsp+28h] [rbp+0h]

  Microsoft::Diagnostics::UtcWatchdog::ReportException(a1, a2, 0LL, retaddr);
}
