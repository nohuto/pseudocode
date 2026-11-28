/*
 * XREFs of ?_SetSeriesColors@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x1802E45C8
 * Callers:
 *     ?_ShowSeries@COperationStatusTileRateChart@@AEAAXXZ @ 0x1802E5040 (-_ShowSeries@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x1802E5790 (-_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     ?_GetAlphaCompositeColorFromTheme@COperationStatusTileRateChart@@AEAAJPEAXHHKPEAK@Z @ 0x1802DD4A0 (-_GetAlphaCompositeColorFromTheme@COperationStatusTileRateChart@@AEAAJPEAXHHKPEAK@Z.c)
 *     ?_GetTransparencyValueFromTheme@COperationStatusTileRateChart@@AEAAJPEAXHHPEAE@Z @ 0x1802DDC3C (-_GetTransparencyValueFromTheme@COperationStatusTileRateChart@@AEAAJPEAXHHPEAE@Z.c)
 */

void __fastcall COperationStatusTileRateChart::_SetSeriesColors(
        COperationStatusTileRateChart *this,
        int a2,
        unsigned int a3)
{
  void *v6; // rdx
  COperationStatusTileRateChart *v7; // rcx
  COperationStatusTileRateChart *v8; // rcx
  void *v9; // rcx
  void *v10; // rdx
  WPARAM v11; // r8
  HWND v12; // rcx
  void *v13; // rcx
  COperationStatusTileRateChart *v14; // rcx
  void *v15; // rdx
  WPARAM v16; // r8
  HWND v17; // rcx
  unsigned __int8 v18[4]; // [rsp+30h] [rbp-49h] BYREF
  COLORREF pColor[3]; // [rsp+34h] [rbp-45h] BYREF
  int lParam; // [rsp+40h] [rbp-39h] BYREF
  LPARAM lParam_4; // [rsp+44h] [rbp-35h] BYREF
  COLORREF v22; // [rsp+98h] [rbp+1Fh]
  int v23; // [rsp+A0h] [rbp+27h]
  COLORREF v24; // [rsp+A4h] [rbp+2Bh]

  if ( !*((_BYTE *)this + 2022) )
  {
    memset_0(&lParam_4, 0, 0x64uLL);
    v6 = (void *)*((_QWORD *)this + 183);
    lParam = 3;
    if ( (int)COperationStatusTileRateChart::_GetAlphaCompositeColorFromTheme(v7, v6, 31, a2, a3, pColor) >= 0 )
    {
      v9 = (void *)*((_QWORD *)this + 183);
      v22 = pColor[0];
      if ( GetThemeColor(v9, 32, a2, 3802, pColor) >= 0 )
      {
        v10 = (void *)*((_QWORD *)this + 183);
        v24 = pColor[0];
        if ( COperationStatusTileRateChart::_GetTransparencyValueFromTheme(v8, v10, 32, a2, v18) >= 0 )
        {
          v11 = *((_QWORD *)this + 23);
          v12 = (HWND)*((_QWORD *)this + 3);
          v23 = v18[0];
          SendMessageW(v12, 0x405u, v11, (LPARAM)&lParam);
        }
      }
    }
    if ( (int)COperationStatusTileRateChart::_GetAlphaCompositeColorFromTheme(
                v8,
                *((void **)this + 183),
                33,
                a2,
                a3,
                pColor) >= 0 )
    {
      v13 = (void *)*((_QWORD *)this + 183);
      v22 = pColor[0];
      if ( GetThemeColor(v13, 34, a2, 3802, pColor) >= 0 )
      {
        v15 = (void *)*((_QWORD *)this + 183);
        v24 = pColor[0];
        if ( COperationStatusTileRateChart::_GetTransparencyValueFromTheme(v14, v15, 34, a2, v18) >= 0 )
        {
          v16 = *((_QWORD *)this + 22);
          v17 = (HWND)*((_QWORD *)this + 3);
          v23 = v18[0];
          SendMessageW(v17, 0x405u, v16, (LPARAM)&lParam);
        }
      }
    }
  }
}
