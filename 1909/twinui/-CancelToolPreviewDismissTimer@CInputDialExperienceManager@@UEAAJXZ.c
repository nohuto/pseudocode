/*
 * XREFs of ?CancelToolPreviewDismissTimer@CInputDialExperienceManager@@UEAAJXZ @ 0x180277100
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18003AB40 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall CInputDialExperienceManager::CancelToolPreviewDismissTimer(PTP_TIMER *this)
{
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x5A7u,
    "CancelPreviewDismissTimer");
  SetThreadpoolTimer(this[35], 0LL, 0, 0);
  return 0LL;
}
