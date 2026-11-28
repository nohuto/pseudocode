/*
 * XREFs of ?AddRef@CBrokeredLauncher@@WBA@EAAKXZ @ 0x180068E60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CBrokeredLauncher::AddRef(__int64 a1)
{
  return ContactCardExperienceContractRedirector::AddRef((ContactCardExperienceContractRedirector *)(a1 - 16));
}
