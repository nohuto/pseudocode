/*
 * XREFs of ?CrashUnexpectedThreadState@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEBDK_NK@Z @ 0x180025818
 * Callers:
 *     ?VerifyPermanentThreadsHaveExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800AA0CC (-VerifyPermanentThreadsHaveExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800AA268 (-VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 * Callees:
 *     ?ReportException@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAX0@Z @ 0x180025950 (-ReportException@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAX0@Z.c)
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::CrashUnexpectedThreadState(
        Microsoft::Diagnostics::UtcWatchdog *this,
        unsigned int a2,
        const char *a3)
{
  void *retaddr; // [rsp+28h] [rbp+0h]

  Microsoft::Diagnostics::UtcWatchdog::ReportException(this, a2, 0LL, retaddr);
}
