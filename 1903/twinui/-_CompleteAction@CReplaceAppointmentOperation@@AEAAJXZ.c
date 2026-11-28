/*
 * XREFs of ?_CompleteAction@CReplaceAppointmentOperation@@AEAAJXZ @ 0x180145E38
 * Callers:
 *     ?ReportCanceled@CAddAppointmentOperation@@UEAAJXZ @ 0x180144780 (-ReportCanceled@CAddAppointmentOperation@@UEAAJXZ.c)
 *     ?ReportCanceled@CReplaceAppointmentOperation@@UEAAJXZ @ 0x180144840 (-ReportCanceled@CReplaceAppointmentOperation@@UEAAJXZ.c)
 *     ?ReportCompleted@CAddAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x1801448A0 (-ReportCompleted@CAddAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?ReportCompleted@CReplaceAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x1801449B0 (-ReportCompleted@CReplaceAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?ReportError@CAddAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x180144A60 (-ReportError@CAddAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?ReportError@CReplaceAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x180144BA0 (-ReportError@CReplaceAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?CloseWindow@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@QEAAJXZ @ 0x180141438 (-CloseWindow@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@QEAAJXZ.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180143694 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?SetAddOperationResult@CAppointmentHostedWindowActivationInfo@@QEAAJPEBG@Z @ 0x18014521C (-SetAddOperationResult@CAppointmentHostedWindowActivationInfo@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CReplaceAppointmentOperation::_CompleteAction(CReplaceAppointmentOperation *this)
{
  CAppointmentHostedWindowActivationInfo *ptr; // rbx
  const wchar_t *StringRawBuffer; // rax
  int v4; // ebx

  ptr = this->_spAppointmentHostedWindowActivationInfo.ptr_;
  StringRawBuffer = WindowsGetStringRawBuffer(this->_strItemIdResult._hstring, 0LL);
  v4 = CAppointmentHostedWindowActivationInfo::SetAddOperationResult(ptr, StringRawBuffer);
  if ( v4 == -2147418113 )
    OriginateErrorWithResourceString(0x8000FFFF, 0LL, 0x2BC7u);
  if ( v4 >= 0 )
    return (unsigned int)Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::CloseWindow(this->_spAppointmentHostedWindowActivationInfo.ptr_);
  return (unsigned int)v4;
}
