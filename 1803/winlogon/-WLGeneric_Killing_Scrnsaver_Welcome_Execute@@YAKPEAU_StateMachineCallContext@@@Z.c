/*
 * XREFs of ?WLGeneric_Killing_Scrnsaver_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002E010
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 */

unsigned int __fastcall WLGeneric_Killing_Scrnsaver_Welcome_Execute(struct _StateMachineCallContext *a1)
{
  CMachine *v1; // rcx
  RPC_STATUS v2; // eax
  PRPC_ASYNC_STATE pAsync[2]; // [rsp+20h] [rbp-28h]

  *(_OWORD *)pAsync = *(_OWORD *)((char *)a1 + 40);
  v1 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x19u, (__int64)&WPP_348957afe5083cea74b8201f2aff4ad4_Traceguids);
    v1 = WPP_GLOBAL_Control;
  }
  if ( pAsync[0] )
  {
    if ( v1 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v1 + 28) & 0x40) != 0 && *((_BYTE *)v1 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v1 + 2), 0x1Au, (__int64)&WPP_348957afe5083cea74b8201f2aff4ad4_Traceguids);
    v2 = RpcAsyncCompleteCall(pAsync[0], 0LL);
    if ( v2
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Bu,
        (__int64)&WPP_348957afe5083cea74b8201f2aff4ad4_Traceguids,
        v2);
    }
  }
  return WlStateMachineSetSignal(0, 0LL);
}
