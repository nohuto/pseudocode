/*
 * XREFs of ?ShowSelectionFlyout@CLockScreenApplicationManager@@WEI@EAAJPEAUHWND__@@UtagRECT@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@HPEBGIW4LSAM_DOCK_LOCATION@@@Z @ 0x1801063D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLockScreenApplicationManager::ShowSelectionFlyout(
        __int64 a1,
        HWND__ *a2,
        tagRECT *a3,
        LOCK_SCREEN_APPLICATION_CAPABILITIES a4,
        int a5,
        const wchar_t *a6,
        unsigned int a7,
        LSAM_DOCK_LOCATION a8)
{
  return CLockScreenApplicationManager::ShowSelectionFlyout(
           (CLockScreenApplicationManager *)(a1 - 72),
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8);
}
