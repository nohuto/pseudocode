/*
 * XREFs of ?GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z @ 0x140004750
 * Callers:
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400040F0 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000E420 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000EB24 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14002ABF0 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     WluiGetLockScreenIdleTimeout @ 0x14002FA40 (WluiGetLockScreenIdleTimeout.c)
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 */

__int64 __fastcall CSession::GetLogonDialogTimeout(CSession *this, struct _WLSM_GLOBAL_CONTEXT *a2, int a3)
{
  unsigned int LockScreenIdleTimeout; // ebx
  __int64 v7; // [rsp+48h] [rbp+20h] BYREF

  v7 = 0LL;
  LockScreenIdleTimeout = 30000;
  if ( !a3 || (unsigned int)CSession::IsBoundToConsole(this) )
  {
    if ( (unsigned int)IsSASRequired(a2) )
    {
      LockScreenIdleTimeout = 120000;
    }
    else if ( (unsigned int)IsLockScreenDisabled(a2, a3 == 0) )
    {
      LockScreenIdleTimeout = -1;
    }
    else
    {
      LockScreenIdleTimeout = WluiGetLockScreenIdleTimeout();
    }
  }
  else if ( (unsigned __int8)WinStationGetConnectionProperty(0xFFFFFFFFLL, &PROPERTY_TYPE_GET_LOGON_DIALOG_TIMEOUT, &v7) )
  {
    if ( *(_WORD *)v7 == 1 )
      LockScreenIdleTimeout = *(_DWORD *)(v7 + 8);
    WinStationFreePropertyValue();
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      59LL,
      &WPP_43de38fa503936b638e5d14bd3e2604f_Traceguids,
      LockScreenIdleTimeout);
  }
  return LockScreenIdleTimeout;
}
