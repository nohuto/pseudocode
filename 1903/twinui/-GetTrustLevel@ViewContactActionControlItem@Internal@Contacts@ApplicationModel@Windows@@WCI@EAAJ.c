/*
 * XREFs of ?GetTrustLevel@ViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAJPEAW4TrustLevel@@@Z @ 0x1800C92A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem::GetTrustLevel(
        __int64 a1,
        TrustLevel *a2)
{
  return Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext::GetTrustLevel(
           (CProximityShareOperation *)(a1 - 40),
           a2);
}
