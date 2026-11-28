/*
 * XREFs of ?DuplicateThreadHandle@UtcWatchdog@Diagnostics@Microsoft@@AEAAHPEAXAEAPEAX@Z @ 0x180092BC8
 * Callers:
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x180092928 (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?AddPermanentThread@UtcWatchdog@Diagnostics@Microsoft@@QEAAXPEBDPEAX@Z @ 0x1800A8654 (-AddPermanentThread@UtcWatchdog@Diagnostics@Microsoft@@QEAAXPEBDPEAX@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall Microsoft::Diagnostics::UtcWatchdog::DuplicateThreadHandle(
        Microsoft::Diagnostics::UtcWatchdog *this,
        void *a2,
        void **a3)
{
  HANDLE CurrentProcess; // rbx
  HANDLE v6; // rax

  CurrentProcess = GetCurrentProcess();
  v6 = GetCurrentProcess();
  return DuplicateHandle(v6, a2, CurrentProcess, a3, 0x1FFFFFu, 0, 0);
}
