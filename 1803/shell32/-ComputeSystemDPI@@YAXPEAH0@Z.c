/*
 * XREFs of ?ComputeSystemDPI@@YAXPEAH0@Z @ 0x1800A5E80
 * Callers:
 *     ?SHComputeSystemToMonitorDPIRatio@@YANPEAUHWND__@@@Z @ 0x1800171BC (-SHComputeSystemToMonitorDPIRatio@@YANPEAUHWND__@@@Z.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800A4D94 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?CalculateSize@CIconListControl@@AEAAXXZ @ 0x1800A5380 (-CalculateSize@CIconListControl@@AEAAXXZ.c)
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
