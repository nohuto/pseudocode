/*
 * XREFs of ?AddRef@CSoftLandingExperienceManager@@WEA@EAAKXZ @ 0x180072BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CSoftLandingExperienceManager::AddRef(__int64 a1)
{
  return CPlayToTarget::AddRef((CPlayToTarget *)(a1 - 64));
}
