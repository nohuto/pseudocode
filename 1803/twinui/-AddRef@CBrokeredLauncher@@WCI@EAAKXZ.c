/*
 * XREFs of ?AddRef@CBrokeredLauncher@@WCI@EAAKXZ @ 0x18006AE30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CBrokeredLauncher::AddRef(__int64 a1)
{
  return ContactCardExperienceContractRedirector::AddRef((ContactCardExperienceContractRedirector *)(a1 - 40));
}
