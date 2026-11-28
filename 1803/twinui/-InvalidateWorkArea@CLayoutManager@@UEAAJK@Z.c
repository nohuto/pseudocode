/*
 * XREFs of ?InvalidateWorkArea@CLayoutManager@@UEAAJK@Z @ 0x180231990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLayoutManager::InvalidateWorkArea(CLayoutManager *this, __int64 a2)
{
  return CLayoutManager::_UpdateWorkArea((char *)this - 80, a2);
}
