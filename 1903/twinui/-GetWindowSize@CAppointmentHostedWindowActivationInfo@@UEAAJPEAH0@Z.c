/*
 * XREFs of ?GetWindowSize@CAppointmentHostedWindowActivationInfo@@UEAAJPEAH0@Z @ 0x180091410
 * Callers:
 *     ?GetWindowSize@CAppointmentHostedWindowActivationInfo@@WEI@EAAJPEAH0@Z @ 0x1800CA380 (-GetWindowSize@CAppointmentHostedWindowActivationInfo@@WEI@EAAJPEAH0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::GetWindowSize(
        Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *this,
        int *piWidth,
        int *piHeight)
{
  *piWidth = (int)this->_lock.Ptr;
  *piHeight = HIDWORD(this->_lock.Ptr);
  return 0LL;
}
