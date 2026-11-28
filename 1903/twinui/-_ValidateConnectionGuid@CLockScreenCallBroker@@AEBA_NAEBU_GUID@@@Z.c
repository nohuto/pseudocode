/*
 * XREFs of ?_ValidateConnectionGuid@CLockScreenCallBroker@@AEBA_NAEBU_GUID@@@Z @ 0x1802C4C88
 * Callers:
 *     ?EndCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@U_FILETIME@@@Z @ 0x1802C42A0 (-EndCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@U_FILETIME@@@Z.c)
 *     ?ResetCallState@CLockScreenCallBroker@@UEAAJAEBU_GUID@@@Z @ 0x1802C4540 (-ResetCallState@CLockScreenCallBroker@@UEAAJAEBU_GUID@@@Z.c)
 *     ?SetCallTitle@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1802C4570 (-SetCallTitle@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CLockScreenCallBroker::_ValidateConnectionGuid(
        CLockScreenCallBroker *this,
        const _GUID *guidConnection)
{
  __int64 v3; // r8
  char result; // al
  __int64 v5; // rcx

  v3 = *(_QWORD *)&guidConnection->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&guidConnection->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v3 = *(_QWORD *)guidConnection->Data4 - *(_QWORD *)GUID_NULL.Data4;
  result = 0;
  if ( v3 )
  {
    v5 = *(_QWORD *)&guidConnection->Data1 - *(_QWORD *)&this->_guidConnection.Data1;
    if ( *(_QWORD *)&guidConnection->Data1 == *(_QWORD *)&this->_guidConnection.Data1 )
      v5 = *(_QWORD *)guidConnection->Data4 - *(_QWORD *)this->_guidConnection.Data4;
    if ( !v5 )
      return 1;
  }
  return result;
}
