/*
 * XREFs of ?s_CreateInstance@COperationStatusTileRateChart@@SAJKPEAVCChartView@@W4OPERATION_TYPE@@PEAUHWND__@@PEAPEAV1@@Z @ 0x1802E769C
 * Callers:
 *     ?_CreateRateChart@COperationStatusTile@@AEAAJKPEAVOperationTileElement@@@Z @ 0x1802DB364 (-_CreateRateChart@COperationStatusTile@@AEAAJKPEAVOperationTileElement@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0COperationStatusTileRateChart@@AEAA@KPEAVCChartView@@W4OPERATION_TYPE@@@Z @ 0x1802D06A8 (--0COperationStatusTileRateChart@@AEAA@KPEAVCChartView@@W4OPERATION_TYPE@@@Z.c)
 *     ??_GCOperationStatusTileRateChart@@QEAAPEAXI@Z @ 0x1802D10CC (--_GCOperationStatusTileRateChart@@QEAAPEAXI@Z.c)
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z @ 0x1802DE7D8 (-_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall COperationStatusTileRateChart::s_CreateInstance(
        int a1,
        DirectUI::Element *a2,
        int a3,
        HWND a4,
        COperationStatusTileRateChart **a5)
{
  LPVOID v9; // rax
  COperationStatusTileRateChart *v10; // rbx
  int v11; // edi

  *a5 = 0LL;
  if ( a4 && IsWindow(a4) )
  {
    v9 = operator new((DirectUI *)0x850, (const struct std::nothrow_t *)&std::nothrow);
    if ( v9 )
      v10 = (COperationStatusTileRateChart *)COperationStatusTileRateChart::COperationStatusTileRateChart(
                                               (__int64)v9,
                                               a1,
                                               a2,
                                               a3);
    else
      v10 = 0LL;
    if ( v10 )
    {
      v11 = COperationStatusTileRateChart::_Initialize(v10, a4);
      if ( v11 < 0 )
        COperationStatusTileRateChart::`scalar deleting destructor'(v10);
      else
        *a5 = v10;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v11;
}
