/*
 * XREFs of ?WLGeneric_InitiateDisconnect_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140018470
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 */

void __fastcall WLGeneric_InitiateDisconnect_Enter(struct _StateMachineCallContext *a1)
{
  int v1; // eax
  int v2; // ebx

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x88u, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
  }
  v1 = TpSimpleTryPost((PTP_SIMPLE_CALLBACK)InitiateDisconnectWorkerCallback, 0LL, 0LL);
  v2 = v1;
  if ( v1 < 0 )
  {
    RtlNtStatusToDosError(v1);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x89u,
        (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids,
        v2);
    }
  }
  WlStateMachineSetSignal(0, 0LL);
}
