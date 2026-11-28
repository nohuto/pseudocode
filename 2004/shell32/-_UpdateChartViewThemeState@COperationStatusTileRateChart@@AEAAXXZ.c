/*
 * XREFs of ?_UpdateChartViewThemeState@COperationStatusTileRateChart@@AEAAXXZ @ 0x180316F68
 * Callers:
 *     ?OnDPIChanged@COperationStatusTileRateChart@@QEAAXXZ @ 0x18030568C (-OnDPIChanged@COperationStatusTileRateChart@@QEAAXXZ.c)
 *     ?ThemeChange@COperationStatusTileRateChart@@QEAAXXZ @ 0x180309C04 (-ThemeChange@COperationStatusTileRateChart@@QEAAXXZ.c)
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z @ 0x18030FB44 (-_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusTileRateChart::_UpdateChartViewThemeState(COperationStatusTileRateChart *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 183);
  if ( v2 )
  {
    CloseThemeData(v2);
    *((_QWORD *)this + 183) = 0LL;
  }
  *((_QWORD *)this + 183) = OpenThemeData(*((HWND *)this + 3), L"CHARTVIEW");
}
