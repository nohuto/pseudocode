/*
 * XREFs of ?Release@ContactCardExperienceContractRedirector@@UEAAKXZ @ 0x1802128A0
 * Callers:
 *     ?Release@ContactCardExperienceContractRedirector@@W7EAAKXZ @ 0x1801024F0 (-Release@ContactCardExperienceContractRedirector@@W7EAAKXZ.c)
 *     ?Release@ContactCardExperienceContractRedirector@@WDA@EAAKXZ @ 0x180102500 (-Release@ContactCardExperienceContractRedirector@@WDA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ContactCardExperienceContractRedirector::Release(ContactCardExperienceContractRedirector *this)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirector>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(this);
}
