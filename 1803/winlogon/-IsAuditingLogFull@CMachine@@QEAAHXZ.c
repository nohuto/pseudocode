/*
 * XREFs of ?IsAuditingLogFull@CMachine@@QEAAHXZ @ 0x14002A030
 * Callers:
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140023410 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140027150 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140028710 (-WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     IsOpenEventLogWPresent @ 0x140003004 (IsOpenEventLogWPresent.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 */

_BOOL8 __fastcall CMachine::IsAuditingLogFull(CMachine *this)
{
  BOOL v1; // ebx
  HANDLE v3; // rdi
  DWORD LastError; // eax
  DWORD v5; // eax
  CMachine *Buffer; // [rsp+40h] [rbp+8h] BYREF
  DWORD pcbBytesNeeded; // [rsp+48h] [rbp+10h] BYREF

  Buffer = this;
  v1 = 0;
  if ( !IsOpenEventLogWPresent() )
    return 0LL;
  v3 = OpenEventLogW(0LL, L"Security");
  if ( v3 )
  {
    if ( GetEventLogInformation(v3, 0, &Buffer, 4u, &pcbBytesNeeded) )
    {
      v1 = (_DWORD)Buffer != 0;
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBu,
        (__int64)&WPP_c55ad9f9bab1307c8f9a981ccdbded28_Traceguids,
        LastError);
    }
    CloseEventLog(v3);
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v5 = GetLastError();
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_c55ad9f9bab1307c8f9a981ccdbded28_Traceguids, v5);
  }
  return v1;
}
