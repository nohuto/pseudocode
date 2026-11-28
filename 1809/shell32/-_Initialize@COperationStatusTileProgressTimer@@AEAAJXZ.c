/*
 * XREFs of ?_Initialize@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x1802D8D34
 * Callers:
 *     ?_CreateProgressTimer@COperationStatusTile@@AEAAJPEAVOperationTileElement@@@Z @ 0x1802D581C (-_CreateProgressTimer@COperationStatusTile@@AEAAJPEAVOperationTileElement@@@Z.c)
 * Callees:
 *     ?_AlertTimerCore@COperationStatusTileProgressTimer@@AEAAXNNINNI@Z @ 0x1802D3CD0 (-_AlertTimerCore@COperationStatusTileProgressTimer@@AEAAXNNINNI@Z.c)
 *     ?_SetCalculatingMessage@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x1802DDA5C (-_SetCalculatingMessage@COperationStatusTileProgressTimer@@AEAAJXZ.c)
 */

__int64 __fastcall COperationStatusTileProgressTimer::_Initialize(COperationStatusTileProgressTimer *this)
{
  *((_WORD *)this + 80) = 0;
  COperationStatusTileProgressTimer::_SetCalculatingMessage(this);
  COperationStatusTileProgressTimer::_AlertTimerCore(this, 0.5, 0.1, 20, 0.5, 0.1, 0x14u);
  return 0LL;
}
