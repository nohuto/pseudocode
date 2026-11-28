/*
 * XREFs of ?DuplicateThreadHandle@UtcWatchdog@Diagnostics@Microsoft@@AEAAHPEAXAEAPEAX@Z @ 0x1800AD5F0
 * Callers:
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1800AD30C (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?AddPermanentThread@UtcWatchdog@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@PEAX@Z @ 0x1800C75CC (-AddPermanentThread@UtcWatchdog@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@DU-$char_traits.c)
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
