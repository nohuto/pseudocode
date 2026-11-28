/*
 * XREFs of ?AddRef@CSoftLandingExperienceManager@@WCA@EAAKXZ @ 0x18006D530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CSoftLandingExperienceManager::AddRef(__int64 a1)
{
  return CPlayToTarget::AddRef((CPlayToTarget *)(a1 - 32));
}
