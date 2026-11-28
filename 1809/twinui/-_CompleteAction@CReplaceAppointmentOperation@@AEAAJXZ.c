/*
 * XREFs of ?_CompleteAction@CReplaceAppointmentOperation@@AEAAJXZ @ 0x180125660
 * Callers:
 *     ?ReportCanceled@CAddAppointmentOperation@@UEAAJXZ @ 0x180123C10 (-ReportCanceled@CAddAppointmentOperation@@UEAAJXZ.c)
 *     ?ReportCanceled@CReplaceAppointmentOperation@@UEAAJXZ @ 0x180123CD0 (-ReportCanceled@CReplaceAppointmentOperation@@UEAAJXZ.c)
 *     ?ReportCompleted@CAddAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x180123D30 (-ReportCompleted@CAddAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?ReportCompleted@CReplaceAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x180123E40 (-ReportCompleted@CReplaceAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?ReportError@CAddAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x180123EF0 (-ReportError@CAddAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?ReportError@CReplaceAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x180124020 (-ReportError@CReplaceAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?CloseWindow@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@QEAAJXZ @ 0x180120228 (-CloseWindow@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@QEAAJXZ.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180122A84 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?SetAddOperationResult@CAppointmentHostedWindowActivationInfo@@QEAAJPEBG@Z @ 0x1801246D4 (-SetAddOperationResult@CAppointmentHostedWindowActivationInfo@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CReplaceAppointmentOperation::_CompleteAction(CReplaceAppointmentOperation *this)
{
  CAppointmentHostedWindowActivationInfo *v1; // rbx
  const WCHAR *StringRawBuffer; // rax
  int v4; // ebx

  v1 = (CAppointmentHostedWindowActivationInfo *)*((_QWORD *)this + 9);
  StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 10), 0LL);
  v4 = CAppointmentHostedWindowActivationInfo::SetAddOperationResult(v1, StringRawBuffer);
  if ( v4 == -2147418113 )
    OriginateErrorWithResourceString(0x8000FFFF, 0LL, 0x2BC7u);
  if ( v4 >= 0 )
    return (unsigned int)Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::CloseWindow(*((Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl **)this + 9));
  return (unsigned int)v4;
}
