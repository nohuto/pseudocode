/*
 * XREFs of ?_ValidateConnectionGuid@CLockScreenCallBroker@@AEBA_NAEBU_GUID@@@Z @ 0x180239F70
 * Callers:
 *     ?EndCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@U_FILETIME@@@Z @ 0x180239500 (-EndCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@U_FILETIME@@@Z.c)
 *     ?ResetCallState@CLockScreenCallBroker@@UEAAJAEBU_GUID@@@Z @ 0x1802398E0 (-ResetCallState@CLockScreenCallBroker@@UEAAJAEBU_GUID@@@Z.c)
 *     ?SetCallTitle@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG@Z @ 0x180239910 (-SetCallTitle@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CLockScreenCallBroker::_ValidateConnectionGuid(CLockScreenCallBroker *this, const struct _GUID *a2)
{
  __int64 v2; // rax
  char v3; // r8
  __int64 v4; // rax

  v2 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v2 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_NULL.Data4;
  v3 = 0;
  if ( v2 )
  {
    v4 = *(_QWORD *)&a2->Data1 - *((_QWORD *)this + 18);
    if ( *(_QWORD *)&a2->Data1 == *((_QWORD *)this + 18) )
      v4 = *(_QWORD *)a2->Data4 - *((_QWORD *)this + 19);
    if ( !v4 )
      return 1;
  }
  return v3;
}
