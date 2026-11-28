/*
 * XREFs of ?GetRuntimeClassName@ContactCardExperienceContractRedirector@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CE3E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ContactCardExperienceContractRedirector::GetRuntimeClassName(__int64 a1, HSTRING__ **a2)
{
  return CContactManagerBroker::GetRuntimeClassName(
           (Windows::Internal::Shell::JumpView::JumpListBrokeredStatics *)(a1 - 40),
           a2);
}
