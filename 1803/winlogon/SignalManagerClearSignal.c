/*
 * XREFs of SignalManagerClearSignal @ 0x140068C20
 * Callers:
 *     SignalManagerGetSignal @ 0x1400690D0 (SignalManagerGetSignal.c)
 *     SignalManagerValidateNoSignals @ 0x140069808 (SignalManagerValidateNoSignals.c)
 * Callees:
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     SignalManagerRemoveSignalDataQueue @ 0x140069378 (SignalManagerRemoveSignalDataQueue.c)
 */

__int64 __fastcall SignalManagerClearSignal(PRTL_CRITICAL_SECTION CriticalSection, unsigned int a2)
{
  __int64 v2; // rdi

  v2 = a2;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, (__int64)&WPP_5d65531830443082e86bcf7e0459223e_Traceguids, a2);
  }
  RtlEnterCriticalSection(CriticalSection);
  *((_DWORD *)CriticalSection[1].OwningThread + v2) = 0;
  SignalManagerRemoveSignalDataQueue(CriticalSection, (unsigned int)v2);
  RtlLeaveCriticalSection(CriticalSection);
  return 0LL;
}
