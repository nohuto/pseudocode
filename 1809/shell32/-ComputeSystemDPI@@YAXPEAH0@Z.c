/*
 * XREFs of ?ComputeSystemDPI@@YAXPEAH0@Z @ 0x1800A5704
 * Callers:
 *     ?CalculateSize@CIconListControl@@AEAAXXZ @ 0x18000AE40 (-CalculateSize@CIconListControl@@AEAAXXZ.c)
 *     ?SHComputeSystemToMonitorDPIRatio@@YANPEAUHWND__@@@Z @ 0x180010AE8 (-SHComputeSystemToMonitorDPIRatio@@YANPEAUHWND__@@@Z.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800A51A0 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ComputeSystemDPI(int *a1, int *a2)
{
  HDC DC; // rax
  HDC v5; // rbx

  DC = GetDC(0LL);
  v5 = DC;
  if ( DC )
  {
    *a1 = GetDeviceCaps(DC, 88);
    *a2 = GetDeviceCaps(v5, 90);
    ReleaseDC(0LL, v5);
  }
  else
  {
    *a1 = 96;
    *a2 = 96;
  }
}
