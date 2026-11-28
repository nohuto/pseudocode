/*
 * XREFs of ?ToResetIRTimeout@@YAKXZ @ 0x14003EEF0
 * Callers:
 *     ?WLGeneric_DelayLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140018380 (-WLGeneric_DelayLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 */

ULONG ToResetIRTimeout(void)
{
  NTSTATUS v0; // eax
  NTSTATUS v1; // ebx

  RtlEnterCriticalSection(&stru_140091680);
  TpWaitForWait(Wait, 1u);
  xmmword_140091CE8 = 0uLL;
  qword_140091CF8 = 0LL;
  v0 = NtSetIRTimer(TimerHandle, 0LL);
  v1 = v0;
  if ( v0 >= 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Bu, (__int64)&WPP_fa89acd9154b308c6e1d3f6f24da8b26_Traceguids);
    }
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_fa89acd9154b308c6e1d3f6f24da8b26_Traceguids, v0);
  }
  RtlLeaveCriticalSection(&stru_140091680);
  return RtlNtStatusToDosError(v1);
}
