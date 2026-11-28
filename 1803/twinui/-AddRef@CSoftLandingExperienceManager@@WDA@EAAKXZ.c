/*
 * XREFs of ?AddRef@CSoftLandingExperienceManager@@WDA@EAAKXZ @ 0x180072F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CSoftLandingExperienceManager::AddRef(__int64 a1)
{
  return CPlayToTarget::AddRef((CPlayToTarget *)(a1 - 48));
}
