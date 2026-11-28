/*
 * XREFs of ?SleepWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14002B480
 * Callers:
 *     ?SuspendComputer@@YAKHHHH@Z @ 0x14002B588 (-SuspendComputer@@YAKHHHH@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     UHHeapFree @ 0x14005ED40 (UHHeapFree.c)
 */

void __fastcall SleepWorkerCallback(PTP_CALLBACK_INSTANCE a1, ULONG *a2)
{
  NTSTATUS v3; // eax
  BOOLEAN OldValue; // [rsp+38h] [rbp+10h] BYREF
  ULONG *v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = a2;
  if ( RtlAdjustPrivilege(0x13u, 1u, 0, &OldValue) >= 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_1f7b0d6a5bb633e037699432fedc66c3_Traceguids);
    }
    v3 = NtInitiatePowerAction((POWER_ACTION)*a2, PowerSystemSleeping1, a2[1], 0);
    if ( v3 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xBu,
          (__int64)&WPP_1f7b0d6a5bb633e037699432fedc66c3_Traceguids,
          v3);
      }
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_1f7b0d6a5bb633e037699432fedc66c3_Traceguids);
    }
    if ( !OldValue )
      RtlAdjustPrivilege(0x13u, 0, 0, &OldValue);
    UHHeapFree(&v5);
  }
}
