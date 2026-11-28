/*
 * XREFs of ?get_WindowPlacement@CAppointmentHostedWindowActivationInfo@@WEI@EAAJPEAW4Placement@Popups@UI@Windows@@@Z @ 0x1800CAD40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::get_WindowPlacement(__int64 a1, unsigned int *a2)
{
  return CCommonApplicationViewOcclusionPositionImpl::GetOcclusionBasedViewStateOptions(
           (CSimpleQueryWithLinguisticAlternatives *)(a1 - 72),
           a2);
}
