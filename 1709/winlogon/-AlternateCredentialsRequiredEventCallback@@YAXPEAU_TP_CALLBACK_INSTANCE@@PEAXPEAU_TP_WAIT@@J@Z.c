/*
 * XREFs of ?AlternateCredentialsRequiredEventCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x1400630F0
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140029B34 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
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
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x6Eu, (__int64)&WPP_9ef627bfa1073328771169e1341c0396_Traceguids);
  }
  v3 = WlStateMachineSetSignal(27LL, (struct _StateMachineSignalData *)v4);
  if ( v3
    && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x6Fu, (__int64)&WPP_9ef627bfa1073328771169e1341c0396_Traceguids, v3);
  }
}
