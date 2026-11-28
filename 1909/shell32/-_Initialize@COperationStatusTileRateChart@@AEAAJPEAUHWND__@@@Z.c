/*
 * XREFs of ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z @ 0x1802DE7D8
 * Callers:
 *     ?s_CreateInstance@COperationStatusTileRateChart@@SAJKPEAVCChartView@@W4OPERATION_TYPE@@PEAUHWND__@@PEAPEAV1@@Z @ 0x1802E769C (-s_CreateInstance@COperationStatusTileRateChart@@SAJKPEAVCChartView@@W4OPERATION_TYPE@@PEAUHWND_.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180070674 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     ?GetSystemFont@COperationStatusTileRateChart@@AEAAJPEAPEAUHFONT__@@@Z @ 0x1802D33F4 (-GetSystemFont@COperationStatusTileRateChart@@AEAAJPEAPEAUHFONT__@@@Z.c)
 *     ?_CanFitWaterlineCaption@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1802DA174 (-_CanFitWaterlineCaption@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_CreateOverlay@COperationStatusTileRateChart@@AEAA_NPEAUHWND__@@@Z @ 0x1802DB0D4 (-_CreateOverlay@COperationStatusTileRateChart@@AEAA_NPEAUHWND__@@@Z.c)
 *     ?_CreateRefreshTimer@COperationStatusTileRateChart@@AEAAJXZ @ 0x1802DB414 (-_CreateRefreshTimer@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_IncreaseScale@COperationStatusTileRateChart@@AEAAXW4IncreaseScaleOptions@1@N@Z @ 0x1802DE324 (-_IncreaseScale@COperationStatusTileRateChart@@AEAAXW4IncreaseScaleOptions@1@N@Z.c)
 *     ?_InitializeAccessibilityHelper@COperationStatusTileRateChart@@AEAAJXZ @ 0x1802DEFDC (-_InitializeAccessibilityHelper@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_InitializeColors@COperationStatusTileRateChart@@AEAAXXZ @ 0x1802DF00C (-_InitializeColors@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_InitializeDataSeriesCore@COperationStatusTileRateChart@@AEAAJGUtagVARIANT@@U_CV_STYLE@@PEA_K@Z @ 0x1802DF080 (-_InitializeDataSeriesCore@COperationStatusTileRateChart@@AEAAJGUtagVARIANT@@U_CV_STYLE@@PEA_K@Z.c)
 *     ?_InitializeProgressSeries@COperationStatusTileRateChart@@AEAAJXZ @ 0x1802DF594 (-_InitializeProgressSeries@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_InitializeRateSeries@COperationStatusTileRateChart@@AEAAJXZ @ 0x1802DF7E8 (-_InitializeRateSeries@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_InitializeSmoothers@COperationStatusTileRateChart@@AEAAJXZ @ 0x1802DF970 (-_InitializeSmoothers@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_SetDataAxis@COperationStatusTileRateChart@@AEAAJXZ @ 0x1802E3538 (-_SetDataAxis@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_SetStyle@COperationStatusTileRateChart@@AEAAXXZ @ 0x1802E4930 (-_SetStyle@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_UpdateChartViewThemeState@COperationStatusTileRateChart@@AEAAXXZ @ 0x1802E573C (-_UpdateChartViewThemeState@COperationStatusTileRateChart@@AEAAXXZ.c)
 */

__int64 __fastcall COperationStatusTileRateChart::_Initialize(COperationStatusTileRateChart *this, HWND hWnd)
{
  HWND v4; // rcx
  COperationStatusTileRateChart *v5; // rcx
  int RefreshTimer; // ebx
  bool CanFitWaterlineCaption; // al
  HWND v8; // rcx
  unsigned __int64 v10; // [rsp+30h] [rbp-D0h]
  __int64 v11; // [rsp+40h] [rbp-C0h]
  __int128 v12; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v13; // [rsp+60h] [rbp-A0h]
  _OWORD v14[6]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v15; // [rsp+D0h] [rbp-30h]
  _OWORD v16[6]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v17; // [rsp+140h] [rbp+40h]
  int v18; // [rsp+150h] [rbp+50h] BYREF

  v4 = (HWND)*((_QWORD *)this + 3);
  if ( !v4 || !IsWindow(v4) )
    return (unsigned int)-2147467259;
  RefreshTimer = COperationStatusTileRateChart::_InitializeAccessibilityHelper(this);
  if ( RefreshTimer < 0 )
    return (unsigned int)RefreshTimer;
  RefreshTimer = COperationStatusTileRateChart::_CreateRefreshTimer(v5);
  if ( RefreshTimer < 0 )
    return (unsigned int)RefreshTimer;
  COperationStatusTileRateChart::_UpdateChartViewThemeState(this);
  COperationStatusTileRateChart::_InitializeColors(this);
  if ( !COperationStatusTileRateChart::_CreateOverlay(this, hWnd) )
    return (unsigned int)-2147467259;
  RefreshTimer = 0;
  SendMessageW(*((HWND *)this + 3), 0x409u, 0LL, 1LL);
  COperationStatusTileRateChart::_SetStyle(this);
  if ( COperationStatusTileRateChart::GetSystemFont(this, (HFONT *)this + 5) >= 0 )
  {
    RefreshTimer = COperationStatusTileRateChart::_InitializeSmoothers(this);
    if ( RefreshTimer >= 0 )
    {
      CanFitWaterlineCaption = COperationStatusTileRateChart::_CanFitWaterlineCaption((DirectUI::Element **)this);
      v8 = (HWND)*((_QWORD *)this + 3);
      *((_BYTE *)this + 64) = CanFitWaterlineCaption;
      v18 = 100;
      SHLogicalToPhysicalDPI(v8, 0LL, &v18);
      COperationStatusTileRateChart::_IncreaseScale((__int64)this, 0, (double)v18);
      RefreshTimer = COperationStatusTileRateChart::_SetDataAxis(this);
      if ( RefreshTimer >= 0 )
      {
        RefreshTimer = COperationStatusTileRateChart::_InitializeProgressSeries(this);
        if ( RefreshTimer >= 0 )
        {
          RefreshTimer = COperationStatusTileRateChart::_InitializeRateSeries(this);
          if ( RefreshTimer >= 0 )
          {
            LOWORD(v10) = 5;
            memset_0((char *)v14 + 4, 0, 0x64uLL);
            v16[1] = v14[1];
            v16[3] = v14[3];
            v16[5] = v14[5];
            LODWORD(v14[0]) = 4096;
            v16[0] = v14[0];
            v16[2] = v14[2];
            v16[4] = v14[4];
            v17 = v15;
            v13 = v11;
            v12 = v10;
            return (unsigned int)COperationStatusTileRateChart::_InitializeDataSeriesCore(
                                   this,
                                   5LL,
                                   &v12,
                                   v16,
                                   (char *)this + 192);
          }
        }
      }
    }
  }
  return (unsigned int)RefreshTimer;
}
