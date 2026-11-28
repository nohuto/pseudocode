/*
 * XREFs of SignalManagerValidateNoSignals @ 0x140069808
 * Callers:
 *     StateMachineRun @ 0x1400682A0 (StateMachineRun.c)
 * Callees:
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     SignalManagerClearSignal @ 0x140068C20 (SignalManagerClearSignal.c)
 */

__int64 __fastcall SignalManagerValidateNoSignals(
        PRTL_CRITICAL_SECTION CriticalSection,
        unsigned int a2,
        unsigned int *a3)
{
  unsigned int v6; // ebp
  __int64 v7; // r14
  __int64 v8; // rsi

  v6 = 0;
  RtlEnterCriticalSection(CriticalSection);
  if ( a2 )
  {
    v7 = a2;
    do
    {
      v8 = *a3;
      if ( *((_DWORD *)CriticalSection[1].OwningThread + v8) && (a3[2] & 1) == 0 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x21u,
            (__int64)&WPP_5d65531830443082e86bcf7e0459223e_Traceguids,
            v8);
        }
        if ( NtCurrentPeb()->BeingDebugged )
          DebugBreak();
        SignalManagerClearSignal(CriticalSection, v8);
        v6 = 13;
      }
      a3 += 3;
      --v7;
    }
    while ( v7 );
  }
  RtlLeaveCriticalSection(CriticalSection);
  return v6;
}
