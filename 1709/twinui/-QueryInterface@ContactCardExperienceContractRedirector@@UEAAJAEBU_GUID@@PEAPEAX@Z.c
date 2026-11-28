/*
 * XREFs of ?QueryInterface@ContactCardExperienceContractRedirector@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180212820
 * Callers:
 *     ?QueryInterface@ContactCardExperienceContractRedirector@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801024B0 (-QueryInterface@ContactCardExperienceContractRedirector@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@ContactCardExperienceContractRedirector@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801024C0 (-QueryInterface@ContactCardExperienceContractRedirector@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ContactCardExperienceContractRedirector::QueryInterface(
        ContactCardExperienceContractRedirector *this,
        const _GUID *riid,
        void **ppvObject)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<13>::AsIID<Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirector>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>>(
           this,
           riid,
           ppvObject);
}
