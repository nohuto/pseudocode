/*
 * XREFs of ?PerformDelayedInitialization@CLayoutManager@@UEAAJXZ @ 0x18004A960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLayoutManager::PerformDelayedInitialization(CLayoutManager *this)
{
  return CLayoutManager::_UpdateWorkArea((CLayoutManager *)((char *)this - 96), ZBID_DEFAULT);
}
