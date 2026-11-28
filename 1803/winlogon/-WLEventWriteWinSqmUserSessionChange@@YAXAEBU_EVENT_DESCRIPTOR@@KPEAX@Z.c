/*
 * XREFs of ?WLEventWriteWinSqmUserSessionChange@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAX@Z @ 0x14001C448
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001C540 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140027150 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 */

void __fastcall WLEventWriteWinSqmUserSessionChange(PCEVENT_DESCRIPTOR EventDescriptor, int a2, void *a3)
{
  int *v5; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+28h] [rbp-30h]
  int v7; // [rsp+2Ch] [rbp-2Ch]
  void *v8; // [rsp+30h] [rbp-28h]
  DWORD LengthSid; // [rsp+38h] [rbp-20h]
  int v10; // [rsp+3Ch] [rbp-1Ch]
  int v11; // [rsp+68h] [rbp+10h] BYREF

  if ( a3 )
  {
    v11 = a2;
    if ( g_TraceRegHandle )
    {
      if ( EtwEventEnabled(g_TraceRegHandle, EventDescriptor) )
      {
        v7 = 0;
        v5 = &v11;
        v6 = 4;
        v10 = 0;
        LengthSid = GetLengthSid(a3);
        v8 = a3;
        EtwEventWrite(g_TraceRegHandle, EventDescriptor, 2u, (PEVENT_DATA_DESCRIPTOR)&v5);
      }
    }
  }
}
