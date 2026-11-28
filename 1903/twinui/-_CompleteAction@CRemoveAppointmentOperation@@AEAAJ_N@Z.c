/*
 * XREFs of ?_CompleteAction@CRemoveAppointmentOperation@@AEAAJ_N@Z @ 0x180145EA0
 * Callers:
 *     ?ReportCanceled@CRemoveAppointmentOperation@@UEAAJXZ @ 0x1801447E0 (-ReportCanceled@CRemoveAppointmentOperation@@UEAAJXZ.c)
 *     ?ReportCompleted@CRemoveAppointmentOperation@@UEAAJXZ @ 0x180144950 (-ReportCompleted@CRemoveAppointmentOperation@@UEAAJXZ.c)
 *     ?ReportError@CRemoveAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x180144B00 (-ReportError@CRemoveAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?CloseWindow@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@QEAAJXZ @ 0x180141438 (-CloseWindow@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@QEAAJXZ.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180143694 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 */

__int64 __fastcall CRemoveAppointmentOperation::_CompleteAction(
        CRemoveAppointmentOperation *this,
        unsigned __int8 fRemoved)
{
  CAppointmentHostedWindowActivationInfo *ptr; // rax
  unsigned int v3; // ebx

  ptr = this->_spAppointmentHostedWindowActivationInfo.ptr_;
  if ( ptr->_deferralType == ForceExceptions )
  {
    ptr->_pRemoveDeferral->m_result->m_result = fRemoved;
    return (unsigned int)Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::CloseWindow(this->_spAppointmentHostedWindowActivationInfo.ptr_);
  }
  else
  {
    v3 = -2147418113;
    OriginateErrorWithResourceString(0x8000FFFF, 0LL, 0x2BC7u);
  }
  return v3;
}
