/*
 * XREFs of ?Release@CBrokeredLauncher@@UEAAKXZ @ 0x1800E8400
 * Callers:
 *     ?Release@ContactCardExperienceContractRedirector@@W7EAAKXZ @ 0x180069830 (-Release@ContactCardExperienceContractRedirector@@W7EAAKXZ.c)
 *     ?Release@CBrokeredLauncher@@WBA@EAAKXZ @ 0x180069840 (-Release@CBrokeredLauncher@@WBA@EAAKXZ.c)
 *     ?Release@CBrokeredLauncher@@WBI@EAAKXZ @ 0x180069850 (-Release@CBrokeredLauncher@@WBI@EAAKXZ.c)
 *     ?Release@CBrokeredLauncher@@WDA@EAAKXZ @ 0x180069860 (-Release@CBrokeredLauncher@@WDA@EAAKXZ.c)
 *     ?Release@CBrokeredLauncher@@WCI@EAAKXZ @ 0x18006AEA0 (-Release@CBrokeredLauncher@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CBrokeredLauncher::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirector>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
           this,
           a2);
}
