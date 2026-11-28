/*
 * XREFs of ?s_EnumMonitorsProc@CImmersiveMonitorManager@@CAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x1800B6F10
 * Callers:
 *     <none>
 * Callees:
 *     DPA_EnumCallback @ 0x180063C10 (DPA_EnumCallback.c)
 */

__int64 __fastcall CImmersiveMonitorManager::s_EnumMonitorsProc(
        HMONITOR__ *hMonitor,
        HDC__ *hdcMonitor,
        tagRECT *prcMonitor,
        __int64 dwData)
{
  DPA_EnumCallback(
    *(_DPA **)(dwData + 240),
    (int (__fastcall *)(void *, void *))CImmersiveMonitorManager::s_UpdateHMonitorCallback,
    hMonitor);
  return 1LL;
}
