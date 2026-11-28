/*
 * XREFs of ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x18036BCA8
 * Callers:
 *     ?ComputeMinAppHeight@CPickerController@@AEAAHPEAUHWND__@@@Z @ 0x180368F80 (-ComputeMinAppHeight@CPickerController@@AEAAHPEAUHWND__@@@Z.c)
 *     ?ScaleByPPI@DPIToPPIHelpers@@YAHHPEAUHWND__@@W4ScaleModifier@1@@Z @ 0x180480AF0 (-ScaleByPPI@DPIToPPIHelpers@@YAHHPEAUHWND__@@W4ScaleModifier@1@@Z.c)
 *     ?ScaleBySpecificDPI@DPIToPPIHelpers@@YAHHHW4ScaleModifier@1@@Z @ 0x180480B7C (-ScaleBySpecificDPI@DPIToPPIHelpers@@YAHHHW4ScaleModifier@1@@Z.c)
 * Callees:
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x18036B868 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

void __fastcall SHPhysicalToLogicalDPI(HWND__ *hwnd, int *px, int *a3)
{
  int dpiY; // [rsp+38h] [rbp+10h] BYREF
  int *dpiX; // [rsp+40h] [rbp+18h] BYREF

  dpiX = a3;
  SHComputeDPI(hwnd, (int *)&dpiX, &dpiY);
  if ( px )
    *px = MulDiv(*px, 96, (int)dpiX);
}
