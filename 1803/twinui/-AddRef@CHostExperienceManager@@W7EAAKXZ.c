/*
 * XREFs of ?AddRef@CHostExperienceManager@@W7EAAKXZ @ 0x180073C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CHostExperienceManager::AddRef(__int64 a1)
{
  return CPlayToTarget::AddRef((CPlayToTarget *)(a1 - 8));
}
