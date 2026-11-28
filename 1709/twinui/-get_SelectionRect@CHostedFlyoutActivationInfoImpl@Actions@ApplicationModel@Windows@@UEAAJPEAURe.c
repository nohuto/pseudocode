/*
 * XREFs of ?get_SelectionRect@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@UEAAJPEAURect@Foundation@4@@Z @ 0x1800B87A0
 * Callers:
 *     ?get_SelectionRect@CAppointmentHostedWindowActivationInfo@@WEI@EAAJPEAURect@Foundation@Windows@@@Z @ 0x1800FF3F0 (-get_SelectionRect@CAppointmentHostedWindowActivationInfo@@WEI@EAAJPEAURect@Foundation@Windows@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::get_SelectionRect(
        Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *this,
        Windows::Foundation::Rect *prcSelection)
{
  __int64 result; // rax

  result = 0LL;
  *prcSelection = *(Windows::Foundation::Rect *)&this->_dwGITCookie;
  return result;
}
