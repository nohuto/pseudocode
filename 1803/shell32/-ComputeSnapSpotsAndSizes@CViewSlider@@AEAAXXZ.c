/*
 * XREFs of ?ComputeSnapSpotsAndSizes@CViewSlider@@AEAAXXZ @ 0x18032607C
 * Callers:
 *     ?Show@CViewSlider@@QEAAXPEAUIFolderView2@@PEBUtagRECT@@PEAUHWND__@@@Z @ 0x180326910 (-Show@CViewSlider@@QEAAXPEAUIFolderView2@@PEBUtagRECT@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800A4D48 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z @ 0x1801DC2E0 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z.c)
 *     ?SliderPosFromViewMode@@YAHIH@Z @ 0x180326AE0 (-SliderPosFromViewMode@@YAHIH@Z.c)
 */

void __fastcall CViewSlider::ComputeSnapSpotsAndSizes(HWND *this)
{
  g_fMetricsCalculated = 0;
  g_sButton = (struct tagSIZE)0x1E0000007DLL;
  g_sSlider = (struct tagSIZE)0xFF0000001BLL;
  g_nButtonPadding = 8;
  g_nStartX = 7;
  g_nSliderTop = 5;
  g_sDefaultDropDown = (struct tagSIZE)0x1090000009ELL;
  SHLogicalToPhysicalDPI(this[5], &g_sButton);
  SHLogicalToPhysicalDPI(this[5], &g_sSlider);
  SHLogicalToPhysicalDPI(this[5], &g_sDefaultDropDown);
  SHLogicalToPhysicalDPI(this[5], &g_nButtonPadding, 0LL);
  SHLogicalToPhysicalDPI(this[5], &g_nStartX, 0LL);
  SHLogicalToPhysicalDPI(this[5], 0LL, &g_nSliderTop);
  LODWORD(g_rguSnapSpots) = SliderPosFromViewMode(5u, 256);
  dword_1805FDA0C = SliderPosFromViewMode(5u, 96);
  dword_1805FDA10 = SliderPosFromViewMode(5u, 48);
  dword_1805FDA14 = SliderPosFromViewMode(5u, 16);
  LODWORD(qword_1805FDA18) = SliderPosFromViewMode(3u, 16);
  HIDWORD(qword_1805FDA18) = SliderPosFromViewMode(4u, 16);
  dword_1805FDA20 = SliderPosFromViewMode(6u, 48);
  dword_1805FDA24 = SliderPosFromViewMode(8u, 32);
  g_fMetricsCalculated = 1;
}
