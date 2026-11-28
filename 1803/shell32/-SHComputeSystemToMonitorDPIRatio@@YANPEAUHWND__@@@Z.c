/*
 * XREFs of ?SHComputeSystemToMonitorDPIRatio@@YANPEAUHWND__@@@Z @ 0x1800171BC
 * Callers:
 *     ?_GetSystemFont@CPropertyControlBase@@AEAAPEAUHFONT__@@XZ @ 0x18001695C (-_GetSystemFont@CPropertyControlBase@@AEAAPEAUHFONT__@@XZ.c)
 *     ?GetSystemFont@COperationStatusTileRateChart@@AEAAJPEAPEAUHFONT__@@@Z @ 0x1802741AC (-GetSystemFont@COperationStatusTileRateChart@@AEAAJPEAPEAUHFONT__@@@Z.c)
 *     ?_GetSystemFontHeight@COperationStatusTileRateChart@@AEAAJPEAUHDC__@@@Z @ 0x18027D888 (-_GetSystemFontHeight@COperationStatusTileRateChart@@AEAAJPEAUHDC__@@@Z.c)
 * Callees:
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800A4D94 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?ComputeSystemDPI@@YAXPEAH0@Z @ 0x1800A5E80 (-ComputeSystemDPI@@YAXPEAH0@Z.c)
 */

double __fastcall SHComputeSystemToMonitorDPIRatio(HWND a1)
{
  int v2; // [rsp+38h] [rbp+10h] BYREF
  int v3; // [rsp+40h] [rbp+18h] BYREF
  int v4; // [rsp+48h] [rbp+20h] BYREF

  SHComputeDPI(a1, &v2, &v3);
  ComputeSystemDPI(&v3, &v4);
  return (double)v2 / (double)v3;
}
