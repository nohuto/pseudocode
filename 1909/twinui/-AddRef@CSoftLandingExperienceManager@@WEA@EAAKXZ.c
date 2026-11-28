/*
 * XREFs of ?AddRef@CSoftLandingExperienceManager@@WEA@EAAKXZ @ 0x1800D55E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSoftLandingExperienceManager::AddRef(__int64 a1)
{
  return CPlayToTarget::AddRef((CPlayToTarget *)(a1 - 64));
}
