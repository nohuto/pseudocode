/*
 * XREFs of ??0COperationStatusTileRateChart@@AAE@KPAVCChartView@@W4OPERATION_TYPE@@@Z @ 0x69B1B3C5
 * Callers:
 *     ?s_CreateInstance@COperationStatusTileRateChart@@SGJKPAVCChartView@@W4OPERATION_TYPE@@PAUHWND__@@PAPAV1@@Z @ 0x69B2D093 (-s_CreateInstance@COperationStatusTileRateChart@@SGJKPAVCChartView@@W4OPERATION_TYPE@@PAUHWND__@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C6E8 (-SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0COperationStatusTileRateCalculator@@QAE@XZ @ 0x69B1B35A (--0COperationStatusTileRateCalculator@@QAE@XZ.c)
 *     ??0COperationStatusTileRateChartAccessibilityHelper@@QAE@XZ @ 0x69B1B58C (--0COperationStatusTileRateChartAccessibilityHelper@@QAE@XZ.c)
 *     ?IsCurrentThreadRTL@@YG_NXZ @ 0x69B1E02F (-IsCurrentThreadRTL@@YG_NXZ.c)
 */

char *__thiscall COperationStatusTileRateChart::COperationStatusTileRateChart(
        char *this,
        int a2,
        DirectUI::Element *a3,
        int a4)
{
  DirectUI::Element *Parent; // eax
  bool IsRTL; // al
  int *v8; // [esp+0h] [ebp-14h]
  int *v9; // [esp+4h] [ebp-10h]
  HWND__ v10; // [esp+Ch] [ebp-8h] BYREF

  *(_DWORD *)this = a2;
  *((_DWORD *)this + 1) = a3;
  *((_DWORD *)this + 2) = a4;
  *((_DWORD *)this + 3) = (*(int (__thiscall **)(DirectUI::Element *))(*(_DWORD *)a3 + 180))(a3);
  Parent = DirectUI::Element::GetParent(a3);
  IsRTL = DirectUI::Element::IsRTL(Parent);
  *((_DWORD *)this + 12) = -1;
  *((_DWORD *)this + 13) = -1;
  *((double *)this + 3) = 0.0;
  *((double *)this + 4) = 1.0;
  this[16] = IsRTL;
  *((double *)this + 13) = 0.0;
  *((double *)this + 14) = 0.0;
  *((double *)this + 15) = 0.0;
  *((_DWORD *)this + 5) = 0;
  *((_WORD *)this + 20) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_WORD *)this + 48) = 256;
  this[98] = 0;
  *((_DWORD *)this + 32) = 0;
  *((_DWORD *)this + 34) = 0;
  *((_DWORD *)this + 35) = 0;
  this[144] = 0;
  *((_DWORD *)this + 37) = 100 * ((DirectUI::Element::GetWidth(a3) + 99) / 100) + 1;
  *((_DWORD *)this + 38) = 0;
  *((_DWORD *)this + 39) = 0;
  *((_DWORD *)this + 40) = 0;
  COperationStatusTileRateCalculator::COperationStatusTileRateCalculator((COperationStatusTileRateCalculator *)(this + 176));
  COperationStatusTileRateChartAccessibilityHelper::COperationStatusTileRateChartAccessibilityHelper((COperationStatusTileRateChartAccessibilityHelper *)(this + 848));
  *((double *)this + 179) = 0.0;
  *((double *)this + 247) = 0.0;
  *((_DWORD *)this + 354) = 0;
  *((_DWORD *)this + 355) = 0;
  *((_DWORD *)this + 356) = 0;
  this[1428] = 0;
  *((_DWORD *)this + 490) = 0;
  *((_WORD *)this + 982) = 0;
  this[1966] = 0;
  *((_DWORD *)this + 492) = 0;
  *((_DWORD *)this + 496) = 0;
  *((_DWORD *)this + 497) = 0;
  *((_DWORD *)this + 500) = 0;
  *((_DWORD *)this + 501) = 0;
  *((_DWORD *)this + 502) = 0;
  *((_DWORD *)this + 503) = 0;
  *(_WORD *)(this + 2017) = 0;
  *((_DWORD *)this + 499) = 1;
  this[2019] = 1;
  v10.unused = 100;
  SHLogicalToPhysicalDPI(0, &v10, v8, v9);
  *((double *)this + 254) = (double)(unsigned int)v10.unused;
  *((_WORD *)this + 720) = 0;
  this[2016] = IsCurrentThreadRTL();
  return this;
}
