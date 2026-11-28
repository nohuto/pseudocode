/*
 * XREFs of ?AddRef@CHostExperienceManager@@W7EAAKXZ @ 0x1800D2D30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHostExperienceManager::AddRef(__int64 a1)
{
  return CPlayToTarget::AddRef((CPlayToTarget *)(a1 - 8));
}
