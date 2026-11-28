/*
 * XREFs of ?WLGeneric_AbortPendingLockRequest_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400178E0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 */

void __fastcall WLGeneric_AbortPendingLockRequest_Enter(struct _StateMachineCallContext *a1)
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
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x8Au, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
    v1 = WPP_GLOBAL_Control;
  }
  if ( pAsync[0] )
  {
    if ( v1 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v1 + 28) & 0x40) != 0 && *((_BYTE *)v1 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v1 + 2), 0x8Bu, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
    v2 = RpcAsyncCompleteCall(pAsync[0], 0LL);
    if ( v2
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x8Cu,
        (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids,
        v2);
    }
  }
}
