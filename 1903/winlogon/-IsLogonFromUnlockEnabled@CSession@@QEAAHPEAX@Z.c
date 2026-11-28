/*
 * XREFs of ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x140003ACC
 * Callers:
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001F70 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140003CC0 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140004420 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140063710 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000E0D0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x14000E8BC (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?IsUserManagerServiceAvailable@@YAHXZ @ 0x1400182D0 (-IsUserManagerServiceAvailable@@YAHXZ.c)
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x140036D10 (IsWinLogonExtPresent.c)
 *     memset_0 @ 0x140039A46 (memset_0.c)
 */

__int64 __fastcall CSession::IsLogonFromUnlockEnabled(CSession *this, void *a2)
{
  CMachine *v3; // rcx
  unsigned int v4; // edi
  __int64 v5; // rbx
  unsigned int v7[4]; // [rsp+30h] [rbp-148h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+40h] [rbp-138h] BYREF
  char v9; // [rsp+15Ah] [rbp-1Eh]

  v7[0] = 0;
  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
  CMachine::RegQueryDWORD(v3, L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon", L"DisableBackButton", 0, v7);
  VersionInformation.dwOSVersionInfoSize = 284;
  if ( !v7[0] )
    return 0;
  if ( !GetVersionExW(&VersionInformation) )
    return 0;
  v4 = 1;
  if ( v9 != 1 )
    return 0;
  if ( *(_DWORD *)(*((_QWORD *)a2 + 2) + 148LL) == 1 )
    return 0;
  if ( !(unsigned __int8)IsWinLogonExtPresent() )
    return 0;
  if ( !(unsigned int)IsUserManagerServiceAvailable() )
    return 0;
  v5 = *((_QWORD *)a2 + 2);
  if ( RtlGetActiveConsoleId() != *(_DWORD *)(v5 + 88)
    || CMachine::GetMachinePolicy(*((CMachine **)a2 + 1), L"HideFastUserSwitching", 0)
    || CMachine::GetMachinePolicy(*((CMachine **)a2 + 1), L"DontDisplayLastUserName", 0) )
  {
    return 0;
  }
  return v4;
}
