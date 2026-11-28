/*
 * XREFs of ?WaitForUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAXXZ @ 0x14007358C
 * Callers:
 *     ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400641F0 (-WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006C6E0 (-WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_dd @ 0x14005BBDC (WPP_SF_dd.c)
 *     ??$WaitForUserSwitchLogonInfoCollectedSyncEvent@AEAKAEAK@WinlogonProvider@@SAXAEAK0@Z @ 0x140072500 (--$WaitForUserSwitchLogonInfoCollectedSyncEvent@AEAKAEAK@WinlogonProvider@@SAXAEAK0@Z.c)
 */

void __fastcall CSession::WaitForUserSwitchLogonInfoCollectedSyncEvent(CSession *this)
{
  void *v1; // rcx
  DWORD v2; // ebx
  int v3; // r9d
  DWORD LastError; // eax
  DWORD v5; // [rsp+40h] [rbp+8h] BYREF
  DWORD v6; // [rsp+48h] [rbp+10h] BYREF

  v1 = (void *)*((_QWORD *)this + 34);
  v2 = 0;
  if ( v1 )
  {
    v5 = WaitForSingleObject(v1, 0x7530u);
    v3 = v5;
    if ( v5 == -1 )
    {
      LastError = GetLastError();
      v3 = v5;
      v2 = LastError;
    }
    v6 = v2;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Bu,
        (__int64)&WPP_7dff9dc9afdb31044e4a3cd816c1d30f_Traceguids,
        v3);
    }
    WinlogonProvider::WaitForUserSwitchLogonInfoCollectedSyncEvent<unsigned long &,unsigned long &>(
      (__int64)&v5,
      (__int64)&v6);
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_7dff9dc9afdb31044e4a3cd816c1d30f_Traceguids);
  }
}
