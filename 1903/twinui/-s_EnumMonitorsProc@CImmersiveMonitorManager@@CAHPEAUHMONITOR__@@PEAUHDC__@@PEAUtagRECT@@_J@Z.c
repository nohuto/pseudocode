/*
 * XREFs of ?s_EnumMonitorsProc@CImmersiveMonitorManager@@CAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x180049F70
 * Callers:
 *     <none>
 * Callees:
 *     DPA_EnumCallback @ 0x180018CB0 (DPA_EnumCallback.c)
 */

__int64 __fastcall CImmersiveMonitorManager::s_EnumMonitorsProc(
        HMONITOR__ *hMonitor,
        HDC__ *hdcMonitor,
        tagRECT *prcMonitor,
        __int64 dwData)
{
  DPA_EnumCallback(
    *(_DPA **)(dwData + 232),
    (int (__fastcall *)(void *, void *))CImmersiveMonitorManager::s_UpdateHMonitorCallback,
    hMonitor);
  return 1LL;
}
