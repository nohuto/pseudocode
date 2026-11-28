/*
 * XREFs of ?_CompleteAction@CRemoveAppointmentOperation@@AEAAJ_N@Z @ 0x1800CE590
 * Callers:
 *     ?ReportCanceled@CRemoveAppointmentOperation@@UEAAJXZ @ 0x1800CCE40 (-ReportCanceled@CRemoveAppointmentOperation@@UEAAJXZ.c)
 *     ?ReportCompleted@CRemoveAppointmentOperation@@UEAAJXZ @ 0x1800CCF70 (-ReportCompleted@CRemoveAppointmentOperation@@UEAAJXZ.c)
 *     ?ReportError@CRemoveAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x1800CD0D0 (-ReportError@CRemoveAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?CloseWindow@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@QEAAJXZ @ 0x1800C9F5C (-CloseWindow@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@QEAAJXZ.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1800CC030 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 */

__int64 __fastcall CRemoveAppointmentOperation::_CompleteAction(CRemoveAppointmentOperation *this, char a2)
{
  __int64 v3; // rcx
  int v4; // r8d
  unsigned int v5; // ebx

  v3 = *((_QWORD *)this + 8);
  v4 = *(_DWORD *)(v3 + 200);
  v5 = v4 != 2 ? 0x8000FFFF : 0;
  if ( v4 == 2 )
  {
    *(_BYTE *)(**(_QWORD **)(v3 + 216) + 16LL) = a2;
    return (unsigned int)Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::CloseWindow(*((Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl **)this + 8));
  }
  else
  {
    OriginateErrorWithResourceString(v5, 0LL, 0x2BC7u);
  }
  return v5;
}
