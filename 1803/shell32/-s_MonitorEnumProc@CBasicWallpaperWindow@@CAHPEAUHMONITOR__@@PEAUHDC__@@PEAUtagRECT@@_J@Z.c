/*
 * XREFs of ?s_MonitorEnumProc@CBasicWallpaperWindow@@CAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x180447CF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CBasicWallpaperWindow::s_MonitorEnumProc(HMONITOR a1, HDC a2, LPRECT a3, __int64 a4)
{
  *(_QWORD *)(a4 + 8LL * (unsigned int)(*(_DWORD *)(a4 + 1144))++ + 1016) = a1;
  return a1 != 0LL;
}
