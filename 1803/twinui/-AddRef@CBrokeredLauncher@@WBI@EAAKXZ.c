/*
 * XREFs of ?AddRef@CBrokeredLauncher@@WBI@EAAKXZ @ 0x180068E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CBrokeredLauncher::AddRef(__int64 a1)
{
  return ContactCardExperienceContractRedirector::AddRef((ContactCardExperienceContractRedirector *)(a1 - 24));
}
