/*
 * XREFs of ?_SetFrameColor@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x1802E46A8
 * Callers:
 *     ?_SetStyle@COperationStatusTileRateChart@@AEAAXXZ @ 0x1802E51D0 (-_SetStyle@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x1802E6030 (-_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     ?_GetAlphaCompositeColorFromTheme@COperationStatusTileRateChart@@AEAAJPEAXHHKPEAK@Z @ 0x1802DDD40 (-_GetAlphaCompositeColorFromTheme@COperationStatusTileRateChart@@AEAAJPEAXHHKPEAK@Z.c)
 */

void __fastcall COperationStatusTileRateChart::_SetFrameColor(
        COperationStatusTileRateChart *this,
        int a2,
        unsigned int a3)
{
  void *v6; // rdx
  COperationStatusTileRateChart *v7; // rcx
  HWND v8; // rcx
  unsigned int v9[4]; // [rsp+30h] [rbp-A8h] BYREF
  _DWORD lParam[22]; // [rsp+40h] [rbp-98h] BYREF
  unsigned int v11; // [rsp+98h] [rbp-40h]
  unsigned int v12; // [rsp+A4h] [rbp-34h]

  memset_0(lParam, 0, 0x68uLL);
  v6 = (void *)*((_QWORD *)this + 183);
  lParam[0] = 3;
  if ( (int)COperationStatusTileRateChart::_GetAlphaCompositeColorFromTheme(v7, v6, 29, a2, a3, v9) >= 0 )
  {
    v8 = (HWND)*((_QWORD *)this + 3);
    v11 = v9[0];
    v12 = a3;
    SendMessageW(v8, 0x407u, 3uLL, (LPARAM)lParam);
  }
}
