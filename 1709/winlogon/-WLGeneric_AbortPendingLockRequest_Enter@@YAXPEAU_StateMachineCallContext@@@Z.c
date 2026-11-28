/*
 * XREFs of ?WLGeneric_AbortPendingLockRequest_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140054710
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 */

void __fastcall WLGeneric_AbortPendingLockRequest_Enter(struct _StateMachineCallContext *a1)
{
  CSession *v1; // rcx
  RPC_STATUS v2; // eax
  PRPC_ASYNC_STATE pAsync[2]; // [rsp+20h] [rbp-28h]

  *(_OWORD *)pAsync = *(_OWORD *)((char *)a1 + 40);
  v1 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x84u, (__int64)&WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids);
    v1 = WPP_GLOBAL_Control;
  }
  if ( pAsync[0] )
  {
    if ( v1 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v1 + 28) & 0x40) != 0 && *((_BYTE *)v1 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v1 + 2), 0x85u, (__int64)&WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids);
    v2 = RpcAsyncCompleteCall(pAsync[0], 0LL);
    if ( v2
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x86u,
        (__int64)&WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids,
        v2);
    }
  }
}
