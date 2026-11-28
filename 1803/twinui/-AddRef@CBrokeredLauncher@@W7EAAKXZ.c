/*
 * XREFs of ?AddRef@CBrokeredLauncher@@W7EAAKXZ @ 0x180068E50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CBrokeredLauncher::AddRef(__int64 a1)
{
  return ContactCardExperienceContractRedirector::AddRef((ContactCardExperienceContractRedirector *)(a1 - 8));
}
