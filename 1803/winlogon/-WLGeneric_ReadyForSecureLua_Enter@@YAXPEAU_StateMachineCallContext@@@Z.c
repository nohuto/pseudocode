/*
 * XREFs of ?WLGeneric_ReadyForSecureLua_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14002ECB0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14004E818 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 */

void __fastcall WLGeneric_ReadyForSecureLua_Enter(struct _StateMachineCallContext *a1)
{
  __int128 v1; // xmm2
  __int64 v2; // rbx
  __int64 v3; // xmm1_8
  CMachine *v4; // rcx
  RPC_STATUS v5; // eax
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h]

  v1 = *(_OWORD *)((char *)a1 + 40);
  v2 = *((_QWORD *)a1 + 1);
  v3 = *((_QWORD *)a1 + 7);
  v6 = v1;
  v7 = v3;
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x31u, (__int64)&WPP_6f5d2cac1afe3fb8575c55dd8fbbd6ac_Traceguids);
    v4 = WPP_GLOBAL_Control;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v2 + 16) + 144LL) == 2 )
  {
    v5 = RpcAsyncCompleteCall((PRPC_ASYNC_STATE)v1, 0LL);
    if ( v5 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x32u,
          (__int64)&WPP_6f5d2cac1afe3fb8575c55dd8fbbd6ac_Traceguids,
          v5);
      }
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x33u, (__int64)&WPP_6f5d2cac1afe3fb8575c55dd8fbbd6ac_Traceguids);
    }
  }
  else
  {
    if ( v4 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 1) != 0 && *((_BYTE *)v4 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v4 + 2), 0x34u, (__int64)&WPP_6f5d2cac1afe3fb8575c55dd8fbbd6ac_Traceguids);
    Sleep(0x7D0u);
    WlStateMachineSetSignal(0x11u, (struct _StateMachineSignalData *)&v6);
  }
}
