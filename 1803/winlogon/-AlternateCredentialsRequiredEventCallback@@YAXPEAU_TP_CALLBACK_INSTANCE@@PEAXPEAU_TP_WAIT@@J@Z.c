/*
 * XREFs of ?AlternateCredentialsRequiredEventCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x1400404F0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14004E818 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 */

void __fastcall AlternateCredentialsRequiredEventCallback(
        struct _TP_CALLBACK_INSTANCE *a1,
        void *a2,
        struct _TP_WAIT *a3)
{
  int v3; // eax
  _QWORD v4[5]; // [rsp+20h] [rbp-28h] BYREF

  v4[1] = 9LL;
  v4[0] = 0LL;
  v4[2] = 0LL;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x70u, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
  }
  v3 = WlStateMachineSetSignal(0x1Cu, (struct _StateMachineSignalData *)v4);
  if ( v3
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x71u, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids, v3);
  }
}
