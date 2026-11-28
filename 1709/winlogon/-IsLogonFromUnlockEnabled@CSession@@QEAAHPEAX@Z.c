/*
 * XREFs of ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x140005398
 * Callers:
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400055E0 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400058D0 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140008460 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140054A00 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?IsUserManagerServiceAvailable@@YAHXZ @ 0x140014AC0 (-IsUserManagerServiceAvailable@@YAHXZ.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x140024B00 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x140024BF0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002B3E4 (-IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     memset_0 @ 0x140034CDC (memset_0.c)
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
  memset_0(&VersionInformation, 0, 0x11CuLL);
  CMachine::RegQueryDWORD(v3, L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon", L"DisableBackButton", 0, v7);
  VersionInformation.dwOSVersionInfoSize = 284;
  if ( !v7[0] )
    return 0;
  if ( !GetVersionExW(&VersionInformation) )
    return 0;
  v4 = 1;
  if ( v9 != 1 )
    return 0;
  if ( (unsigned int)IsNoLogonUIMode((struct _WLSM_GLOBAL_CONTEXT *)a2) )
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
