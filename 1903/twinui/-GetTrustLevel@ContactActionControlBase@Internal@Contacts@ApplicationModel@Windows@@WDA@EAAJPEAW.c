/*
 * XREFs of ?GetTrustLevel@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@WDA@EAAJPEAW4TrustLevel@@@Z @ 0x1800CE850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::GetTrustLevel(
        __int64 a1,
        TrustLevel *a2)
{
  return Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext::GetTrustLevel(
           (CProximityShareOperation *)(a1 - 48),
           a2);
}
