/*
 * XREFs of ?AlertTimeRemainingCalculation@COperationStatusTile@@UEAAJXZ @ 0x1802D1E20
 * Callers:
 *     <none>
 * Callees:
 *     ?_AlertTimer@COperationStatusTileProgressTimer@@AEAAXW4AlertTimerOptions@1@@Z @ 0x1802D9FAC (-_AlertTimer@COperationStatusTileProgressTimer@@AEAAXW4AlertTimerOptions@1@@Z.c)
 */

__int64 __fastcall COperationStatusTile::AlertTimeRemainingCalculation(COperationStatusTile *this)
{
  COperationStatusTileProgressTimer::_AlertTimer(*((_QWORD *)this + 20), 0LL);
  return 0LL;
}
