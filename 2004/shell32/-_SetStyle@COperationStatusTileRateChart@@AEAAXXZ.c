/*
 * XREFs of ?_SetStyle@COperationStatusTileRateChart@@AEAAXXZ @ 0x18031600C
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z @ 0x18030FB44 (-_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     ?_SetFrameColor@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x18031548C (-_SetFrameColor@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 *     ?_SetGridlineColor@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x180315544 (-_SetGridlineColor@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 */

void __fastcall COperationStatusTileRateChart::_SetStyle(COperationStatusTileRateChart *this)
{
  HWND v2; // rcx
  int lParam; // [rsp+20h] [rbp-88h] BYREF
  LPARAM lParam_4; // [rsp+24h] [rbp-84h] BYREF

  memset_0(&lParam_4, 0, 0x64uLL);
  v2 = (HWND)*((_QWORD *)this + 3);
  lParam = 4096;
  SendMessageW(v2, 0x407u, 1uLL, (LPARAM)&lParam);
  COperationStatusTileRateChart::_SetFrameColor(this, *((_DWORD *)this + 513), *((_DWORD *)this + 50));
  COperationStatusTileRateChart::_SetGridlineColor(this, *((_DWORD *)this + 513), *((_DWORD *)this + 50));
}
