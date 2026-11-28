/*
 * XREFs of ?_InitializeProgressSeries@COperationStatusTileRateChart@@AEAAJXZ @ 0x1802DF594
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z @ 0x1802DE7D8 (-_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     ?_GetAlphaCompositeColorFromTheme@COperationStatusTileRateChart@@AEAAJPEAXHHKPEAK@Z @ 0x1802DD4A0 (-_GetAlphaCompositeColorFromTheme@COperationStatusTileRateChart@@AEAAJPEAXHHKPEAK@Z.c)
 *     ?_GetTransparencyValueFromTheme@COperationStatusTileRateChart@@AEAAJPEAXHHPEAE@Z @ 0x1802DDC3C (-_GetTransparencyValueFromTheme@COperationStatusTileRateChart@@AEAAJPEAXHHPEAE@Z.c)
 *     ?_InitializeDataSeriesCore@COperationStatusTileRateChart@@AEAAJGUtagVARIANT@@U_CV_STYLE@@PEA_K@Z @ 0x1802DF080 (-_InitializeDataSeriesCore@COperationStatusTileRateChart@@AEAAJGUtagVARIANT@@U_CV_STYLE@@PEA_K@Z.c)
 */

int __fastcall COperationStatusTileRateChart::_InitializeProgressSeries(COperationStatusTileRateChart *this)
{
  int v2; // r9d
  void *v3; // rdx
  COperationStatusTileRateChart *v4; // rcx
  int result; // eax
  int v6; // r8d
  void *v7; // rcx
  COperationStatusTileRateChart *v8; // rcx
  int v9; // r9d
  void *v10; // rdx
  unsigned int pColor; // [rsp+20h] [rbp-E0h]
  unsigned __int8 v12[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v13; // [rsp+38h] [rbp-C8h]
  __int64 v14; // [rsp+48h] [rbp-B8h]
  __int128 v15; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v16; // [rsp+60h] [rbp-A0h]
  _OWORD v17[5]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v18; // [rsp+C0h] [rbp-40h]
  __int64 v19; // [rsp+D0h] [rbp-30h]
  __int128 v20[6]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v21; // [rsp+140h] [rbp+40h]
  COLORREF v22; // [rsp+150h] [rbp+50h] BYREF

  v13 = 0uLL;
  v14 = 0LL;
  memset_0(v17, 0, 0x68uLL);
  v2 = *((_DWORD *)this + 513);
  v3 = (void *)*((_QWORD *)this + 183);
  pColor = *((_DWORD *)this + 50);
  LODWORD(v17[0]) = 3;
  result = COperationStatusTileRateChart::_GetAlphaCompositeColorFromTheme(v4, v3, 33, v2, pColor, &v22);
  if ( result >= 0 )
  {
    v6 = *((_DWORD *)this + 513);
    v7 = (void *)*((_QWORD *)this + 183);
    DWORD2(v18) = v22;
    result = GetThemeColor(v7, 34, v6, 3802, &v22);
    if ( result >= 0 )
    {
      v9 = *((_DWORD *)this + 513);
      v10 = (void *)*((_QWORD *)this + 183);
      HIDWORD(v19) = v22;
      result = COperationStatusTileRateChart::_GetTransparencyValueFromTheme(v8, v10, 34, v9, v12);
      if ( result >= 0 )
      {
        v20[0] = v17[0];
        v20[1] = v17[1];
        v20[2] = v17[2];
        v20[3] = v17[3];
        v20[4] = v17[4];
        LODWORD(v19) = v12[0];
        v20[5] = v18;
        v21 = v19;
        v16 = v14;
        v15 = v13;
        return COperationStatusTileRateChart::_InitializeDataSeriesCore(
                 (__int64)this,
                 5u,
                 (__int64)&v15,
                 v20,
                 (LPARAM *)this + 22);
      }
    }
  }
  return result;
}
