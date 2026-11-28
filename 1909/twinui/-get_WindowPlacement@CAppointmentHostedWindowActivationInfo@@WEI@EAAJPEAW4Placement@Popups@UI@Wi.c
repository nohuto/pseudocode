/*
 * XREFs of ?get_WindowPlacement@CAppointmentHostedWindowActivationInfo@@WEI@EAAJPEAW4Placement@Popups@UI@Windows@@@Z @ 0x1800CF530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::get_WindowPlacement(
        __int64 a1,
        enum OCCLUSION_BASED_VIEW_STATE_OPTIONS *a2)
{
  return CCommonApplicationViewOcclusionPositionImpl::GetOcclusionBasedViewStateOptions(
           (CCommonApplicationViewOcclusionPositionImpl *)(a1 - 72),
           a2);
}
