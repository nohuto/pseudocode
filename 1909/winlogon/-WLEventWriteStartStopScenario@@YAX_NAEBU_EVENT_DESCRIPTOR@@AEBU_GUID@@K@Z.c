/*
 * XREFs of ?WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@K@Z @ 0x140073ACC
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001F180 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14002C420 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 */

void __fastcall WLEventWriteStartStopScenario(
        __int64 a1,
        const struct _EVENT_DESCRIPTOR *a2,
        const struct _GUID *a3,
        int a4)
{
  GUID v6; // xmm0
  GUID ActivityId; // [rsp+20h] [rbp-38h] BYREF
  int *v8; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+38h] [rbp-20h]
  int v10; // [rsp+3Ch] [rbp-1Ch]
  int v11; // [rsp+78h] [rbp+20h] BYREF

  v11 = a4;
  if ( g_TraceRegHandle )
  {
    if ( EtwEventEnabled(g_TraceRegHandle, a2) )
    {
      v6 = *a3;
      v10 = 0;
      v8 = &v11;
      v9 = 4;
      ActivityId = v6;
      EtwEventActivityIdControl(2u, &ActivityId);
      EtwEventWriteStartScenario(g_TraceRegHandle, a2, 1u, (PEVENT_DATA_DESCRIPTOR)&v8);
    }
  }
}
