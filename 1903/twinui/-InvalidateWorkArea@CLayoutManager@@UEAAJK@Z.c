/*
 * XREFs of ?InvalidateWorkArea@CLayoutManager@@UEAAJK@Z @ 0x1802BE570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLayoutManager::InvalidateWorkArea(CLayoutManager *this, ZBID dwBandID)
{
  return CLayoutManager::_UpdateWorkArea((CLayoutManager *)((char *)this - 80), dwBandID);
}
