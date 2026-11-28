/*
 * XREFs of ?get_WindowPlacement@CAppointmentHostedWindowActivationInfo@@WEI@EAAJPEAW4Placement@Popups@UI@Windows@@@Z @ 0x1800FF400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::get_WindowPlacement(
        __int64 a1,
        APPLICATION_VIEW_SIZE_PREFERENCE *a2)
{
  return CCommonApplicationViewOcclusionPositionImpl::GetOcclusionBasedViewStateOptions(
           (CTargetViewSizePreference *)(a1 - 72),
           a2);
}
