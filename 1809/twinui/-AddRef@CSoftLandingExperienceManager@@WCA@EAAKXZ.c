/*
 * XREFs of ?AddRef@CSoftLandingExperienceManager@@WCA@EAAKXZ @ 0x1800B8340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSoftLandingExperienceManager::AddRef(__int64 a1)
{
  return CPlayToTarget::AddRef((CPlayToTarget *)(a1 - 32));
}
