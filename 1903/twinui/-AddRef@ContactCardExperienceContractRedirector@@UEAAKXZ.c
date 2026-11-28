/*
 * XREFs of ?AddRef@ContactCardExperienceContractRedirector@@UEAAKXZ @ 0x1801D16F0
 * Callers:
 *     ?AddRef@ContactCardExperienceContractRedirector@@W7EAAKXZ @ 0x1800CE3A0 (-AddRef@ContactCardExperienceContractRedirector@@W7EAAKXZ.c)
 *     ?AddRef@ContactCardExperienceContractRedirector@@WCI@EAAKXZ @ 0x1800CE3B0 (-AddRef@ContactCardExperienceContractRedirector@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ContactCardExperienceContractRedirector::AddRef(ContactCardExperienceContractRedirector *this)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirector>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(this);
}
