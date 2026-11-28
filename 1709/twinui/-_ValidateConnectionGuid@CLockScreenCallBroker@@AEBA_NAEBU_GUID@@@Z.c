/*
 * XREFs of ?_ValidateConnectionGuid@CLockScreenCallBroker@@AEBA_NAEBU_GUID@@@Z @ 0x1802D220C
 * Callers:
 *     ?EndCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@U_FILETIME@@@Z @ 0x1802D1900 (-EndCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@U_FILETIME@@@Z.c)
 *     ?ResetCallState@CLockScreenCallBroker@@UEAAJAEBU_GUID@@@Z @ 0x1802D1B60 (-ResetCallState@CLockScreenCallBroker@@UEAAJAEBU_GUID@@@Z.c)
 *     ?SetCallTitle@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1802D1B90 (-SetCallTitle@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CLockScreenCallBroker::_ValidateConnectionGuid(
        CLockScreenCallBroker *this,
        const _GUID *guidConnection)
{
  __int64 v3; // r8
  char v4; // cl
  __int64 v5; // rax

  v3 = *(_QWORD *)&guidConnection->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&guidConnection->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v3 = *(_QWORD *)guidConnection->Data4 - *(_QWORD *)GUID_NULL.Data4;
  v4 = 1;
  if ( !v3 )
    return 0;
  v5 = *(_QWORD *)&guidConnection->Data1 - *(_QWORD *)&this->_guidConnection.Data1;
  if ( *(_QWORD *)&guidConnection->Data1 == *(_QWORD *)&this->_guidConnection.Data1 )
    v5 = *(_QWORD *)guidConnection->Data4 - *(_QWORD *)this->_guidConnection.Data4;
  if ( v5 )
    return 0;
  return v4;
}
