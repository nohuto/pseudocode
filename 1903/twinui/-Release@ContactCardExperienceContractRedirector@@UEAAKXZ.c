/*
 * XREFs of ?Release@ContactCardExperienceContractRedirector@@UEAAKXZ @ 0x1801D19B0
 * Callers:
 *     ?Release@ContactCardExperienceContractRedirector@@W7EAAKXZ @ 0x1800CE440 (-Release@ContactCardExperienceContractRedirector@@W7EAAKXZ.c)
 *     ?Release@ContactCardExperienceContractRedirector@@WCI@EAAKXZ @ 0x1800CE450 (-Release@ContactCardExperienceContractRedirector@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ContactCardExperienceContractRedirector::Release(ContactCardExperienceContractRedirector *this)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirector>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(this);
}
